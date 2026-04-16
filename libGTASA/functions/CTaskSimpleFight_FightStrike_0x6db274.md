# Function: `FightStrike`

> **Qualified Name:** `CTaskSimpleFight::FightStrike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6db274` |
| **Signature** | `uint8 FightStrike(CTaskSimpleFight * this, CPed * pPed, CVector * vec)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 459 |
| **Body Range** | `0x6db274` .. `0x6db99f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1278
DWARF DIE: ea5172
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 FightStrike(CTaskSimpleFight * this, CPed * pPed, CVector * vec)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6db274
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: uint8 FightStrike(CTaskSimpleFight * this, CPed * pPed, CVector * vec)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: BreakGlassPhysically @ 0x32b180 | CGlass
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: FightHitObj @ 0x6dc648 | CTaskSimpleFight
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AnimatePedColModelSkinnedWorld @ 0x31ddd0 | CPedModelInfo
 * CALLEE: FightHitPed @ 0x6dbc40 | CTaskSimpleFight
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: FightHitCar @ 0x6dc2e8 | CTaskSimpleFight
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColSphere * | CColSphere
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPedIntelligence * | CPedIntelligence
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
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1278
   DWARF DIE: ea5172
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 FightStrike(CTaskSimpleFight * this, CPed * pPed, CVector * vec)
    */

uint8 __thiscall CTaskSimpleFight::FightStrike(CTaskSimpleFight *this,CPed *pPed,CVector *vec)

{
  CSimpleTransform *pCVar1;
  CPed *pHitCar;
  RwReal RVar2;
  bool bVar3;
  bool bVar4;
  int32 iVar5;
  CPlayerPed *pCVar6;
  CColModel *pCVar7;
  CEventGroup *this_00;
  int16 nColPieceType;
  undefined4 uVar8;
  CPedIntelligence *pCVar9;
  undefined4 uVar11;
  CAnimBlendAssociation *pCVar10;
  CMatrix *pCVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  CColSphere *pCVar16;
  long lVar17;
  long lVar18;
  CPed *pCVar19;
  CPed *this_01;
  CCollisionData *pCVar20;
  CPed *pCVar21;
  CPed *this_02;
  long lVar22;
  float fVar23;
  undefined8 extraout_d0;
  float fVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  float fVar32;
  float unaff_s10;
  float unaff_s11;
  CVector CVar33;
  long alStackY_270 [6];
  undefined1[16] local_210;
  CEventEditableResponse local_1f8;
  CPed *local_1e0;
  undefined8 uStack_1d8;
  undefined1[12] local_1d0;
  undefined4 uStack_1cc;
  float fStack_1c8;
  CMatrix local_1c0;
  CEntity *apCStack_170 [16];
  CMatrix CStack_f0;
  CVector local_a0;
  Int16 local_84 [2];
  
                    /* Unresolved local var: CEntity *[16] ppCloseObjects@[DW_OP_breg31(sp): +208]
                       Unresolved local var: float fBoundCentreDist@[???]
                       Unresolved local var: float fSphereDist@[???]
                       Unresolved local var: uint8 nSwingMissed@[???]
                       Unresolved local var: uint8 nColPieceType@[???]
                       Unresolved local var: uint8 nHit@[???]
                       Unresolved local var: int16 nNumObj@[???]
                       Unresolved local var: CEntity * * ppCloseCars@[???]
                       Unresolved local var: CEntity * * ppClosePeds@[???]
                       Unresolved local var: CPed * pConnectWithPed@[???]
                       Unresolved local var: CMatrix matTestStrike@[???]
                       Unresolved local var: float fTempDist@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Unresolved local var: CMatrix matTestPoint@[???]
                       Unresolved local var: CVector vecPed2HitPed@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  CWeaponInfo::GetWeaponInfo(pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_f0.m_pRwMat = (RwMatrix *)0x0;
  CStack_f0.m_owner = 0;
  lVar22 = (long)this->m_nComboSet + -4;
  pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((pCVar6 == (CPlayerPed *)pPed) &&
     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_UNARMED)) {
    CGlass::BreakGlassPhysically
              ((CVector)vec->super_RwV3d,m_aComboData[lVar22].aRadius[this->m_nCurrentMove]);
  }
  pCVar9 = pPed->m_pPedIntelligence;
  local_84[0] = 0;
  bVar3 = CPed::IsPlayer(pPed);
  if (bVar3) {
    CWorld::FindObjectsInRange(vec,5.0,true,local_84,0x10,apCStack_170,false,false,false,true,false)
    ;
  }
                    /* Begin: inline void FightSetUpCol(CTaskSimpleFight * this, float fRadius) */
  fVar32 = m_aComboData[lVar22].aRadius[this->m_nCurrentMove];
  if (m_sStrikeColModel.m_pColData == (CCollisionData *)0x0) {
    m_sStrikeColModel.m_pColData = &m_sStrikeColData;
    m_sStrikeColData.m_nNoOfSpheres = 1;
    m_sStrikeColData.m_pSphereArray = m_sStrikeSpheres;
  }
  local_1c0.xx = 0.0;
  local_1c0.yx = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_1c0.zx = 0.0;
  CColSphere::Set(m_sStrikeColData.m_pSphereArray,fVar32,(CVector *)&local_1c0,'\0','\0',0xff);
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x = -fVar32;
                    /* Begin: inline void SetBoundOffset(CBoundingBox * this, CVector * v) */
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.x = 0.0;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.y = 0.0;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_vecCentre.super_RwV3d.z = 0.0;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y =
       m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z =
       m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x = fVar32;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y = fVar32;
  m_sStrikeColModel.super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z = fVar32;
  m_sStrikeColModel.super_CBoundingBox.m_sphereBound.m_fRadius = fVar32;
  CMatrix::CMatrix(&local_1c0,(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
  CMatrix::SetTranslateOnly
            (&local_1c0,(vec->super_RwV3d).x,(vec->super_RwV3d).y,(vec->super_RwV3d).z);
                    /* Begin: lexical_block_9
                       Unresolved local var: int i@[???] */
  pCVar19 = (CPed *)0x0;
  if (local_84[0] < -0x1f) {
LAB_006db820:
    bVar3 = CPed::IsPlayer(pPed);
    if (bVar3) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CEventSoundQuiet eventNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
      CEventEditableResponse::CEventEditableResponse(&local_1f8);
      local_1f8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
      uStack_1d8 = 0xffffffff42200000;
      local_1d0 = 0;
      uStack_1cc = 0;
      fStack_1c8 = 0.0;
      local_1e0 = pPed;
      if (pPed == (CPed *)0x0) {
LAB_006db888:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        uStack_1d8 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_1d8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (local_1e0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(local_1e0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar12->tx;
        }
        fStack_1c8 = (pCVar1->m_translate).super_RwV3d.z;
        uVar8 = (pCVar1->m_translate).super_RwV3d.x;
        uVar11 = (pCVar1->m_translate).super_RwV3d.y;
        local_1d0 = uVar8;
        uStack_1cc = uVar11;
      }
      else {
        CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_1e0);
        if (uStack_1d8._4_4_ == -1) goto LAB_006db888;
      }
      this_00 = &GetEventGlobalGroup()->super_CEventGroup;
      CEventGroup::Add(this_00,&local_1f8.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
      local_1f8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
      if (local_1e0 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_1e0,(CEntity **)&local_1e0);
      }
      CEvent::~CEvent(&local_1f8.super_CEvent);
    }
  }
  else {
    pCVar19 = (CPed *)0x0;
    bVar3 = true;
    lVar18 = 0;
    local_210 = extraout_d0;
    do {
      if (lVar18 < 0x10) {
        pCVar21 = (CPed *)0x0;
        this_02 = (CPed *)(pCVar9->m_pedScanner).super_CEntityScanner.m_entities[lVar18];
        this_01 = this_02;
joined_r0x006db518:
        pHitCar = (CPed *)0x0;
      }
      else {
        if (0x1f < lVar18) {
          pCVar21 = (CPed *)alStackY_270[lVar18];
          this_02 = pCVar21;
          this_01 = (CPed *)0x0;
          goto joined_r0x006db518;
        }
        this_01 = (CPed *)0x0;
        pCVar21 = (CPed *)0x0;
        this_02 = (CPed *)(pCVar9->m_eventGroup).m_events[lVar18 + 6];
        pHitCar = this_02;
      }
      if (this_02 != (CPed *)0x0) {
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar32 = m_aComboData[lVar22].aRadius[this->m_nCurrentMove] +
                 (CModelInfo::ms_modelInfoPtrs
                  [(this_02->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_sphereBound.m_fRadius;
        if (this_01 == (CPed *)0x0) {
LAB_006db59c:
          if (((pHitCar == (CPed *)0x0) || (pHitCar->m_WeaponSlots[0].m_eState != WEAPONSTATE_READY)
              ) && ((pCVar21 == (CPed *)0x0 ||
                    (((ulong)(pCVar21->super_CPhysical).super_CEntity.m_nFlags & 1) == 0))))
          goto LAB_006db800;
          if (this_01 != (CPed *)0x0) goto LAB_006db5b8;
                    /* Begin: lexical_block_9_0
                       Unresolved local var: CPed * pHitPed@[???]
                       Unresolved local var: CEntity * pCloseEntity@[???]
                       Unresolved local var: CVehicle * pHitCar@[???]
                       Unresolved local var: CObject * pHitObj@[???] */
          CVar33 = CEntity::GetBoundCentre((CEntity *)this_02);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar27 = CVar33.super_RwV3d.y - (vec->super_RwV3d).y;
          fVar23 = CVar33.super_RwV3d.x - (vec->super_RwV3d).x;
          fVar24 = CVar33.super_RwV3d.z - (vec->super_RwV3d).z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar23 = fVar27 * fVar27 + fVar23 * fVar23;
          fVar24 = fVar24 * fVar24;
        }
        else {
          fVar23 = fVar32 + m_aComboData[lVar22].aRadius[this->m_nCurrentMove] * 0.5;
          if (m_aComboData[lVar22].aHitLevel[this->m_nCurrentMove] < 4) {
            fVar23 = fVar32;
          }
          fVar32 = fVar23;
          if (((((ulong)(this_01->super_CPhysical).super_CEntity.m_nFlags & 1) == 0) &&
              (bVar4 = CPed::IsAlive(this_01), bVar4)) &&
             ((((this_01->m_nPedFlags).field_0x1 & 1) == 0 ||
              ((this_01->m_pMyVehicle == (CVehicle *)0x0 ||
               (this_01->m_pMyVehicle->m_baseVehicleType != 9)))))) goto LAB_006db59c;
LAB_006db5b8:
          CVar33 = CEntity::GetBoundCentre((CEntity *)this_02);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar23 = CVar33.super_RwV3d.x - (vec->super_RwV3d).x;
          fVar24 = CVar33.super_RwV3d.y - (vec->super_RwV3d).y;
                    /* Begin: inline float Magnitude2DSqr(CVector * this) */
          fVar23 = fVar23 * fVar23;
          fVar24 = fVar24 * fVar24;
        }
        if (fVar24 + fVar23 < fVar32 * fVar32) {
          if (this_01 == (CPed *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar12 = (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar12 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix((CPlaceable *)this_02);
              CSimpleTransform::UpdateMatrix
                        (&(this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                         (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
              pCVar12 = (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            }
            pCVar7 = CEntity::GetColModel((CEntity *)this_02);
            nColPieceType = 0;
            iVar5 = CCollision::ProcessColModels
                              (&local_1c0,&m_sStrikeColModel,pCVar12,pCVar7,CWorld::m_aTempColPts,
                               (CColPoint *)0x0,(float *)0x0,false);
            if (0 < iVar5) {
              if (pHitCar == (CPed *)0x0) {
                    /* Begin: lexical_block_9_0_4 - Disjoint
                       Unresolved local var: int32 nNumCols@[???] */
                if (pCVar21 != (CPed *)0x0) {
                  FightHitObj(this,pPed,(CObject *)pCVar21,&CWorld::m_aTempColPts[0].m_vecPosition,
                              &CWorld::m_aTempColPts[0].m_vecNormal,nColPieceType,
                              CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType);
                }
              }
              else {
                FightHitCar(this,pPed,(CVehicle *)pHitCar,&CWorld::m_aTempColPts[0].m_vecPosition,
                            &CWorld::m_aTempColPts[0].m_vecNormal,
                            (ushort)CWorld::m_aTempColPts[0].m_dataB.m_nPieceType,
                            CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType);
              }
            }
          }
          else {
                    /* Begin: lexical_block_9_0_5
                       Unresolved local var: int nCountLoops@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            pCVar7 = CPedModelInfo::AnimatePedColModelSkinnedWorld
                               ((CPedModelInfo *)
                                CModelInfo::ms_modelInfoPtrs
                                [(this_01->super_CPhysical).super_CEntity.m_nModelIndex],
                                (RpClump *)(this_01->super_CPhysical).super_CEntity.m_pRwObject);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
            pCVar20 = pCVar7->m_pColData;
            iVar13 = 0;
            bVar4 = false;
LAB_006db65c:
            fVar32 = (vec->super_RwV3d).x;
            uVar25._0_4_ = (vec->super_RwV3d).y;
            uVar25._4_4_ = (vec->super_RwV3d).z;
            while (iVar14 = iVar13, iVar14 < 2) {
              lVar15 = (long)pCVar20->m_nNoOfSpheres;
              fVar23 = (float)((ulong)uVar25 >> 0x20);
              if (0 < lVar15) {
                pCVar16 = pCVar20->m_pSphereArray;
                lVar17 = 0;
                do {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  uVar29 = (pCVar16->super_CSphere).m_vecCentre.super_RwV3d.y;
                  uVar30 = (pCVar16->super_CSphere).m_vecCentre.super_RwV3d.z;
                  fVar24 = (float)uVar29 - (float)uVar25;
                  unaff_s11 = (float)uVar30 - fVar23;
                  unaff_s10 = (pCVar16->super_CSphere).m_vecCentre.super_RwV3d.x - fVar32;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar27 = (pCVar16->super_CSphere).m_fRadius +
                           m_aComboData[lVar22].aRadius[this->m_nCurrentMove];
                  if (fVar24 * fVar24 + unaff_s10 * unaff_s10 + unaff_s11 * unaff_s11 <
                      fVar27 * fVar27) {
                    /* Begin: lexical_block_9_0_5_2 - Disjoint
                       Unresolved local var: int j@[???]
                       Begin: lexical_block_9_0_5_2_0 - Disjoint
                       Unresolved local var: CPed * pTempPed@[???] */
                    local_a0.super_RwV3d.z = unaff_s11;
                    local_a0.super_RwV3d.y = fVar24;
                    local_210 = CONCAT44(unaff_s11,fVar24);
                    local_a0.super_RwV3d.x = unaff_s10;
                    pCVar21 = FightHitPed(this,pPed,this_01,vec,&local_a0,3);
                    bVar3 = false;
                    bVar4 = true;
                    if (pCVar21 != (CPed *)0x0) {
                      pCVar19 = pCVar21;
                    }
                    iVar13 = 10;
                    goto LAB_006db65c;
                  }
                  lVar17 = lVar17 + 1;
                  pCVar16 = pCVar16 + 1;
                } while (lVar17 < lVar15);
                local_210 = CONCAT44(unaff_s11,fVar24);
              }
              iVar13 = 10;
              if (!bVar4) {
                bVar4 = false;
                iVar13 = 10;
                if (3 < m_aComboData[lVar22].aHitLevel[this->m_nCurrentMove]) {
                  pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                  fVar24 = m_aComboData[lVar22].aRadius[this->m_nCurrentMove];
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                  uVar26 = pCVar12->yy;
                  uVar28 = pCVar12->zy;
                  uVar31 = NEON_fmov(0x3fc00000,4);
                  bVar4 = false;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                  fVar32 = fVar32 + fVar24 * pCVar12->xy * 1.5;
                  fVar27 = (float)uVar25 + (float)uVar26 * (float)uVar31 * fVar24;
                  fVar23 = fVar23 + (float)uVar28 * (float)((ulong)uVar31 >> 0x20) * fVar24;
                  uVar25 = CONCAT44(fVar23,fVar27);
                  (vec->super_RwV3d).x = fVar32;
                  (vec->super_RwV3d).y = fVar27;
                  (vec->super_RwV3d).z = fVar23;
                  iVar13 = iVar14 + 1;
                }
              }
            }
            local_a0.super_RwV3d.x = unaff_s10;
            local_a0.super_RwV3d.y = (RwReal)local_210;
            local_a0.super_RwV3d.z = unaff_s11;
          }
        }
      }
LAB_006db800:
      bVar4 = lVar18 < (long)local_84[0] + 0x1f;
      lVar18 = lVar18 + 1;
    } while (bVar4);
    if (bVar3) goto LAB_006db820;
  }
  if (((this->m_nComboSet == '\a') && (this->m_nCurrentMove == '\x01')) &&
     (pCVar10 = this->m_pAnim, pCVar10 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: lexical_block_12
                       Unresolved local var: CAnimBlendAssociation * pBeKneedAnim@[???] */
    if (pCVar19 != (CPed *)0x0) {
      pCVar10 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pCVar19->super_CPhysical).super_CEntity.m_pRwObject,0xdc);
      if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_006db950;
      pCVar10 = this->m_pAnim;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar10->m_fBlendDelta = -4.0;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
  }
LAB_006db950:
  (pPed->m_vecWeaponPrevPos).super_RwV3d.z = (vec->super_RwV3d).z;
  RVar2 = (vec->super_RwV3d).y;
  (pPed->m_vecWeaponPrevPos).super_RwV3d.x = (vec->super_RwV3d).x;
  (pPed->m_vecWeaponPrevPos).super_RwV3d.y = RVar2;
  CMatrix::~CMatrix(&local_1c0);
  CMatrix::~CMatrix(&CStack_f0);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6db2a4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6db2a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6db2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6db2b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8)` | Load value from memory address |
| 4 | `0x6db2b8` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6db2b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6db2b8` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6db2c0` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 8 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6db2c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6db2c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6db2c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6db2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6db2c0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6db2c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6db2c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6db2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6db2cc` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6db2d0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x6db2d4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 37 | `0x6db2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6db2d8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6db2d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6db2d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6db2d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6db2d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6db2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6db2d8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6db2dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000ef0, 8)` | Integer equality comparison (==) |
| 64 | `0x6db2dc` | **CAST** | `(unique, 0x10000ef0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x6db2e0` | **CBRANCH** | `` | `(ram, 0x6db31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6db2e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x6db2e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6db2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6db2ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b94, 8)` | Load value from memory address |
| 70 | `0x6db2ec` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6db2ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6db2ec` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6db2f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x6db2f0` | **CBRANCH** | `` | `(ram, 0x6db31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6db2fc` | **LOAD** | `(unique, 0x100002fd, 12)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 76 | `0x6db2fc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6db300` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x6db300` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x6db300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6db314` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6db314` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6db314` | **PTRADD** | `(unique, 0x10000867, 8)` | `(unique, 0x100003a7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6db314` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000867, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6db314` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000086f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6db318` | **CALL** | `` | `(ram, 0x32b180, 8), (unique, 0x10000ef8, 12), (register, 0x5060, 4)` | Direct function call |
| 86 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6db318` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6db318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6db318` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6db318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6db318` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6db318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6db318` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6db318` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6db318` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6db318` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6db318` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6db318` | **CAST** | `(unique, 0x10000ef8, 12)` | `(unique, 0x100002fd, 12)` | Type cast without changing bit representation |
| 112 | `0x6db31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6db31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6db31c` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6db31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6db324` | **COPY** | `(stack, 0xffffffffffffff7c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 140 | `0x6db32c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6db32c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6db32c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6db32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6db32c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6db32c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6db32c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6db32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6db32c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6db32c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6db32c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6db330` | **CBRANCH** | `` | `(ram, 0x6db368, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6db340` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6db348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6db364` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4010, 8), (const, 0x40a00000, 4), (c...` | Direct function call |
| 171 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6db364` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6db364` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6db364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6db364` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6db364` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6db364` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6db364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6db364` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6db364` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6db364` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6db364` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6db364` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6db368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6db368` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6db36c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x6db36c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 225 | `0x6db36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6db38c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x6db38c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6db38c` | **PTRADD** | `(unique, 0x1000087f, 8)` | `(unique, 0x100003b7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6db38c` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x1000087f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6db38c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000887, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6db39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9cad8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 232 | `0x6db39c` | **CBRANCH** | `` | `(ram, 0x6db3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6db3b4` | **PTRSUB** | `(ram, 0xd9cad8, 8)` | `(const, 0x0, 8), (const, 0xd9cae0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6db3b8` | **COPY** | `(ram, 0xd9cae0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 235 | `0x6db3bc` | **PTRSUB** | `(ram, 0xd9cae8, 8)` | `(const, 0x0, 8), (const, 0xd9cb38, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6db3c0` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6db3c0` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6db3c0` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6db3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6db3d4` | **PIECE** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)` | Concatenate two values into a larger one |
| 241 | `0x6db3d4` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x6db3d4` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x6db3d8` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x6db3dc` | **CALL** | `` | `(ram, 0x32b450, 8), (ram, 0xd9cae8, 8), (register, 0x5100, 4), (uniqu...` | Direct function call |
| 245 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6db3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6db3dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6db3dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6db3dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6db3dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6db3dc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6db3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6db3dc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6db3dc` | **CAST** | `(unique, 0x10000f04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x6db3e0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 275 | `0x6db3e8` | **COPY** | `(ram, 0xd9cac0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x6db3ec` | **PIECE** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4)` | Concatenate two values into a larger one |
| 277 | `0x6db3ec` | **COPY** | `(ram, 0xd9cac4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x6db3ec` | **COPY** | `(ram, 0xd9cac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x6db3fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x6db3fc` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6db3fc` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6db3fc` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x1000096b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6db3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6db400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6db404` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 286 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6db404` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6db404` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6db404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6db404` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6db404` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6db404` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6db404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6db404` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6db404` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6db404` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(register, 0x5000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6db404` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(unique, 0x10000eb8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(unique, 0x10000ebc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(unique, 0x10000ec0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(unique, 0x10000ec4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(unique, 0x10000ec8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(unique, 0x10000ecc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6db404` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6db404` | **COPY** | `(unique, 0x10000eb8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 315 | `0x6db404` | **COPY** | `(unique, 0x10000ebc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 316 | `0x6db404` | **COPY** | `(unique, 0x10000ec0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 317 | `0x6db404` | **COPY** | `(unique, 0x10000ec4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 318 | `0x6db404` | **COPY** | `(unique, 0x10000ec8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 319 | `0x6db404` | **COPY** | `(unique, 0x10000ecc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 320 | `0x6db408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8)` | Load value from memory address |
| 321 | `0x6db408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x6db408` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6db408` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6db408` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6db408` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6db40c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x6db40c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6db40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6db410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6db414` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 331 | `0x6db414` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6db414` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6db414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6db414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6db414` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6db414` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6db414` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6db414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6db414` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6db414` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6db414` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6db414` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6db414` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6db41c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 361 | `0x6db424` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xffe1, 2)` | Signed integer less-than (<) |
| 362 | `0x6db424` | **CBRANCH** | `` | `(ram, 0x6db820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6db430` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 364 | `0x6db434` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x6db438` | **COPY** | `(unique, 0x1000035e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 366 | `0x6db454` | **BRANCH** | `` | `(ram, 0x6db4b0, 1)` | Unconditional jump to target address |
| 367 | `0x6db454` | **COPY** | `(unique, 0x10000e64, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 368 | `0x6db454` | **COPY** | `(unique, 0x10000e94, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 369 | `0x6db45c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x10000f34, 8)` | Direct function call |
| 370 | `0x6db45c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x6db45c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x6db45c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6db45c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6db45c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6db45c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6db45c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6db45c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6db45c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6db45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6db45c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6db45c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6db45c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6db45c` | **CAST** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000b7b, 8)` | Type cast without changing bit representation |
| 402 | `0x6db460` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000993, 8)` | Load value from memory address |
| 403 | `0x6db460` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 404 | `0x6db460` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6db460` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6db460` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6db460` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6db464` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x6db464` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6db464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6db468` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 412 | `0x6db46c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 413 | `0x6db470` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 414 | `0x6db474` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 415 | `0x6db478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 416 | `0x6db478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 417 | `0x6db47c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 418 | `0x6db480` | **BRANCH** | `` | `(ram, 0x6db5d4, 1)` | Unconditional jump to target address |
| 419 | `0x6db488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x6db488` | **CBRANCH** | `` | `(ram, 0x6db800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6db4a8` | **CALL** | `` | `(ram, 0x6dc648, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 422 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6db4a8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6db4a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6db4a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6db4a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6db4a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6db4a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6db4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6db4a8` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6db4a8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6db4a8` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6db4a8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6db4a8` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000b73, 8)` | Type cast without changing bit representation |
| 454 | `0x6db4a8` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x6db4ac` | **BRANCH** | `` | `(ram, 0x6db800, 1)` | Unconditional jump to target address |
| 456 | `0x6db4b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000e64, 8), (unique, 0x10000e6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6db4b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(unique, 0x10000e94, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6db4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6db4b0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6db4b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6db4b0` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6db4b0` | **MULTIEQUAL** | `(unique, 0x1000035d, 1)` | `(unique, 0x1000035e, 1), (unique, 0x10000359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6db4b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Signed integer less-than (<) |
| 491 | `0x6db4b4` | **CBRANCH** | `` | `(ram, 0x6db4d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 492 | `0x6db4c0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 493 | `0x6db4c8` | **LOAD** | `(unique, 0x10000f1c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x6db4c8` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6db4c8` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6db4c8` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x100009ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6db4c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb4, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x6db4c8` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000f1c, 8)` | Type cast without changing bit representation |
| 499 | `0x6db4d0` | **COPY** | `(unique, 0x10000ee0, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 500 | `0x6db4dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 501 | `0x6db4dc` | **CBRANCH** | `` | `(ram, 0x6db500, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 502 | `0x6db4e4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 503 | `0x6db4e8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 504 | `0x6db4f0` | **LOAD** | `(unique, 0x10000f14, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x6db4f0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6db4f0` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x10000567, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6db4f0` | **INT_ADD** | `(unique, 0x10000bc4, 8)` | `(register, 0x4098, 8), (const, 0x6, 8)` | Integer addition |
| 508 | `0x6db4f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009c3, 8), (unique, 0x10000bc4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x6db4f0` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 510 | `0x6db4f8` | **INT_NOTEQUAL** | `(unique, 0x10000b8b, 1)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 511 | `0x6db4f8` | **CBRANCH** | `` | `(ram, 0x6db51c, 1), (unique, 0x10000b8b, 1)` | Conditional branch based on boolean condition |
| 512 | `0x6db4f8` | **MULTIEQUAL** | `(unique, 0x10000b6b, 8)` | `(register, 0x40c0, 8), (unique, 0x10000937, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6db4f8` | **MULTIEQUAL** | `(unique, 0x10000b73, 8)` | `(register, 0x40d0, 8), (unique, 0x10000927, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6db4f8` | **MULTIEQUAL** | `(unique, 0x10000b7b, 8)` | `(register, 0x40d8, 8), (unique, 0x1000092f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x6db4f8` | **MULTIEQUAL** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000ee8, 8), (unique, 0x1000093f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x6db4f8` | **COPY** | `(unique, 0x10000ee8, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 517 | `0x6db508` | **LOAD** | `(unique, 0x10000f0c, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 518 | `0x6db508` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6db508` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000089f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x6db508` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000f0c, 8)` | Type cast without changing bit representation |
| 521 | `0x6db50c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 522 | `0x6db518` | **MULTIEQUAL** | `(unique, 0x10000927, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6db518` | **MULTIEQUAL** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000ed0, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6db518` | **MULTIEQUAL** | `(unique, 0x10000937, 8)` | `(unique, 0x10000ed8, 8), (unique, 0x10000ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6db518` | **COPY** | `(unique, 0x1000093f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 526 | `0x6db518` | **COPY** | `(unique, 0x10000ed0, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 527 | `0x6db518` | **COPY** | `(unique, 0x10000ed8, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 528 | `0x6db520` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 529 | `0x6db520` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 530 | `0x6db520` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6db520` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6db520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009db, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6db52c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 534 | `0x6db52c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6db52c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000035f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x6db530` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 537 | `0x6db530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6db530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 539 | `0x6db530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 540 | `0x6db534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x6db534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6db53c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x6db53c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6db53c` | **PTRADD** | `(unique, 0x100008af, 8)` | `(unique, 0x100003e7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x6db53c` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100008af, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6db53c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6db540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x6db540` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6db540` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x100009fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6db540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bdc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6db544` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 552 | `0x6db548` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 553 | `0x6db548` | **CBRANCH** | `` | `(ram, 0x6db59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 554 | `0x6db554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 555 | `0x6db554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x6db560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x6db560` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6db560` | **PTRADD** | `(unique, 0x100008c7, 8)` | `(unique, 0x100003f7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x6db560` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008c7, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6db560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cf, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6db564` | **LOAD** | `(unique, 0x10000d0c, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x6db564` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6db564` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6db564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a0b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6db56c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 566 | `0x6db56c` | **CBRANCH** | `` | `(ram, 0x6db570, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 567 | `0x6db56c` | **COPY** | `(unique, 0x10000e74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 568 | `0x6db56c` | **COPY** | `(unique, 0x10000e78, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 569 | `0x6db570` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ea, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 570 | `0x6db570` | **CBRANCH** | `` | `(ram, 0x6db5b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x6db570` | **MULTIEQUAL** | `(unique, 0x10000e7c, 4)` | `(unique, 0x10000e74, 4), (unique, 0x10000e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6db570` | **INT_AND** | `(unique, 0x100002ea, 1)` | `(unique, 0x10000f24, 8), (const, 0x1, 8)` | Bitwise AND |
| 573 | `0x6db570` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x10000e7c, 4)` | Direct copy/assignment of a value |
| 574 | `0x6db570` | **CAST** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000d0c, 8)` | Type cast without changing bit representation |
| 575 | `0x6db578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000b6b, 8)` | Direct function call |
| 576 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6db578` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6db578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6db578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6db578` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6db578` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6db578` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6db578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6db578` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6db578` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6db578` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6db578` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6db578` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6db57c` | **CBRANCH** | `` | `(ram, 0x6db5b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 605 | `0x6db580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 606 | `0x6db580` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000b6b, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x6db580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6db584` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002eb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 609 | `0x6db584` | **CBRANCH** | `` | `(ram, 0x6db59c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6db584` | **INT_AND** | `(unique, 0x100002eb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 611 | `0x6db588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x6db588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b6b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6db58c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 614 | `0x6db58c` | **CBRANCH** | `` | `(ram, 0x6db59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 615 | `0x6db590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 616 | `0x6db590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6db594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 618 | `0x6db598` | **CBRANCH** | `` | `(ram, 0x6db5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x6db59c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b83, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 620 | `0x6db59c` | **CBRANCH** | `` | `(ram, 0x6db5a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6db59c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x10000202, 4), (unique, 0x10000202, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6db59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6db59c` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6db5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x6db5a0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x10000b83, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6db5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x6db5a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 654 | `0x6db5a4` | **CBRANCH** | `` | `(ram, 0x6db5b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 655 | `0x6db5a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 656 | `0x6db5a8` | **CBRANCH** | `` | `(ram, 0x6db7fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 657 | `0x6db5ac` | **LOAD** | `(unique, 0x10000d14, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 658 | `0x6db5ac` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x10000b73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6db5ac` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6db5ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a2b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6db5b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ec, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 662 | `0x6db5b0` | **CBRANCH** | `` | `(ram, 0x6db7fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x6db5b0` | **INT_AND** | `(unique, 0x100002ec, 1)` | `(unique, 0x10000f2c, 8), (const, 0x1, 8)` | Bitwise AND |
| 664 | `0x6db5b0` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000d14, 8)` | Type cast without changing bit representation |
| 665 | `0x6db5b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 666 | `0x6db5b4` | **CBRANCH** | `` | `(ram, 0x6db458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x6db5b8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4), (unique, 0x10000202...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6db5b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6db5b8` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x6db5bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x10000f3c, 8)` | Direct function call |
| 697 | `0x6db5bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x6db5bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6db5bc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6db5bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6db5bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6db5bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6db5bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6db5bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6db5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6db5bc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6db5bc` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000b7b, 8)` | Type cast without changing bit representation |
| 728 | `0x6db5c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8)` | Load value from memory address |
| 729 | `0x6db5c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 730 | `0x6db5c0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6db5c0` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6db5c0` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6db5c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000607, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6db5c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 735 | `0x6db5c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 736 | `0x6db5cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 737 | `0x6db5d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 738 | `0x6db5d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 739 | `0x6db5d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6db5d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6db5d4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6db5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6db5d4` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6db5d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 771 | `0x6db5dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 772 | `0x6db5e0` | **CBRANCH** | `` | `(ram, 0x6db7fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 773 | `0x6db5e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 774 | `0x6db5e4` | **CBRANCH** | `` | `(ram, 0x6db770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 775 | `0x6db5ec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 776 | `0x6db5ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 777 | `0x6db5ec` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6db5ec` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6db5ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a4b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6db5f4` | **LOAD** | `(unique, 0x10000f74, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x6db5f4` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x10000b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6db5f4` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6db5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x6db5f4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000f74, 8)` | Type cast without changing bit representation |
| 785 | `0x6db5f8` | **LOAD** | `(unique, 0x10000f7c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 786 | `0x6db5f8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6db5f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000367, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x6db5f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000f7c, 8)` | Type cast without changing bit representation |
| 789 | `0x6db5fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ddd0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 790 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6db5fc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6db5fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6db5fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6db5fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6db5fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6db5fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6db5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6db5fc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6db604` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x6db604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6db610` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 821 | `0x6db614` | **COPY** | `(unique, 0x1000024e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 822 | `0x6db618` | **BRANCH** | `` | `(ram, 0x6db65c, 1)` | Unconditional jump to target address |
| 823 | `0x6db61c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x6db638` | **PIECE** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000152, 4), (unique, 0x1000014e, 4)` | Concatenate two values into a larger one |
| 825 | `0x6db638` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x50c4, 4)` | Direct copy/assignment of a value |
| 826 | `0x6db638` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 827 | `0x6db63c` | **PIECE** | `(unique, 0x1000015e, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 828 | `0x6db644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6dbc40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 829 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6db644` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6db644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6db644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6db644` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000eb4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6db644` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(unique, 0x1000014e, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6db644` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6db644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6db644` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6db644` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6db644` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6db644` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6db644` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6db644` | **COPY** | `(unique, 0x10000eb4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 858 | `0x6db648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 859 | `0x6db64c` | **COPY** | `(unique, 0x1000035c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 860 | `0x6db650` | **COPY** | `(unique, 0x1000024d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 861 | `0x6db654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x6db654` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e44, 8), (unique, 0x10000e4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6db654` | **COPY** | `(unique, 0x10000e44, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 864 | `0x6db654` | **COPY** | `(unique, 0x10000e4c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 865 | `0x6db658` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 866 | `0x6db65c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6b, 8)` | Load value from memory address |
| 867 | `0x6db65c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x6db65c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x6db65c` | **MULTIEQUAL** | `(unique, 0x1000024c, 1)` | `(unique, 0x1000024e, 1), (unique, 0x1000024d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6db65c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6db65c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x50c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6db65c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6db65c` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6db65c` | **MULTIEQUAL** | `(unique, 0x1000035b, 1)` | `(unique, 0x1000035d, 1), (unique, 0x1000035c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6db65c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6db65c` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6db660` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6db660` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6db660` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6db660` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x6db660` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 907 | `0x6db660` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d24, 8)` | Load value from memory address |
| 908 | `0x6db660` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d34, 8)` | Load value from memory address |
| 909 | `0x6db664` | **BRANCH** | `` | `(ram, 0x6db6e4, 1)` | Unconditional jump to target address |
| 910 | `0x6db664` | **COPY** | `(unique, 0x10000e80, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 911 | `0x6db668` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 912 | `0x6db668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x6db668` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 914 | `0x6db668` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 915 | `0x6db674` | **COPY** | `(unique, 0x1000024b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 916 | `0x6db67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 917 | `0x6db67c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6db67c` | **PTRADD** | `(unique, 0x100008df, 8)` | `(unique, 0x10000407, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x6db67c` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008df, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6db67c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e7, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x6db680` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 922 | `0x6db684` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 923 | `0x6db688` | **CBRANCH** | `` | `(ram, 0x6db6e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 924 | `0x6db688` | **COPY** | `(unique, 0x10000e88, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 925 | `0x6db68c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 926 | `0x6db68c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x6db68c` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6db68c` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6db68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x6db69c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x6db69c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6db69c` | **PTRADD** | `(unique, 0x100008f7, 8)` | `(unique, 0x100003c7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x6db69c` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x100008f7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6db69c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008ff, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x6db6a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 936 | `0x6db6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x6db6a4` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x6db6a4` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6db6a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8)` | Load value from memory address |
| 940 | `0x6db6a4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d44, 8)` | Load value from memory address |
| 941 | `0x6db6a8` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xae, 4), (const, 0x3fc00000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 942 | `0x6db6ac` | **COPY** | `(unique, 0x1000024a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 943 | `0x6db6b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 944 | `0x6db6b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000f94, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 945 | `0x6db6b4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x10000fa0, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 946 | `0x6db6b4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 947 | `0x6db6b4` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000d4c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 948 | `0x6db6b4` | **INT_RIGHT** | `(unique, 0x10000d4c, 8)` | `(unique, 0x10000f98, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 949 | `0x6db6b4` | **CAST** | `(unique, 0x10000f94, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 950 | `0x6db6b4` | **CAST** | `(unique, 0x10000f98, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 951 | `0x6db6b4` | **CAST** | `(unique, 0x10000fa0, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 952 | `0x6db6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 953 | `0x6db6b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 954 | `0x6db6bc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 955 | `0x6db6bc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 956 | `0x6db6bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 957 | `0x6db6bc` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 958 | `0x6db6bc` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 959 | `0x6db6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a93, 8), (register, 0x5000, 4)` | Store value to memory address |
| 960 | `0x6db6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6db6c0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x6db6c0` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6db6c0` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6db6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 978 | `0x6db6c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6db6c4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6db6c4` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6db6c4` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000d54, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x6db6c4` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x6db6c4` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x6db6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6c, 8), (register, 0x5024, 4)` | Store value to memory address |
| 998 | `0x6db6c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 999 | `0x6db6cc` | **BRANCH** | `` | `(ram, 0x6db6e4, 1)` | Unconditional jump to target address |
| 1000 | `0x6db6cc` | **COPY** | `(unique, 0x10000e8c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1001 | `0x6db6d4` | **PIECE** | `(unique, 0x10000156, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 1002 | `0x6db6d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (unique, 0x10000156, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x6db6d8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x50c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x6db6d8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x6db6dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1006 | `0x6db6e0` | **CBRANCH** | `` | `(ram, 0x6db668, 1), (unique, 0x10000246, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x6db6e0` | **BOOL_NEGATE** | `(unique, 0x10000246, 1)` | `(unique, 0x10000248, 1)` | Boolean NOT (logical negation) |
| 1008 | `0x6db6e0` | **COPY** | `(unique, 0x10000e84, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 1009 | `0x6db6e4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x6db6e4` | **MULTIEQUAL** | `(unique, 0x10000e90, 4)` | `(unique, 0x10000e80, 4), (unique, 0x10000e84, 4), (unique, 0x10000e88...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6db6e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6db6e4` | **MULTIEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x1000024c, 1), (unique, 0x10000248, 1), (unique, 0x1000024b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6db6e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x6db6e4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x6db6e4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x6db6e4` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x6db6e4` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x10000e90, 4)` | Direct copy/assignment of a value |
| 1032 | `0x6db6ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1033 | `0x6db6ec` | **CBRANCH** | `` | `(ram, 0x6db760, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x6db6f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 1035 | `0x6db6f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1036 | `0x6db6f0` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x6db6f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 1038 | `0x6db6f8` | **CBRANCH** | `` | `(ram, 0x6db6d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x6db6f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1040 | `0x6db6f8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000d74, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1041 | `0x6db6f8` | **INT_RIGHT** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000f84, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1042 | `0x6db6f8` | **CAST** | `(unique, 0x10000f84, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1043 | `0x6db6fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1044 | `0x6db6fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1045 | `0x6db6fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x6db708` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1047 | `0x6db708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x6db710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1049 | `0x6db710` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x6db710` | **PTRADD** | `(unique, 0x1000090f, 8)` | `(unique, 0x100003d7, 8), (register, 0x40e0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x6db710` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x6db710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000917, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x6db714` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1054 | `0x6db718` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x6db718` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x6db718` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x6db718` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x6db718` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6db718` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6db718` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x6db718` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x6db718` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000da4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x6db718` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000dac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x6db718` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d94, 8)` | Load value from memory address |
| 1065 | `0x6db718` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8)` | Load value from memory address |
| 1066 | `0x6db71c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd4, 8)` | Load value from memory address |
| 1067 | `0x6db71c` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x6db71c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6db71c` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x6db71c` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x6db720` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x6db720` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x6db720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x6db724` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000f8c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1075 | `0x6db724` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(unique, 0x10000f90, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 1076 | `0x6db724` | **CAST** | `(unique, 0x10000f8c, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 1077 | `0x6db724` | **CAST** | `(unique, 0x10000f90, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 1078 | `0x6db728` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1079 | `0x6db72c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1080 | `0x6db72c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 1081 | `0x6db730` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1082 | `0x6db734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1083 | `0x6db734` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1084 | `0x6db73c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5084, 4)` | Floating-point addition |
| 1085 | `0x6db740` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1086 | `0x6db744` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1087 | `0x6db748` | **CBRANCH** | `` | `(ram, 0x6db61c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x6db74c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 1089 | `0x6db754` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x6db758` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 1091 | `0x6db758` | **CBRANCH** | `` | `(ram, 0x6db718, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x6db764` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1093 | `0x6db768` | **SUBPIECE** | `(unique, 0x1000033f, 4)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1094 | `0x6db768` | **PIECE** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff64, 4)` | Concatenate two values into a larger one |
| 1095 | `0x6db768` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000033f, 4)` | Direct copy/assignment of a value |
| 1096 | `0x6db768` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1097 | `0x6db76c` | **BRANCH** | `` | `(ram, 0x6db800, 1)` | Unconditional jump to target address |
| 1098 | `0x6db770` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x6db770` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x6db770` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x6db770` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000acb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x6db770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c34, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x6db774` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1104 | `0x6db774` | **CBRANCH** | `` | `(ram, 0x6db790, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x6db77c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000f44, 8)` | Direct function call |
| 1106 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6db77c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6db77c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6db77c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6db77c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6db77c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6db77c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6db77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6db77c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6db77c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6db77c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6db77c` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000b7b, 8)` | Type cast without changing bit representation |
| 1135 | `0x6db780` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1136 | `0x6db780` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x6db780` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x6db780` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000adb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x6db780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c44, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x6db784` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x6db784` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x6db784` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x6db784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x6db788` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1145 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x6db788` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x6db788` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6db788` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6db788` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6db788` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6db788` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6db788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x6db788` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x6db788` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6db788` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6db788` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6db788` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6db78c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1174 | `0x6db78c` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6db78c` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x6db78c` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x6db78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c64, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6db790` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x6db790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x6db790` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6db794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000f4c, 8)` | Direct function call |
| 1208 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6db794` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6db794` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6db794` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6db794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6db794` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6db794` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6db794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6db794` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6db794` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6db794` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6db794` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6db794` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6db794` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000b7b, 8)` | Type cast without changing bit representation |
| 1237 | `0x6db7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x6db7b4` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1239 | `0x6db7c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x23700, 8), (unique, 0x10000417, 8), (r...` | Direct function call |
| 1240 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6db7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x6db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x6db7c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6db7c0` | **INDIRECT** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6db7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6db7c0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6db7c0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x6db7c0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(const, 0x0, 8), (const, 0xd9caa8, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x6db7c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1272 | `0x6db7c8` | **CBRANCH** | `` | `(ram, 0x6db7fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x6db7cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000b83, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1274 | `0x6db7cc` | **CBRANCH** | `` | `(ram, 0x6db484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x6db7f4` | **CALL** | `` | `(ram, 0x6dc2e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1276 | `0x6db7f4` | **INT_ZEXT** | `(register, 0x4028, 2)` | `(ram, 0xd18378, 1)` | Zero-extend integer to a larger bit-width |
| 1277 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6db7f4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6db7f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6db7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6db7f4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6db7f4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6db7f4` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x6db7f4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x6db7f4` | **CAST** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000b83, 8)` | Type cast without changing bit representation |
| 1309 | `0x6db7f4` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0x6db7f8` | **BRANCH** | `` | `(ram, 0x6db800, 1)` | Unconditional jump to target address |
| 1311 | `0x6db800` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff7c, 2)` | Sign-extend integer to a larger bit-width |
| 1312 | `0x6db800` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x6db800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x6db800` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x6db800` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6db800` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x6db800` | **MULTIEQUAL** | `(unique, 0x10000359, 1)` | `(unique, 0x1000035b, 1), (unique, 0x1000035d, 1), (unique, 0x1000035d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x6db804` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer addition |
| 1346 | `0x6db80c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 1347 | `0x6db810` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 1348 | `0x6db810` | **CBRANCH** | `` | `(ram, 0x6db4b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x6db810` | **COPY** | `(unique, 0x10000e6c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1350 | `0x6db81c` | **CBRANCH** | `` | `(ram, 0x6db8f0, 1), (unique, 0x10000359, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x6db820` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x6db820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x6db820` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x6db824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1381 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6db824` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6db824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6db824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6db824` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6db824` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6db824` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6db824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6db824` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6db824` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6db824` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6db824` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6db824` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6db828` | **CBRANCH** | `` | `(ram, 0x6db8f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x6db82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x6db834` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 1412 | `0x6db834` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x6db834` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6db834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x6db834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6db834` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6db834` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6db834` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6db834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x6db834` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x6db834` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x6db834` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x6db834` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x6db834` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x6db844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x6db84c` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x6db84c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa4, 8)` | Type cast without changing bit representation |
| 1437 | `0x6db854` | **COPY** | `(stack, 0xfffffffffffffe28, 8)` | `(const, 0xffffffff42200000, 8)` | Direct copy/assignment of a value |
| 1438 | `0x6db858` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1439 | `0x6db85c` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1440 | `0x6db85c` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1441 | `0x6db860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1442 | `0x6db860` | **CBRANCH** | `` | `(ram, 0x6db884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x6db860` | **COPY** | `(unique, 0x10000ea4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1444 | `0x6db86c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000fac, 8), (unique, 0x10000fb4, 8)` | Direct function call |
| 1445 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x23700, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(unique, 0x10000ea4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x6db86c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x6db86c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x6db86c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x6db86c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x6db86c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x6db86c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x6db86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6db86c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6db86c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x6db86c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x6db86c` | **CAST** | `(unique, 0x10000fac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1474 | `0x6db86c` | **CAST** | `(unique, 0x10000fb4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1475 | `0x6db870` | **SUBPIECE** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1476 | `0x6db874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1477 | `0x6db878` | **CBRANCH** | `` | `(ram, 0x6db8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x23700, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(unique, 0x10000ea4, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x6db888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6db888` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6db894` | **SUBPIECE** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1504 | `0x6db894` | **PIECE** | `(stack, 0xfffffffffffffe28, 8)` | `(ram, 0xcdc558, 4), (stack, 0xfffffffffffffe28, 4)` | Concatenate two values into a larger one |
| 1505 | `0x6db898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1506 | `0x6db898` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x6db898` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x6db898` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x6db898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c74, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x6db89c` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x6db89c` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x6db89c` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x6db89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x6db8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x6db8a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1516 | `0x6db8a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x6db8a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e54, 8), (unique, 0x10000e5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x6db8a8` | **COPY** | `(unique, 0x10000e54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1519 | `0x6db8a8` | **COPY** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000fbc, 8)` | Direct copy/assignment of a value |
| 1520 | `0x6db8a8` | **CAST** | `(unique, 0x10000fbc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1521 | `0x6db8ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1522 | `0x6db8ac` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x6db8ac` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x6db8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000dc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6db8b8` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x6db8b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8)` | Load value from memory address |
| 1532 | `0x6db8b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de4, 8)` | Load value from memory address |
| 1533 | `0x6db8bc` | **COPY** | `(unique, 0x10000eac, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1534 | `0x6db8bc` | **COPY** | `(unique, 0x10000eb0, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 1535 | `0x6db8c0` | **CALL** | `(unique, 0x10000fc4, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 1536 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (unique, 0x10000eac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (unique, 0x10000eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x6db8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x6db8c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x6db8c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x6db8c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x6db8c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x6db8c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x6db8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x6db8c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6db8c0` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x6db8c0` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x6db8c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1593 | `0x6db8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x6db8cc` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000fcc, 8), (...` | Direct function call |
| 1595 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x6db8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x6db8cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x6db8cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x6db8cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x6db8cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x6db8cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x6db8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x6db8cc` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6db8cc` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1624 | `0x6db8d4` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x6db8d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fd4, 8)` | Type cast without changing bit representation |
| 1626 | `0x6db8dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1627 | `0x6db8dc` | **CBRANCH** | `` | `(ram, 0x6db8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x6db8e4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000fdc, 8), (unique, 0x10000fe4, 8)` | Direct function call |
| 1629 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x23700, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x6db8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x6db8e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x6db8e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x6db8e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x6db8e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x6db8e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x6db8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x6db8e4` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x6db8e4` | **CAST** | `(unique, 0x10000fdc, 8)` | `(stack, 0xfffffffffffffe20, 8)` | Type cast without changing bit representation |
| 1658 | `0x6db8e4` | **CAST** | `(unique, 0x10000fe4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1659 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(unique, 0x23700, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x6db8e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x6db8e8` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x6db8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe08, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x6db8ec` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000fec, 8)` | Direct function call |
| 1689 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x6db8ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x6db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x6db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x6db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x6db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x6db8ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x6db8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x6db8ec` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6db8ec` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1718 | `0x6db8f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1719 | `0x6db8f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x6db8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x6db8f0` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x6db8f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x6db8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1750 | `0x6db8f8` | **CBRANCH** | `` | `(ram, 0x6db950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x6db8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1752 | `0x6db8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x6db900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1754 | `0x6db904` | **CBRANCH** | `` | `(ram, 0x6db950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1755 | `0x6db908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1756 | `0x6db908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x6db90c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1758 | `0x6db90c` | **CBRANCH** | `` | `(ram, 0x6db950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x6db910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1760 | `0x6db910` | **CBRANCH** | `` | `(ram, 0x6db928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x6db914` | **LOAD** | `(unique, 0x10000ff4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x6db914` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x6db914` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x6db914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b43, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x6db914` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ff4, 8)` | Type cast without changing bit representation |
| 1766 | `0x6db91c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xdc, 4)` | Direct function call |
| 1767 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6db91c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6db91c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6db91c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6db91c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6db91c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x6db91c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x6db91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6db91c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x6db91c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x6db91c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x6db920` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1796 | `0x6db920` | **CBRANCH** | `` | `(ram, 0x6db950, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x6db924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1798 | `0x6db924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x6db928` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x6db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x6db928` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x6db92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 1829 | `0x6db92c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x6db92c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x6db92c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x6db92c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x6db92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x6db930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1846 | `0x6db930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x6db934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1848 | `0x6db934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x6db938` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1850 | `0x6db93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1851 | `0x6db93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x6db93c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x6db93c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x6db93c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x6db93c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x6db940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1868 | `0x6db940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x6db944` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1870 | `0x6db944` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x6db948` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 1872 | `0x6db94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1873 | `0x6db94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x6db94c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x6db94c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x6db94c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x6db94c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x6db950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1890 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x6db950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x6db950` | **MULTIEQUAL** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x6db950` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x6db950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x6db954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x6db958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1922 | `0x6db958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6db958` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6db958` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x6db958` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x6db958` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x6db958` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6db958` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4008, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x6db958` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x6db958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x6db95c` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x6db95c` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x6db95c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x6db95c` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000dfc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x6db95c` | **LOAD** | `(unique, 0x10000e0c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df4, 8)` | Load value from memory address |
| 1945 | `0x6db95c` | **LOAD** | `(unique, 0x10000e10, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 1946 | `0x6db960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e24, 8), (unique, 0x10000e0c, 4)` | Store value to memory address |
| 1947 | `0x6db960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6db960` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x6db960` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x6db960` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x6db960` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x6db960` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(register, 0x4008, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x10000e1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(register, 0x4008, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1967 | `0x6db960` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x6db960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3c, 8), (unique, 0x10000e10, 4)` | Store value to memory address |
| 1969 | `0x6db964` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1970 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x6db964` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x6db964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x6db964` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x6db964` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x6db964` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x6db964` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x6db964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x6db964` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x6db964` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x6db964` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x6db964` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6db964` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x6db968` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x6db96c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 2000 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 8)` | `(stack, 0xfffffffffffffe08, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 8)` | `(stack, 0xfffffffffffffe28, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x6db96c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x6db96c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6db96c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6db96c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6db96c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 8)` | `(stack, 0xffffffffffffff64, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6db96c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6db96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6db96c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6db96c` | **INDIRECT** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x6db96c` | **INDIRECT** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x6db99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2029 | `0x6db99c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2030 | `0x6db99c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2031 | `0x6db99c` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 2032 | `0x6db99c` | **COPY** | `(ram, 0xd18378, 1)` | `(ram, 0xd18378, 1)` | Direct copy/assignment of a value |
| 2033 | `0x6db99c` | **COPY** | `(ram, 0xd9caa8, 4)` | `(ram, 0xd9caa8, 4)` | Direct copy/assignment of a value |
| 2034 | `0x6db99c` | **COPY** | `(ram, 0xd9caac, 4)` | `(ram, 0xd9caac, 4)` | Direct copy/assignment of a value |
| 2035 | `0x6db99c` | **COPY** | `(ram, 0xd9cab0, 4)` | `(ram, 0xd9cab0, 4)` | Direct copy/assignment of a value |
| 2036 | `0x6db99c` | **COPY** | `(ram, 0xd9cab4, 4)` | `(ram, 0xd9cab4, 4)` | Direct copy/assignment of a value |
| 2037 | `0x6db99c` | **COPY** | `(ram, 0xd9cab8, 4)` | `(ram, 0xd9cab8, 4)` | Direct copy/assignment of a value |
| 2038 | `0x6db99c` | **COPY** | `(ram, 0xd9cabc, 4)` | `(ram, 0xd9cabc, 4)` | Direct copy/assignment of a value |
| 2039 | `0x6db99c` | **COPY** | `(ram, 0xd9cac0, 4)` | `(ram, 0xd9cac0, 4)` | Direct copy/assignment of a value |
| 2040 | `0x6db99c` | **COPY** | `(ram, 0xd9cac4, 8)` | `(ram, 0xd9cac4, 8)` | Direct copy/assignment of a value |
| 2041 | `0x6db99c` | **COPY** | `(ram, 0xd9cacc, 4)` | `(ram, 0xd9cacc, 4)` | Direct copy/assignment of a value |
| 2042 | `0x6db99c` | **COPY** | `(ram, 0xd9cad8, 8)` | `(ram, 0xd9cad8, 8)` | Direct copy/assignment of a value |
| 2043 | `0x6db99c` | **COPY** | `(ram, 0xd9cae0, 2)` | `(ram, 0xd9cae0, 2)` | Direct copy/assignment of a value |
| 2044 | `0x6db99c` | **COPY** | `(ram, 0xd9cae8, 8)` | `(ram, 0xd9cae8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1304 | 9089 | 7785 |
| vec | (register, 0x4010, 8) | ? | — | 207 | 9316 | 9109 |
| pPed | (register, 0x4008, 8) | ? | — | 170 | 9382 | 9212 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6685 | 6685 | 0 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6685 | 6686 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6686 | 6731 | 45 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6687 | 6731 | 44 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6688 | 6731 | 43 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6688 | 6730 | 42 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6689 | 6730 | 41 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6690 | 6730 | 40 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6690 | 6691 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6691 | 6692 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6692 | 6727 | 35 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6694 | 6719 | 25 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6700 | 6716 | 16 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6693 | 6726 | 33 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6693 | 6721 | 28 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6694 | 6721 | 27 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6695 | 6720 | 25 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6695 | 6719 | 24 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6696 | 6719 | 23 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6702 | 6715 | 13 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6703 | 6715 | 12 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6703 | 6716 | 13 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6696 | 6697 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6697 | 6718 | 21 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6698 | 6718 | 20 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6698 | 6699 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6699 | 6716 | 17 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6701 | 6716 | 15 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6716 | 6727 | 11 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6704 | 6727 | 23 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6704 | 6724 | 20 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 495 | 6729 | 6234 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6682 | 6729 | 47 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6683 | 6729 | 46 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6684 | 6728 | 44 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6707 | 6708 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6707 | 6728 | 21 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6708 | 6725 | 17 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6709 | 6725 | 16 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6710 | 6725 | 15 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6710 | 6724 | 14 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6711 | 6724 | 13 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6711 | 6723 | 12 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6722 | 6723 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6712 | 6722 | 10 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6712 | 6713 | 1 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | ? | — | 6713 | 6713 | 0 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 89 | 94 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1379 | 1390 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 593 | 9385 | 8792 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1358 | 1379 | 21 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1004 | 9032 | 8028 |
| RVar2 | (unique, 0x10000e10, 4) | ? | — | 9319 | 9326 | 7 |
| pHitCar | (unique, 0x1000093f, 8) | ? | — | 9128 | 9204 | 76 |
| pHitCar | (unique, 0x10000b83, 8) | ? | — | 910 | 9371 | 8461 |
| pHitCar | (unique, 0x10000ee8, 8) | ? | — | 9204 | 9356 | 152 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 435 | 436 | 1 |
| bVar4 | (unique, 0x10000248, 1) | ? | — | 6172 | 6174 | 2 |
| bVar4 | (unique, 0x1000024a, 1) | ? | — | 6174 | 6176 | 2 |
| bVar4 | (unique, 0x1000024b, 1) | ? | — | 6174 | 6177 | 3 |
| bVar4 | (unique, 0x1000024c, 1) | ? | — | 6174 | 6178 | 4 |
| bVar4 | (unique, 0x1000024d, 1) | ? | — | 6178 | 6179 | 1 |
| bVar4 | (unique, 0x1000024e, 1) | ? | — | 6178 | 6180 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 878 | 883 | 5 |
| bVar3 | (unique, 0x10000359, 1) | ? | — | 443 | 8938 | 8495 |
| bVar3 | (unique, 0x1000035b, 1) | ? | — | 8934 | 8936 | 2 |
| bVar3 | (unique, 0x1000035c, 1) | ? | — | 8936 | 8937 | 1 |
| bVar3 | (unique, 0x1000035d, 1) | ? | — | 8934 | 8938 | 4 |
| bVar3 | (unique, 0x1000035e, 1) | ? | — | 8938 | 8939 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 170 | 175 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 446 | 451 | 5 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 82 | 6972 | 6890 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6972 | 7017 | 45 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6973 | 7017 | 44 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6974 | 7017 | 43 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6974 | 7016 | 42 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6975 | 7016 | 41 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6976 | 7016 | 40 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6976 | 6977 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6977 | 6978 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6978 | 7013 | 35 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6980 | 7005 | 25 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6986 | 7002 | 16 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6979 | 7012 | 33 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6979 | 7007 | 28 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6980 | 7007 | 27 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6981 | 7006 | 25 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6981 | 7005 | 24 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6982 | 7005 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6988 | 7001 | 13 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6989 | 7001 | 12 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6989 | 7002 | 13 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6982 | 6983 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6983 | 7004 | 21 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6984 | 7004 | 20 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6984 | 6985 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6985 | 7002 | 17 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6987 | 7002 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7002 | 7013 | 11 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6990 | 7013 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6990 | 7010 | 20 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6991 | 7015 | 24 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6992 | 7015 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7014 | 7015 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6993 | 6994 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6993 | 7014 | 21 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6994 | 7011 | 17 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6995 | 7011 | 16 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6996 | 7011 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6996 | 7010 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6997 | 7010 | 13 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6997 | 7009 | 12 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7008 | 7009 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6998 | 7008 | 10 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6998 | 6999 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | ? | — | 6999 | 6999 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2087 | 9308 | 7221 |
| pCVar1 | (unique, 0x10000e54, 8) | ? | — | 2087 | 9329 | 7242 |
| pCVar1 | (unique, 0x10000e5c, 8) | ? | — | 2087 | 9330 | 7243 |
| fStack_1c8 | (unique, 0x48f00, 4) | ? | — | 566 | 6871 | 6305 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6830 | 6830 | 0 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6830 | 6831 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6831 | 6876 | 45 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6832 | 6876 | 44 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6833 | 6876 | 43 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6833 | 6875 | 42 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6834 | 6875 | 41 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6835 | 6875 | 40 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6835 | 6836 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6836 | 6837 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6837 | 6873 | 36 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6839 | 6864 | 25 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6845 | 6861 | 16 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6838 | 6872 | 34 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6838 | 6866 | 28 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6839 | 6866 | 27 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6840 | 6865 | 25 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6840 | 6864 | 24 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6841 | 6864 | 23 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6847 | 6860 | 13 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6848 | 6860 | 12 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6848 | 6861 | 13 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6841 | 6842 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6842 | 6863 | 21 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6843 | 6863 | 20 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6843 | 6844 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6844 | 6861 | 17 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6846 | 6861 | 15 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6861 | 6873 | 12 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6849 | 6873 | 24 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6849 | 6869 | 20 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6735 | 6851 | 116 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6851 | 6871 | 20 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6852 | 6853 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6852 | 6871 | 19 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6853 | 6870 | 17 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6854 | 6870 | 16 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6855 | 6870 | 15 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6855 | 6869 | 14 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6856 | 6869 | 13 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6856 | 6868 | 12 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6867 | 6868 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6857 | 6867 | 10 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6857 | 6858 | 1 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | ? | — | 6858 | 6858 | 0 |
| uStack_1cc | (unique, 0x10000eb0, 4) | ? | — | 6824 | 9345 | 2521 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6783 | 6783 | 0 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6783 | 6784 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6784 | 6829 | 45 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6785 | 6829 | 44 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6786 | 6829 | 43 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6786 | 6828 | 42 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6787 | 6828 | 41 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6788 | 6828 | 40 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6788 | 6789 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6789 | 6790 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6790 | 6826 | 36 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6792 | 6817 | 25 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6798 | 6814 | 16 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6791 | 6825 | 34 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6791 | 6819 | 28 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6792 | 6819 | 27 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6793 | 6818 | 25 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6793 | 6817 | 24 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6794 | 6817 | 23 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6800 | 6813 | 13 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6801 | 6813 | 12 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6801 | 6814 | 13 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6794 | 6795 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6795 | 6816 | 21 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6796 | 6816 | 20 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6796 | 6797 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6797 | 6814 | 17 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6799 | 6814 | 15 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6814 | 6826 | 12 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6802 | 6826 | 24 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6802 | 6822 | 20 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6734 | 6804 | 70 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6804 | 6824 | 20 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6805 | 6806 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6805 | 6824 | 19 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6806 | 6823 | 17 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6807 | 6823 | 16 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6808 | 6823 | 15 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6808 | 6822 | 14 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6809 | 6822 | 13 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6809 | 6821 | 12 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6820 | 6821 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6810 | 6820 | 10 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6810 | 6811 | 1 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 6811 | 6811 | 0 |
| this_01 | (unique, 0x10000937, 8) | ? | — | 9127 | 9201 | 74 |
| this_01 | (unique, 0x10000b6b, 8) | ? | — | 825 | 9201 | 8376 |
| this_01 | (unique, 0x10000ed8, 8) | ? | — | 9127 | 9354 | 227 |
| this_01 | (unique, 0x10000ee0, 8) | ? | — | 9127 | 9355 | 228 |
| this_01 | (register, 0x40c0, 8) | ? | — | 1506 | 9201 | 7695 |
| pCVar19 | (unique, 0x3b500, 8) | ? | — | 2084 | 3419 | 1335 |
| pCVar19 | (unique, 0x10000e44, 8) | ? | — | 2084 | 9327 | 7243 |
| pCVar19 | (unique, 0x10000e4c, 8) | ? | — | 2084 | 9328 | 7244 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 653 | 9082 | 8429 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 3422 | 3423 | 1 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 336 | 3422 | 3086 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 3420 | 3423 | 3 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 3419 | 9327 | 5908 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 3419 | 3421 | 2 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 352 | 3421 | 3069 |
| pCVar21 | (unique, 0x10000927, 8) | ? | — | 9125 | 9202 | 77 |
| pCVar21 | (unique, 0x10000b73, 8) | ? | — | 917 | 9369 | 8452 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 1304 | 9328 | 8024 |
| pCVar21 | (register, 0x40d0, 8) | ? | — | 1507 | 9202 | 7695 |
| pCVar21 | (register, 0x40d0, 8) | ? | — | 392 | 9125 | 8733 |
| pCVar21 | (register, 0x40d8, 8) | ? | — | 9125 | 9360 | 235 |
| pCVar20 | (register, 0x40c8, 8) | ? | — | 1007 | 9049 | 8042 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 3298 | 9056 | 5758 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 3298 | 9291 | 5993 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 1065 | 3298 | 2233 |
| lVar15 | (register, 0x4050, 8) | ? | — | 1046 | 1172 | 126 |
| lVar18 | (unique, 0x10000e64, 8) | ? | — | 3414 | 9331 | 5917 |
| lVar18 | (unique, 0x10000e6c, 8) | ? | — | 3414 | 9332 | 5918 |
| lVar18 | (register, 0x4098, 8) | ? | — | 387 | 9243 | 8856 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1152 | 3347 | 2195 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1152 | 3347 | 2195 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1080 | 3347 | 2267 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 536 | 9073 | 8537 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1218 | 9274 | 8056 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 1379 | 3424 | 2045 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 1337 | 3424 | 2087 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 1355 | 3424 | 2069 |
| uVar11 | (register, 0x4044, 4) | ? | — | 9313 | 9345 | 32 |
| iVar14 | (register, 0x4050, 4) | ? | — | 1042 | 9340 | 8298 |
| iVar13 | (unique, 0x10000e80, 4) | ? | — | 6145 | 9336 | 3191 |
| iVar13 | (unique, 0x10000e84, 4) | ? | — | 6145 | 9337 | 3192 |
| iVar13 | (unique, 0x10000e88, 4) | ? | — | 6145 | 9338 | 3193 |
| iVar13 | (unique, 0x10000e8c, 4) | ? | — | 6145 | 9339 | 3194 |
| iVar13 | (unique, 0x10000e90, 4) | ? | — | 6145 | 9340 | 3195 |
| iVar13 | (register, 0x4050, 4) | ? | — | 6144 | 9336 | 3192 |
| iVar13 | (register, 0x4050, 4) | ? | — | 6143 | 6144 | 1 |
| iVar13 | (register, 0x4050, 4) | ? | — | 6144 | 6149 | 5 |
| uVar8 | (register, 0x4040, 4) | ? | — | 9312 | 9344 | 32 |
| nColPieceType | (register, 0x4028, 2) | ? | — | 1439 | 8061 | 6622 |
| nColPieceType | (register, 0x4028, 2) | ? | — | 8060 | 8061 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 659 | 660 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3140 | 9085 | 5945 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 650 | 3140 | 2490 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 663 | 3140 | 2477 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 161 | 9005 | 8844 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 8088 | 8089 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 8086 | 8087 | 1 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1330 | 8088 | 6758 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 8085 | 8087 | 2 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 8085 | 8089 | 4 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1103 | 9346 | 8243 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 8089 | 8089 | 0 |
| fVar32 | (unique, 0x10000202, 4) | ? | — | 6106 | 9335 | 3229 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1103 | 6163 | 5060 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1018 | 6163 | 5145 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1263 | 6163 | 4900 |
| fVar32 | (register, 0x5100, 4) | ? | — | 229 | 9352 | 9123 |
| fVar32 | (register, 0x5180, 4) | ? | — | 969 | 6108 | 5139 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6107 | 6108 | 1 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6106 | 6108 | 2 |
| fVar32 | (register, 0x5180, 4) | ? | — | 820 | 9334 | 8514 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1443 | 1622 | 179 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 931 | 1626 | 695 |
| unaff_s11 | (register, 0x50c4, 4) | ? | — | 1099 | 9262 | 8163 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8076 | 8079 | 3 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8075 | 9302 | 1227 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8074 | 8075 | 1 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8074 | 8079 | 5 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8075 | 8077 | 2 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 8079 | 8079 | 0 |
| uVar29 | (register, 0x5080, 4) | ? | — | 9296 | 9376 | 80 |
| uVar28 | (register, 0x5064, 4) | ? | — | 9277 | 9380 | 103 |
| uVar31 | (register, 0x50a0, 8) | ? | — | 1249 | 9379 | 8130 |
| uVar30 | (register, 0x5084, 4) | ? | — | 9297 | 9377 | 80 |
| uVar25 | (register, 0x5020, 8) | ? | — | 3917 | 9375 | 5458 |
| uVar25 | (register, 0x5020, 8) | ? | — | 3917 | 9268 | 5351 |
| uVar25 | (register, 0x5020, 8) | ? | — | 3886 | 3917 | 31 |
| fVar24 | (register, 0x5020, 4) | ? | — | 964 | 6091 | 5127 |
| fVar24 | (register, 0x5020, 4) | ? | — | 959 | 6091 | 5132 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1484 | 6091 | 4607 |
| fVar24 | (register, 0x5020, 4) | ? | — | 949 | 959 | 10 |
| fVar24 | (register, 0x5040, 4) | ? | — | 1472 | 1484 | 12 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1230 | 1266 | 36 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 1098 | 9263 | 8165 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1462 | 1477 | 15 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1267 | 3886 | 2619 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1113 | 1130 | 17 |
| uVar26 | (register, 0x5060, 4) | ? | — | 9276 | 9378 | 102 |
| lVar22 | (register, 0x40e0, 8) | ? | — | 87 | 9122 | 9035 |
| this_02 | (unique, 0x1000092f, 8) | ? | — | 9126 | 9203 | 77 |
| this_02 | (unique, 0x10000b7b, 8) | ? | — | 1519 | 9368 | 7849 |
| this_02 | (unique, 0x10000ed0, 8) | ? | — | 9126 | 9353 | 227 |
| this_02 | (register, 0x40d8, 8) | ? | — | 9203 | 9361 | 158 |
| this_02 | (register, 0x40d8, 8) | ? | — | 9126 | 9362 | 236 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 3644 | 9341 | 5697 |
| fVar23 | (unique, 0x10000e74, 4) | ? | — | 6117 | 9333 | 3216 |
| fVar23 | (unique, 0x10000e78, 4) | ? | — | 6117 | 9334 | 3217 |
| fVar23 | (unique, 0x10000e7c, 4) | ? | — | 6117 | 9335 | 3218 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1467 | 1482 | 15 |
| fVar23 | (register, 0x5000, 4) | ? | — | 964 | 6087 | 5123 |
| fVar23 | (register, 0x5000, 4) | ? | — | 954 | 6087 | 5133 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1483 | 6087 | 4604 |
| fVar23 | (register, 0x5000, 4) | ? | — | 944 | 954 | 10 |
| fVar23 | (register, 0x5024, 4) | ? | — | 1268 | 9285 | 8017 |
| fVar23 | (register, 0x5024, 4) | ? | — | 1099 | 6168 | 5069 |
| local_1e0 | (unique, 0x10000ea4, 8) | ? | — | 6656 | 9343 | 2687 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6635 | 6635 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6635 | 6636 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6636 | 6681 | 45 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6637 | 6681 | 44 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6638 | 6681 | 43 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6638 | 6680 | 42 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6639 | 6680 | 41 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6640 | 6680 | 40 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6640 | 6641 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6641 | 6642 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6642 | 6677 | 35 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6644 | 6669 | 25 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6650 | 6666 | 16 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6643 | 6676 | 33 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6643 | 6671 | 28 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6644 | 6671 | 27 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6645 | 6670 | 25 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6645 | 6669 | 24 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6646 | 6669 | 23 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6652 | 6665 | 13 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6653 | 6665 | 12 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6653 | 6666 | 13 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6646 | 6647 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6647 | 6668 | 21 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6648 | 6668 | 20 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6648 | 6649 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6649 | 6666 | 17 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6651 | 6666 | 15 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6666 | 6677 | 11 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6654 | 6677 | 23 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6654 | 6674 | 20 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6656 | 6679 | 23 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6678 | 9071 | 2393 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6657 | 6658 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6657 | 6678 | 21 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 605 | 9388 | 8783 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6659 | 6675 | 16 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6660 | 6675 | 15 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6660 | 6674 | 14 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6661 | 6674 | 13 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6661 | 6673 | 12 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6672 | 6673 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6662 | 6672 | 10 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6662 | 6663 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | ? | — | 6663 | 6663 | 0 |
| local_210 | (unique, 0x10000156, 8) | ? | — | 4993 | 6520 | 1527 |
| local_210 | (unique, 0x1000015e, 8) | ? | — | 4994 | 6521 | 1527 |
| local_210 | (unique, 0x10000e94, 8) | ? | — | 6533 | 9341 | 2808 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 6521 | 6533 | 12 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 6521 | 6522 | 1 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 6520 | 6522 | 2 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 6520 | 8093 | 1573 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 6523 | 6533 | 10 |
| local_1f8 | (unique, 0x23700, 8) | ? | — | 6612 | 9387 | 2775 |
| local_1f8 | (unique, 0x23700, 8) | ? | — | 6609 | 9381 | 2772 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6588 | 6588 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6588 | 6589 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6589 | 6634 | 45 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6590 | 6634 | 44 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6591 | 6634 | 43 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6591 | 6633 | 42 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6592 | 6633 | 41 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6593 | 6633 | 40 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6593 | 6594 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6594 | 6595 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6595 | 6630 | 35 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6597 | 6622 | 25 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6603 | 6619 | 16 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6596 | 6629 | 33 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6596 | 6624 | 28 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6597 | 6624 | 27 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6598 | 6623 | 25 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6598 | 6622 | 24 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6599 | 6622 | 23 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6605 | 6618 | 13 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6606 | 6618 | 12 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6606 | 6619 | 13 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6599 | 6600 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6600 | 6621 | 21 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6601 | 6621 | 20 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6601 | 6602 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6602 | 6619 | 17 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6604 | 6619 | 15 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6619 | 6630 | 11 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6607 | 6630 | 23 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6607 | 6627 | 20 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6609 | 6632 | 23 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6631 | 6632 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6610 | 6611 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6610 | 6631 | 21 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6611 | 6611 | 0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6612 | 6628 | 16 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6613 | 6628 | 15 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6613 | 6627 | 14 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6614 | 6627 | 13 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6614 | 6626 | 12 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6625 | 6626 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6615 | 6625 | 10 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6615 | 6616 | 1 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | ? | — | 6616 | 6616 | 0 |
| local_1d0 | (unique, 0x10000eac, 4) | ? | — | 6777 | 9344 | 2567 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6736 | 6736 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6736 | 6737 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6737 | 6782 | 45 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6738 | 6782 | 44 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6739 | 6782 | 43 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6739 | 6781 | 42 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6740 | 6781 | 41 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6741 | 6781 | 40 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6741 | 6742 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6742 | 6743 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6743 | 6779 | 36 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6745 | 6770 | 25 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6751 | 6767 | 16 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6744 | 6778 | 34 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6744 | 6772 | 28 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6745 | 6772 | 27 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6746 | 6771 | 25 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6746 | 6770 | 24 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6747 | 6770 | 23 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6753 | 6766 | 13 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6754 | 6766 | 12 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6754 | 6767 | 13 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6747 | 6748 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6748 | 6769 | 21 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6749 | 6769 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6749 | 6750 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6750 | 6767 | 17 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6752 | 6767 | 15 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6767 | 6779 | 12 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6755 | 6779 | 24 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6755 | 6775 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 498 | 6757 | 6259 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6757 | 6777 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6758 | 6759 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6758 | 6777 | 19 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6759 | 6776 | 17 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6760 | 6776 | 16 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6761 | 6776 | 15 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6761 | 6775 | 14 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6762 | 6775 | 13 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6762 | 6774 | 12 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6773 | 6774 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6763 | 6773 | 10 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6763 | 6764 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | ? | — | 6764 | 6764 | 0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6882 | 9254 | 2372 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6882 | 6883 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6883 | 6884 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6884 | 6919 | 35 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6886 | 6911 | 25 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6892 | 6908 | 16 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6885 | 6918 | 33 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6885 | 6913 | 28 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6886 | 6913 | 27 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6887 | 6912 | 25 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6887 | 6911 | 24 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6888 | 6911 | 23 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6894 | 6907 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6895 | 6907 | 12 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6895 | 6908 | 13 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6888 | 6889 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6889 | 6910 | 21 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6890 | 6910 | 20 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6890 | 6891 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6891 | 6908 | 17 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6893 | 6908 | 15 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6908 | 6919 | 11 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6896 | 6919 | 23 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | ? | — | 6896 | 6916 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| vec | CVector * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db31c | INDIRECT@0x6db32c |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db368 | INDIRECT@0x6db3dc |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db790 | INDIRECT@0x6db794 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db820 | INDIRECT@0x6db824 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db888 | SUBPIECE@0x6db894 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| uStack_1d8 | (stack, 0xfffffffffffffe28, 8) | 0x6db950 | INDIRECT@0x6db964 |
| pHitCar | (unique, 0x10000b83, 8) | 0x6db4f8 | INT_EQUAL@0x6db59c, PTRSUB@0x6db5a0, INT_EQUAL@0x6db7cc, CAST@0x6db7f4 |
| bVar4 | (unique, 0x10000248, 1) | 0x6db6e4 | MULTIEQUAL@0x6db6e4, BOOL_NEGATE@0x6db6e0 |
| bVar4 | (unique, 0x1000024c, 1) | 0x6db65c | MULTIEQUAL@0x6db6e4 |
| bVar3 | (unique, 0x10000359, 1) | 0x6db800 | MULTIEQUAL@0x6db4b0, CBRANCH@0x6db81c |
| bVar3 | (unique, 0x1000035b, 1) | 0x6db65c | MULTIEQUAL@0x6db800 |
| bVar3 | (unique, 0x1000035d, 1) | 0x6db4b0 | MULTIEQUAL@0x6db65c, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MUL... |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db31c | INDIRECT@0x6db32c |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db368 | INDIRECT@0x6db3dc |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db790 | INDIRECT@0x6db794 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db820 | INDIRECT@0x6db824 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db888 | MULTIEQUAL@0x6db8c0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| CStack_f0 | (stack, 0xffffffffffffff50, 8) | 0x6db950 | INDIRECT@0x6db964 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6db8a8 | PTRSUB@0x6db8ac, PTRSUB@0x6db8b8, PTRSUB@0x6db8b8 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db31c | INDIRECT@0x6db32c |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db368 | INDIRECT@0x6db3dc |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db5b8 | INDIRECT@0x6db5bc |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db790 | INDIRECT@0x6db794 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db820 | INDIRECT@0x6db824 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db8e8 | INDIRECT@0x6db8ec |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db928 | MULTIEQUAL@0x6db950 |
| fStack_1c8 | (stack, 0xfffffffffffffe38, 4) | 0x6db950 | INDIRECT@0x6db964 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db31c | INDIRECT@0x6db32c |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db368 | INDIRECT@0x6db3dc |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db5b8 | INDIRECT@0x6db5bc |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db790 | INDIRECT@0x6db794 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db820 | INDIRECT@0x6db824 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db8e8 | INDIRECT@0x6db8ec |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db928 | MULTIEQUAL@0x6db950 |
| uStack_1cc | (stack, 0xfffffffffffffe34, 4) | 0x6db950 | INDIRECT@0x6db964 |
| this_01 | (unique, 0x10000937, 8) | 0x6db518 | MULTIEQUAL@0x6db4f8 |
| this_01 | (unique, 0x10000b6b, 8) | 0x6db4f8 | INT_EQUAL@0x6db548, PTRSUB@0x6db564, CALL@0x6db578, PTRSUB@0x6db580, PTRSUB@0x6db588, I... |
| pCVar19 | (unique, 0x3b500, 8) | 0x6db654 | MULTIEQUAL@0x6db65c |
| pCVar19 | (register, 0x40b8, 8) | 0x6db8f0 | INT_NOTEQUAL@0x6db910, PTRSUB@0x6db914 |
| pCVar19 | (register, 0x40b8, 8) | 0x6db820 | MULTIEQUAL@0x6db8f0, MULTIEQUAL@0x6db8f0 |
| pCVar19 | (register, 0x40b8, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| pCVar19 | (register, 0x40b8, 8) | 0x6db65c | COPY@0x6db654, MULTIEQUAL@0x6db800 |
| pCVar19 | (register, 0x40b8, 8) | 0x6db4b0 | MULTIEQUAL@0x6db65c, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MUL... |
| pCVar21 | (unique, 0x10000927, 8) | 0x6db518 | MULTIEQUAL@0x6db4f8 |
| pCVar21 | (unique, 0x10000b73, 8) | 0x6db4f8 | INT_EQUAL@0x6db5a8, PTRSUB@0x6db5ac, INT_NOTEQUAL@0x6db488, CAST@0x6db4a8 |
| pCVar16 | (register, 0x4058, 8) | 0x6db718 | PTRSUB@0x6db718, PTRSUB@0x6db718, PTRSUB@0x6db71c, PTRSUB@0x6db720, PTRADD@0x6db754 |
| lVar18 | (register, 0x4098, 8) | 0x6db4b0 | INT_SLESS@0x6db4b4, INT_SLESS@0x6db4dc, PTRADD@0x6db508, INT_ADD@0x6db4f0, PTRADD@0x6db... |
| lVar17 | (register, 0x4060, 8) | 0x6db718 | INT_ADD@0x6db74c |
| pCVar12 | (register, 0x40c0, 8) | 0x6db790 | CALL@0x6db7c0 |
| iVar13 | (unique, 0x10000e90, 4) | 0x6db6e4 | COPY@0x6db6e4 |
| iVar13 | (register, 0x4050, 4) | 0x6db65c | COPY@0x6db664 |
| pCVar10 | (register, 0x4040, 8) | 0x6db928 | PTRSUB@0x6db92c |
| unaff_s10 | (register, 0x5140, 4) | 0x6db800 | MULTIEQUAL@0x6db4b0 |
| unaff_s10 | (register, 0x5140, 4) | 0x6db6d8 | MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4 |
| unaff_s10 | (register, 0x5140, 4) | 0x6db6e4 | MULTIEQUAL@0x6db6d8, COPY@0x6db764, MULTIEQUAL@0x6db800 |
| unaff_s10 | (register, 0x5140, 4) | 0x6db65c | MULTIEQUAL@0x6db6e4 |
| unaff_s10 | (register, 0x5140, 4) | 0x6db4b0 | MULTIEQUAL@0x6db65c, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MUL... |
| fVar32 | (register, 0x5000, 4) | 0x6db6e4 | MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4, FLOAT_SUB@0x6db728, FLOAT_ADD@0x6db6b8 |
| fVar32 | (register, 0x5180, 4) | 0x6db5d4 | FLOAT_MULT@0x6db5d8, FLOAT_MULT@0x6db5d8 |
| fVar32 | (register, 0x5180, 4) | 0x6db5b8 | MULTIEQUAL@0x6db5d4 |
| fVar32 | (register, 0x5180, 4) | 0x6db59c | MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db5d4 |
| unaff_s11 | (register, 0x5160, 4) | 0x6db800 | MULTIEQUAL@0x6db4b0 |
| unaff_s11 | (register, 0x5160, 4) | 0x6db6e4 | MULTIEQUAL@0x6db6d8, COPY@0x6db768, MULTIEQUAL@0x6db800 |
| unaff_s11 | (register, 0x5160, 4) | 0x6db65c | MULTIEQUAL@0x6db6e4 |
| unaff_s11 | (register, 0x5160, 4) | 0x6db4b0 | MULTIEQUAL@0x6db65c, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MUL... |
| unaff_s11 | (register, 0x5160, 4) | 0x6db6d8 | MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4 |
| uVar25 | (register, 0x5020, 8) | 0x6db6e4 | MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4, SUBPIECE@0x6db6f8, CAST@0x6db6f8 |
| fVar24 | (register, 0x5020, 4) | 0x6db5d4 | FLOAT_ADD@0x6db5d4 |
| this_02 | (unique, 0x1000092f, 8) | 0x6db518 | MULTIEQUAL@0x6db4f8 |
| this_02 | (unique, 0x10000b7b, 8) | 0x6db4f8 | INT_NOTEQUAL@0x6db4f8, PTRSUB@0x6db520, CAST@0x6db45c, CAST@0x6db5bc, PTRSUB@0x6db770, ... |
| fVar23 | (unique, 0x10000e7c, 4) | 0x6db570 | COPY@0x6db570 |
| fVar23 | (register, 0x5000, 4) | 0x6db5d4 | FLOAT_ADD@0x6db5d4 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db31c | INDIRECT@0x6db32c |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db368 | INDIRECT@0x6db3dc |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db790 | INDIRECT@0x6db794 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db820 | INDIRECT@0x6db824 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db888 | PTRSUB@0x6db898, PTRSUB@0x6db89c, MULTIEQUAL@0x6db8c0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_1e0 | (stack, 0xfffffffffffffe20, 8) | 0x6db950 | INDIRECT@0x6db964 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | 0x6db4b0 | MULTIEQUAL@0x6db65c, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800, MUL... |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | 0x6db65c | MULTIEQUAL@0x6db6e4 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | 0x6db6d8 | MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4, MULTIEQUAL@0x6db6e4 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | 0x6db6e4 | MULTIEQUAL@0x6db6d8, SUBPIECE@0x6db768, MULTIEQUAL@0x6db800 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db31c | INDIRECT@0x6db32c |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db368 | INDIRECT@0x6db3dc |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db790 | INDIRECT@0x6db794 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db820 | INDIRECT@0x6db824 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db888 | MULTIEQUAL@0x6db8c0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_1f8 | (stack, 0xfffffffffffffe08, 8) | 0x6db950 | INDIRECT@0x6db964 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db31c | INDIRECT@0x6db32c |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db368 | INDIRECT@0x6db3dc |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db790 | INDIRECT@0x6db794 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db820 | INDIRECT@0x6db824 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_1d0 | (stack, 0xfffffffffffffe30, 4) | 0x6db950 | INDIRECT@0x6db964 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db790 | INDIRECT@0x6db794 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db820 | INDIRECT@0x6db824 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db888 | MULTIEQUAL@0x6db8c0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_1c0 | (stack, 0xfffffffffffffe40, 8) | 0x6db950 | INDIRECT@0x6db964 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db31c | INDIRECT@0x6db32c |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db368 | INDIRECT@0x6db3dc |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db790 | INDIRECT@0x6db794 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db800 | MULTIEQUAL@0x6db4b0, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db820 | INDIRECT@0x6db824 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db888 | MULTIEQUAL@0x6db8c0 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_a0 | (stack, 0xffffffffffffff64, 8) | 0x6db950 | INDIRECT@0x6db964 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db368 | INDIRECT@0x6db3dc |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db4b0 | INDIRECT@0x6db578, MULTIEQUAL@0x6db59c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db59c | INDIRECT@0x6db45c, MULTIEQUAL@0x6db5b8, MULTIEQUAL@0x6db800, MULTIEQUAL@0x6db800 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db5b8 | INDIRECT@0x6db5bc |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db5d4 | INDIRECT@0x6db77c, MULTIEQUAL@0x6db790, INDIRECT@0x6db5fc, MULTIEQUAL@0x6db800 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db65c | INDIRECT@0x6db644, MULTIEQUAL@0x6db800 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db790 | INDIRECT@0x6db794 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db800 | MULTIEQUAL@0x6db4b0, INT_SEXT@0x6db800, MULTIEQUAL@0x6db820, MULTIEQUAL@0x6db8f0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db820 | INDIRECT@0x6db824 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db888 | MULTIEQUAL@0x6db8c0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db8c0 | INDIRECT@0x6db8c0 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db8e8 | INDIRECT@0x6db8ec |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db8f0 | INDIRECT@0x6db91c, MULTIEQUAL@0x6db928, MULTIEQUAL@0x6db950, MULTIEQUAL@0x6db950, MULTI... |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db928 | MULTIEQUAL@0x6db950 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | 0x6db950 | INDIRECT@0x6db964 |

### SSA Def-Use Graph

Nodes: 604 | Edges: 1708

## Decompiler AST

Nodes: 4165 | Edges: 4164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6db274 | — |
| block_1 | BlockNode | B1 | 0x6db2e4 | — |
| block_2 | BlockNode | B2 | 0x6db2f4 | — |
| block_3 | BlockNode | B3 | 0x6db31c | — |
| block_4 | BlockNode | B4 | 0x6db334 | — |
| block_5 | BlockNode | B5 | 0x6db368 | — |
| block_6 | BlockNode | B6 | 0x6db3a8 | — |
| block_7 | BlockNode | B7 | 0x6db3c0 | — |
| block_8 | BlockNode | B8 | 0x6db428 | — |
| block_9 | BlockNode | B9 | 0x6db4b0 | — |
| block_10 | BlockNode | B10 | 0x6db4d8 | — |
| block_11 | BlockNode | B11 | 0x6db500 | — |
| block_12 | BlockNode | B12 | 0x6db4e0 | — |
| block_13 | BlockNode | B13 | 0x6db4b8 | — |
| block_14 | BlockNode | B14 | 0x6db518 | — |
| block_15 | BlockNode | B15 | 0x6db4f8 | — |
| block_16 | BlockNode | B16 | 0x6db51c | — |
| block_17 | BlockNode | B17 | 0x6db54c | — |
| block_18 | BlockNode | B18 | 0x6db56c | — |
| block_19 | BlockNode | B19 | 0x6db570 | — |
| block_20 | BlockNode | B20 | 0x6db574 | — |
| block_21 | BlockNode | B21 | 0x6db580 | — |
| block_22 | BlockNode | B22 | 0x6db588 | — |
| block_23 | BlockNode | B23 | 0x6db590 | — |
| block_24 | BlockNode | B24 | 0x6db59c | — |
| block_25 | BlockNode | B25 | 0x6db5a0 | — |
| block_26 | BlockNode | B26 | 0x6db5a8 | — |
| block_27 | BlockNode | B27 | 0x6db5ac | — |
| block_28 | BlockNode | B28 | 0x6db5b4 | — |
| block_29 | BlockNode | B29 | 0x6db458 | — |
| block_30 | BlockNode | B30 | 0x6db5b8 | — |
| block_31 | BlockNode | B31 | 0x6db5d4 | — |
| block_32 | BlockNode | B32 | 0x6db5e4 | — |
| block_33 | BlockNode | B33 | 0x6db770 | — |
| block_34 | BlockNode | B34 | 0x6db778 | — |
| block_35 | BlockNode | B35 | 0x6db790 | — |
| block_36 | BlockNode | B36 | 0x6db7cc | — |
| block_37 | BlockNode | B37 | 0x6db484 | — |
| block_38 | BlockNode | B38 | 0x6db48c | — |
| block_39 | BlockNode | B39 | 0x6db7d0 | — |
| block_40 | BlockNode | B40 | 0x6db5e8 | — |
| block_41 | BlockNode | B41 | 0x6db65c | — |
| block_42 | BlockNode | B42 | 0x6db6e4 | — |
| block_43 | BlockNode | B43 | 0x6db6f0 | — |
| block_44 | BlockNode | B44 | 0x6db6fc | — |
| block_45 | BlockNode | B45 | 0x6db718 | — |
| block_46 | BlockNode | B46 | 0x6db61c | — |
| block_47 | BlockNode | B47 | 0x6db654 | — |
| block_48 | BlockNode | B48 | 0x6db654 | — |
| block_49 | BlockNode | B49 | 0x6db74c | — |
| block_50 | BlockNode | B50 | 0x6db6d0 | — |
| block_51 | BlockNode | B51 | 0x6db6d8 | — |
| block_52 | BlockNode | B52 | 0x6db668 | — |
| block_53 | BlockNode | B53 | 0x6db68c | — |
| block_54 | BlockNode | B54 | 0x6db760 | — |
| block_55 | BlockNode | B55 | 0x6db800 | — |
| block_56 | BlockNode | B56 | 0x6db814 | — |
| block_57 | BlockNode | B57 | 0x6db820 | — |
| block_58 | BlockNode | B58 | 0x6db82c | — |
| block_59 | BlockNode | B59 | 0x6db864 | — |
| block_60 | BlockNode | B60 | 0x6db888 | — |
| block_61 | BlockNode | B61 | 0x6db8a8 | — |
| block_62 | BlockNode | B62 | 0x6db8a8 | — |
| block_63 | BlockNode | B63 | 0x6db8c0 | — |
| block_64 | BlockNode | B64 | 0x6db8e0 | — |
| block_65 | BlockNode | B65 | 0x6db8e8 | — |
| block_66 | BlockNode | B66 | 0x6db8f0 | — |
| block_67 | BlockNode | B67 | 0x6db8fc | — |
| block_68 | BlockNode | B68 | 0x6db908 | — |
| block_69 | BlockNode | B69 | 0x6db910 | — |
| block_70 | BlockNode | B70 | 0x6db914 | — |
| block_71 | BlockNode | B71 | 0x6db924 | — |
| block_72 | BlockNode | B72 | 0x6db928 | — |
| block_73 | BlockNode | B73 | 0x6db950 | — |
| stmt_0 | StmtNode | load | 0x6db2a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6db2a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6db2a4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6db2b8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6db2b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000437, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6db2b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6db2b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000b8c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6db2c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6db2c0 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (const, 0x4a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6db2c0 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0x4a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6db2c0 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6db2c0 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6db2c0 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6db2c0 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6db2c0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6db2c0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6db2c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6db2c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6db2c0 | 18 |
| expr_37 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6db2c0 | 19 |
| expr_39 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6db2c0 | 20 |
| expr_41 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6db2c0 | 21 |
| expr_43 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6db2c0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6db2c0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6db2c0 | 24 |
| expr_49 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6db2c0 | 25 |
| expr_51 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6db2c0 | 26 |
| expr_53 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6db2c0 | 27 |
| expr_55 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6db2c0 | 28 |
| expr_57 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6db2c0 | 29 |
| expr_59 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6db2c0 | 30 |
| expr_61 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6db2c4 | 31 |
| expr_63 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6db2c4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6db2c4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6db2cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6db2d0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6db2d4 | 36 |
| expr_73 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6db2d8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6db2d8 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6db2d8 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6db2d8 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6db2d8 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6db2d8 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6db2d8 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6db2d8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6db2d8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6db2d8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6db2d8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6db2d8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6db2d8 | 49 |
| expr_99 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6db2d8 | 50 |
| expr_101 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6db2d8 | 51 |
| expr_103 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6db2d8 | 52 |
| expr_105 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6db2d8 | 53 |
| expr_107 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6db2d8 | 54 |
| expr_109 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6db2d8 | 55 |
| expr_111 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6db2d8 | 56 |
| expr_113 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0x59, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6db2d8 | 57 |
| expr_115 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0x59, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6db2d8 | 58 |
| expr_117 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6db2d8 | 59 |
| expr_119 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6db2d8 | 60 |
| expr_121 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6db2d8 | 61 |
| expr_123 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6db2d8 | 62 |
| expr_125 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6db2dc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000ef0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6db2dc | 64 |
| expr_129 | ExprNode | (unique, 0x10000ef0, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6db2e0 | 65 |
| expr_131 | ExprNode | None (ram, 0x6db31c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6db2e4 | 66 |
| expr_133 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6db2e4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6db2e4 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6db2ec | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b94, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6db2ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000467, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6db2ec | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x6db2ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000b94, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6db2f0 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6db2f0 | 74 |
| expr_149 | ExprNode | None (ram, 0x6db31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x6db2fc | 75 |
| expr_151 | ExprNode | (unique, 0x100002fd, 12) (const, 0x1b1, 4), (unique, 0x10000477, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6db2fc | 76 |
| expr_153 | ExprNode | (unique, 0x10000477, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6db300 | 77 |
| expr_155 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6db300 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6db300 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6db314 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6db314 | 81 |
| expr_163 | ExprNode | (unique, 0x100003a7, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6db314 | 82 |
| expr_165 | ExprNode | (unique, 0x10000867, 8) (unique, 0x100003a7, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x6db314 | 83 |
| expr_167 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x10000867, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6db314 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000086f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | call | 0x6db318 | 85 |
| expr_171 | ExprNode | None (ram, 0x32b180, 8), (unique, 0x10000ef8, 12), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6db318 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (const, 0x9f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6db318 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0x9f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6db318 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6db318 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6db318 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6db318 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6db318 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6db318 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6db318 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6db318 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6db318 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6db318 | 97 |
| expr_195 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6db318 | 98 |
| expr_197 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6db318 | 99 |
| expr_199 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6db318 | 100 |
| expr_201 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6db318 | 101 |
| expr_203 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6db318 | 102 |
| expr_205 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6db318 | 103 |
| expr_207 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6db318 | 104 |
| expr_209 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6db318 | 105 |
| expr_211 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6db318 | 106 |
| expr_213 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0x9f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6db318 | 107 |
| expr_215 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0x9f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6db318 | 108 |
| expr_217 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0x9f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6db318 | 109 |
| expr_219 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0x9f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6db318 | 110 |
| expr_221 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0x9f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6db318 | 111 |
| expr_223 | ExprNode | (unique, 0x10000ef8, 12) (unique, 0x100002fd, 12) | — | — |
| stmt_224 | StmtNode | load | 0x6db31c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6db31c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6db31c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6db31c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6db31c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6db31c | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x6db31c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x6db31c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x6db31c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6db31c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6db31c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6db31c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6db31c | 124 |
| expr_249 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6db31c | 125 |
| expr_251 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6db31c | 126 |
| expr_253 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6db31c | 127 |
| expr_255 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6db31c | 128 |
| expr_257 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6db31c | 129 |
| expr_259 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6db31c | 130 |
| expr_261 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6db31c | 131 |
| expr_263 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6db31c | 132 |
| expr_265 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6db31c | 133 |
| expr_267 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6db31c | 134 |
| expr_269 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6db31c | 135 |
| expr_271 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6db31c | 136 |
| expr_273 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x6db31c | 137 |
| expr_275 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6db31c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6db324 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff7c, 2) (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | call | 0x6db32c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6db32c | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (const, 0xaa, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6db32c | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0xaa, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6db32c | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (const, 0xaa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6db32c | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0xaa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6db32c | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0xaa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6db32c | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0xaa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6db32c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6db32c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6db32c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xaa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6db32c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0xaa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6db32c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xaa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6db32c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6db32c | 153 |
| expr_307 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xaa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6db32c | 154 |
| expr_309 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xaa, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6db32c | 155 |
| expr_311 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0xaa, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6db32c | 156 |
| expr_313 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0xaa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6db32c | 157 |
| expr_315 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0xaa, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6db32c | 158 |
| expr_317 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0xaa, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6db32c | 159 |
| expr_319 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0xaa, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6db32c | 160 |
| expr_321 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0xaa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6db32c | 161 |
| expr_323 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0xaa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6db32c | 162 |
| expr_325 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0xaa, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6db32c | 163 |
| expr_327 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0xaa, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6db32c | 164 |
| expr_329 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0xaa, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6db32c | 165 |
| expr_331 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0xaa, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6db32c | 166 |
| expr_333 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0xaa, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6db330 | 167 |
| expr_335 | ExprNode | None (ram, 0x6db368, 1), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6db340 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6db348 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6db364 | 170 |
| expr_341 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4010, 8), (const, 0x40a00000, 4), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x6db364 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (const, 0xcf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6db364 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (const, 0xcf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6db364 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (const, 0xcf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6db364 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0xcf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6db364 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0xcf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6db364 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0xcf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6db364 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6db364 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6db364 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6db364 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6db364 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (const, 0xcf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6db364 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6db364 | 183 |
| expr_367 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xcf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6db364 | 184 |
| expr_369 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6db364 | 185 |
| expr_371 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (const, 0xcf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6db364 | 186 |
| expr_373 | ExprNode | (ram, 0xd9caac, 4) (ram, 0xd9caac, 4), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6db364 | 187 |
| expr_375 | ExprNode | (ram, 0xd9cab0, 4) (ram, 0xd9cab0, 4), (const, 0xcf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6db364 | 188 |
| expr_377 | ExprNode | (ram, 0xd9cab4, 4) (ram, 0xd9cab4, 4), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6db364 | 189 |
| expr_379 | ExprNode | (ram, 0xd9cab8, 4) (ram, 0xd9cab8, 4), (const, 0xcf, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6db364 | 190 |
| expr_381 | ExprNode | (ram, 0xd9cabc, 4) (ram, 0xd9cabc, 4), (const, 0xcf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6db364 | 191 |
| expr_383 | ExprNode | (ram, 0xd9cac0, 4) (ram, 0xd9cac0, 4), (const, 0xcf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6db364 | 192 |
| expr_385 | ExprNode | (ram, 0xd9cac4, 8) (ram, 0xd9cac4, 8), (const, 0xcf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6db364 | 193 |
| expr_387 | ExprNode | (ram, 0xd9cacc, 4) (ram, 0xd9cacc, 4), (const, 0xcf, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6db364 | 194 |
| expr_389 | ExprNode | (ram, 0xd9cad8, 8) (ram, 0xd9cad8, 8), (const, 0xcf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6db364 | 195 |
| expr_391 | ExprNode | (ram, 0xd9cae0, 2) (ram, 0xd9cae0, 2), (const, 0xcf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6db364 | 196 |
| expr_393 | ExprNode | (ram, 0xd9cae8, 8) (ram, 0xd9cae8, 8), (const, 0xcf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6db368 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe08, 8) (stack, 0xfffffffffffffe08, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6db368 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe20, 8) (stack, 0xfffffffffffffe20, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6db368 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe28, 8) (stack, 0xfffffffffffffe28, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6db368 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6db368 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x6db368 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x6db368 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x6db368 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x6db368 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x6db368 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff64, 8) (stack, 0xffffffffffffff64, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x6db368 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff7c, 2) (stack, 0xffffffffffffff7c, 2), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x6db368 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6db368 | 209 |
| expr_419 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6db368 | 210 |
| expr_421 | ExprNode | (ram, 0xd18378, 1) (ram, 0xd18378, 1), (ram, 0xd18378, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6db368 | 211 |
| expr_423 | ExprNode | (ram, 0xd9caa8, 4) (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6db368 | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6db2a4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6db2a4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6db2a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6db2b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | exact |
| 4 | 0x6db2b8 | (unique, 0x10000437, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000437, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 5 | 0x6db2b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6db2b8 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b8c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6db2c0 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 8 | 0x6db2c0 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x4a, 4) | inferred |
| 9 | 0x6db2c0 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x4a, 4) | inferred |
| 10 | 0x6db2c0 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x4a, 4) | inferred |
| 11 | 0x6db2c0 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x4a, 4) | inferred |
| 12 | 0x6db2c0 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x4a, 4) | inferred |
| 13 | 0x6db2c0 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x4a, 4) | inferred |
| 14 | 0x6db2c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4a, 4) | inferred |
| 15 | 0x6db2c0 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x4a, 4) | inferred |
| 16 | 0x6db2c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 17 | 0x6db2c0 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x4a, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x4a, 4) | inferred |
| 18 | 0x6db2c0 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x4a, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x4a, 4) | inferred |
| 19 | 0x6db2c0 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x4a, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x4a, 4) | inferred |
| 20 | 0x6db2c0 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x4a, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x4a, 4) | inferred |
| 21 | 0x6db2c0 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x4a, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x4a, 4) | inferred |
| 22 | 0x6db2c0 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x4a, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x6db2c0 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x4a, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x4a, 4) | inferred |
| 24 | 0x6db2c0 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x4a, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x6db2c0 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x4a, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x6db2c0 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x4a, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x4a, 4) | inferred |
| 27 | 0x6db2c0 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x4a, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x6db2c0 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x4a, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x6db2c0 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x4a, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x4a, 4) | inferred |
| 30 | 0x6db2c0 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x4a, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x6db2c4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6db2c4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 33 | 0x6db2c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x6db2cc | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6db2d0 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x6db2d4 | (register, 0x40e0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x40e0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 37 | 0x6db2d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x6db2d8 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x59, 4) | inferred |
| 39 | 0x6db2d8 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x59, 4) | inferred |
| 40 | 0x6db2d8 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x59, 4) | inferred |
| 41 | 0x6db2d8 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x59, 4) | inferred |
| 42 | 0x6db2d8 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x59, 4) | inferred |
| 43 | 0x6db2d8 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x59, 4) | inferred |
| 44 | 0x6db2d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | inferred |
| 45 | 0x6db2d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | inferred |
| 46 | 0x6db2d8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | inferred |
| 47 | 0x6db2d8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x59, 4) | inferred |
| 48 | 0x6db2d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 49 | 0x6db2d8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x59, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x59, 4) | inferred |
| 50 | 0x6db2d8 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x59, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x59, 4) | inferred |
| 51 | 0x6db2d8 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x59, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x59, 4) | inferred |
| 52 | 0x6db2d8 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x59, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x59, 4) | inferred |
| 53 | 0x6db2d8 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x59, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x59, 4) | inferred |
| 54 | 0x6db2d8 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x59, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x59, 4) | inferred |
| 55 | 0x6db2d8 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x59, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x59, 4) | inferred |
| 56 | 0x6db2d8 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x59, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x59, 4) | inferred |
| 57 | 0x6db2d8 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x59, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x59, 4) | inferred |
| 58 | 0x6db2d8 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x59, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x59, 4) | inferred |
| 59 | 0x6db2d8 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x59, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x59, 4) | inferred |
| 60 | 0x6db2d8 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x59, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x59, 4) | inferred |
| 61 | 0x6db2d8 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x59, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x59, 4) | inferred |
| 62 | 0x6db2d8 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x59, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x59, 4) | inferred |
| 63 | 0x6db2dc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000ef0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000ef0, 8) | inferred |
| 64 | 0x6db2dc | (unique, 0x10000ef0, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ef0, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x6db2e0 | if ((register, 0x108, 1)) goto (ram, 0x6db31c, 1) |  | (ram, 0x6db31c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6db2e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x6db2e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 68 | 0x6db2e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 69 | 0x6db2ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b94, 8) | exact |
| 70 | 0x6db2ec | (unique, 0x10000467, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000467, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 71 | 0x6db2ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x6db2ec | (unique, 0x10000b94, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6db2f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x6db2f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6db31c, 1) |  | (ram, 0x6db31c, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x6db2fc | (unique, 0x100002fd, 12) = *((const, 0x1b1, 4)) | (unique, 0x100002fd, 12) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 76 | 0x6db2fc | (unique, 0x10000477, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6db300 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x6db300 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 79 | 0x6db300 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 80 | 0x6db314 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6db314 | (unique, 0x100003a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003a7, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 82 | 0x6db314 | (unique, 0x10000867, 8) = ptradd((unique, 0x100003a7, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x10000867, 8) | (unique, 0x100003a7, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 83 | 0x6db314 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x30, 8)) | (unique, 0x1000086f, 8) | (unique, 0x10000867, 8), (const, 0x30, 8) | inferred |
| 84 | 0x6db314 | (unique, 0xc000, 8) = ptradd((unique, 0x1000086f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000086f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6db318 | (ram, 0x32b180, 8)((unique, 0x10000ef8, 12), (register, 0x5060, 4)) |  | (ram, 0x32b180, 8), (unique, 0x10000ef8, 12), (register, 0x5060, 4) | inferred |
| 86 | 0x6db318 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x9f, 4) | inferred |
| 87 | 0x6db318 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x9f, 4) | inferred |
| 88 | 0x6db318 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x9f, 4) | inferred |
| 89 | 0x6db318 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x9f, 4) | inferred |
| 90 | 0x6db318 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x9f, 4) | inferred |
| 91 | 0x6db318 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x9f, 4) | inferred |
| 92 | 0x6db318 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x6db318 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 94 | 0x6db318 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9f, 4) | inferred |
| 95 | 0x6db318 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x9f, 4) | inferred |
| 96 | 0x6db318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 97 | 0x6db318 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x9f, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x9f, 4) | inferred |
| 98 | 0x6db318 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x9f, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x9f, 4) | inferred |
| 99 | 0x6db318 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x9f, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x9f, 4) | inferred |
| 100 | 0x6db318 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x9f, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x9f, 4) | inferred |
| 101 | 0x6db318 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x9f, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x9f, 4) | inferred |
| 102 | 0x6db318 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x9f, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x9f, 4) | inferred |
| 103 | 0x6db318 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x9f, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x9f, 4) | inferred |
| 104 | 0x6db318 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x9f, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x9f, 4) | inferred |
| 105 | 0x6db318 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x9f, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x9f, 4) | inferred |
| 106 | 0x6db318 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x9f, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x9f, 4) | inferred |
| 107 | 0x6db318 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x9f, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x9f, 4) | inferred |
| 108 | 0x6db318 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x9f, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x9f, 4) | inferred |
| 109 | 0x6db318 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x9f, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x9f, 4) | inferred |
| 110 | 0x6db318 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x9f, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x9f, 4) | inferred |
| 111 | 0x6db318 | (unique, 0x10000ef8, 12) = cast((unique, 0x100002fd, 12)) | (unique, 0x10000ef8, 12) | (unique, 0x100002fd, 12) | inferred |
| 112 | 0x6db31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x6db31c | (stack, 0xfffffffffffffe08, 8) = phi((stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8), (st... | inferred |
| 114 | 0x6db31c | (stack, 0xfffffffffffffe20, 8) = phi((stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8), (st... | inferred |
| 115 | 0x6db31c | (stack, 0xfffffffffffffe28, 8) = phi((stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8), (st... | inferred |
| 116 | 0x6db31c | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (st... | inferred |
| 117 | 0x6db31c | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (st... | inferred |
| 118 | 0x6db31c | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (st... | inferred |
| 119 | 0x6db31c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 120 | 0x6db31c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 121 | 0x6db31c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 122 | 0x6db31c | (stack, 0xffffffffffffff64, 8) = phi((stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8), (st... | inferred |
| 123 | 0x6db31c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 124 | 0x6db31c | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 125 | 0x6db31c | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 126 | 0x6db31c | (ram, 0xd9caa8, 4) = phi((ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4) | inferred |
| 127 | 0x6db31c | (ram, 0xd9caac, 4) = phi((ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (ram, 0xd9caac, 4), (ram, 0xd9caac, 4) | inferred |
| 128 | 0x6db31c | (ram, 0xd9cab0, 4) = phi((ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4) | inferred |
| 129 | 0x6db31c | (ram, 0xd9cab4, 4) = phi((ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4) | inferred |
| 130 | 0x6db31c | (ram, 0xd9cab8, 4) = phi((ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4) | inferred |
| 131 | 0x6db31c | (ram, 0xd9cabc, 4) = phi((ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4) | inferred |
| 132 | 0x6db31c | (ram, 0xd9cac0, 4) = phi((ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4) | inferred |
| 133 | 0x6db31c | (ram, 0xd9cac4, 8) = phi((ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8) | inferred |
| 134 | 0x6db31c | (ram, 0xd9cacc, 4) = phi((ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4) | inferred |
| 135 | 0x6db31c | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 136 | 0x6db31c | (ram, 0xd9cae0, 2) = phi((ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | inferred |
| 137 | 0x6db31c | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 138 | 0x6db31c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 139 | 0x6db324 | (stack, 0xffffffffffffff7c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff7c, 2) | (const, 0x0, 2) | inferred |
| 140 | 0x6db32c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x6db32c | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0xaa, 4) | inferred |
| 142 | 0x6db32c | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xaa, 4) | inferred |
| 143 | 0x6db32c | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0xaa, 4) | inferred |
| 144 | 0x6db32c | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xaa, 4) | inferred |
| 145 | 0x6db32c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xaa, 4) | inferred |
| 146 | 0x6db32c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xaa, 4) | inferred |
| 147 | 0x6db32c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaa, 4) | inferred |
| 148 | 0x6db32c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaa, 4) | inferred |
| 149 | 0x6db32c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xaa, 4) | inferred |
| 150 | 0x6db32c | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xaa, 4) | inferred |
| 151 | 0x6db32c | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xaa, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xaa, 4) | inferred |
| 152 | 0x6db32c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 153 | 0x6db32c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xaa, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xaa, 4) | inferred |
| 154 | 0x6db32c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xaa, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xaa, 4) | inferred |
| 155 | 0x6db32c | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0xaa, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0xaa, 4) | inferred |
| 156 | 0x6db32c | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0xaa, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0xaa, 4) | inferred |
| 157 | 0x6db32c | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0xaa, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0xaa, 4) | inferred |
| 158 | 0x6db32c | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0xaa, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0xaa, 4) | inferred |
| 159 | 0x6db32c | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0xaa, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0xaa, 4) | inferred |
| 160 | 0x6db32c | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0xaa, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0xaa, 4) | inferred |
| 161 | 0x6db32c | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0xaa, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0xaa, 4) | inferred |
| 162 | 0x6db32c | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0xaa, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0xaa, 4) | inferred |
| 163 | 0x6db32c | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0xaa, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0xaa, 4) | inferred |
| 164 | 0x6db32c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xaa, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xaa, 4) | inferred |
| 165 | 0x6db32c | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0xaa, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0xaa, 4) | inferred |
| 166 | 0x6db32c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xaa, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xaa, 4) | inferred |
| 167 | 0x6db330 | if ((register, 0x4000, 1)) goto (ram, 0x6db368, 1) |  | (ram, 0x6db368, 1), (register, 0x4000, 1) | inferred |
| 168 | 0x6db340 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 169 | 0x6db348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 170 | 0x6db364 | (ram, 0x32d380, 8)((register, 0x4010, 8), (const, 0x40a00000, 4), (const, 0x1, 1), (register, 0x4010, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4010, 8), (const, 0x40a00000, 4), ... | inferred |
| 171 | 0x6db364 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0xcf, 4) | inferred |
| 172 | 0x6db364 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0xcf, 4) | inferred |
| 173 | 0x6db364 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0xcf, 4) | inferred |
| 174 | 0x6db364 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xcf, 4) | inferred |
| 175 | 0x6db364 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xcf, 4) | inferred |
| 176 | 0x6db364 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xcf, 4) | inferred |
| 177 | 0x6db364 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | inferred |
| 178 | 0x6db364 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcf, 4) | inferred |
| 179 | 0x6db364 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | inferred |
| 180 | 0x6db364 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0xcf, 4) | inferred |
| 181 | 0x6db364 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0xcf, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0xcf, 4) | inferred |
| 182 | 0x6db364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 183 | 0x6db364 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xcf, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xcf, 4) | inferred |
| 184 | 0x6db364 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0xcf, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0xcf, 4) | inferred |
| 185 | 0x6db364 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0xcf, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0xcf, 4) | inferred |
| 186 | 0x6db364 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0xcf, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0xcf, 4) | inferred |
| 187 | 0x6db364 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0xcf, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0xcf, 4) | inferred |
| 188 | 0x6db364 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0xcf, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0xcf, 4) | inferred |
| 189 | 0x6db364 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0xcf, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0xcf, 4) | inferred |
| 190 | 0x6db364 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0xcf, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0xcf, 4) | inferred |
| 191 | 0x6db364 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0xcf, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0xcf, 4) | inferred |
| 192 | 0x6db364 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0xcf, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0xcf, 4) | inferred |
| 193 | 0x6db364 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0xcf, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0xcf, 4) | inferred |
| 194 | 0x6db364 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0xcf, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0xcf, 4) | inferred |
| 195 | 0x6db364 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0xcf, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0xcf, 4) | inferred |
| 196 | 0x6db364 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0xcf, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0xcf, 4) | inferred |
| 197 | 0x6db368 | (stack, 0xfffffffffffffe08, 8) = phi((stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8) | inferred |
| 198 | 0x6db368 | (stack, 0xfffffffffffffe20, 8) = phi((stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8) | inferred |
| 199 | 0x6db368 | (stack, 0xfffffffffffffe28, 8) = phi((stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8) | inferred |
| 200 | 0x6db368 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 201 | 0x6db368 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 202 | 0x6db368 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 203 | 0x6db368 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 204 | 0x6db368 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 205 | 0x6db368 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 206 | 0x6db368 | (stack, 0xffffffffffffff64, 8) = phi((stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8) | inferred |
| 207 | 0x6db368 | (stack, 0xffffffffffffff7c, 2) = phi((stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 208 | 0x6db368 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 209 | 0x6db368 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 210 | 0x6db368 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 211 | 0x6db368 | (ram, 0xd9caa8, 4) = phi((ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4) | inferred |
| 212 | 0x6db368 | (ram, 0xd9caac, 4) = phi((ram, 0xd9caac, 4), (ram, 0xd9caac, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (ram, 0xd9caac, 4) | inferred |
| 213 | 0x6db368 | (ram, 0xd9cab0, 4) = phi((ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4) | inferred |
| 214 | 0x6db368 | (ram, 0xd9cab4, 4) = phi((ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4) | inferred |
| 215 | 0x6db368 | (ram, 0xd9cab8, 4) = phi((ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4) | inferred |
| 216 | 0x6db368 | (ram, 0xd9cabc, 4) = phi((ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4) | inferred |
| 217 | 0x6db368 | (ram, 0xd9cac0, 4) = phi((ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4) | inferred |
| 218 | 0x6db368 | (ram, 0xd9cac4, 8) = phi((ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8) | inferred |
| 219 | 0x6db368 | (ram, 0xd9cacc, 4) = phi((ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4) | inferred |
| 220 | 0x6db368 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 221 | 0x6db368 | (ram, 0xd9cae0, 2) = phi((ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | inferred |
| 222 | 0x6db368 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 223 | 0x6db36c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x6db36c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 225 | 0x6db36c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 226 | 0x6db38c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x6db38c | (unique, 0x100003b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003b7, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 228 | 0x6db38c | (unique, 0x1000087f, 8) = ptradd((unique, 0x100003b7, 8), (register, 0x40e0, 8), (const, 0x88, 8)) | (unique, 0x1000087f, 8) | (unique, 0x100003b7, 8), (register, 0x40e0, 8), (const, 0x88, 8) | inferred |
| 229 | 0x6db38c | (unique, 0x10000887, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x30, 8)) | (unique, 0x10000887, 8) | (unique, 0x1000087f, 8), (const, 0x30, 8) | inferred |
| 230 | 0x6db38c | (unique, 0xc000, 8) = ptradd((unique, 0x10000887, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000887, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 231 | 0x6db39c | (unique, 0x31600, 1) = int_equal((ram, 0xd9cad8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9cad8, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6db39c | if ((unique, 0x31600, 1)) goto (ram, 0x6db3a8, 1) |  | (ram, 0x6db3a8, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x6db3b4 | (ram, 0xd9cad8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cae0, 8)) | (ram, 0xd9cad8, 8) | (const, 0x0, 8), (const, 0xd9cae0, 8) | inferred |
| 234 | 0x6db3b8 | (ram, 0xd9cae0, 2) = copy((const, 0x1, 2)) | (ram, 0xd9cae0, 2) | (const, 0x1, 2) | inferred |
| 235 | 0x6db3bc | (ram, 0xd9cae8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb38, 8)) | (ram, 0xd9cae8, 8) | (const, 0x0, 8), (const, 0xd9cb38, 8) | inferred |
| 236 | 0x6db3c0 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 237 | 0x6db3c0 | (ram, 0xd9cae0, 2) = phi((ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | inferred |
| 238 | 0x6db3c0 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 239 | 0x6db3c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 240 | 0x6db3d4 | (stack, 0xfffffffffffffe40, 8) = piece((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 241 | 0x6db3d4 | (stack, 0xfffffffffffffe40, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe40, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x6db3d4 | (stack, 0xfffffffffffffe44, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe44, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x6db3d8 | (stack, 0xfffffffffffffe48, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe48, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x6db3dc | (ram, 0x32b450, 8)((ram, 0xd9cae8, 8), (register, 0x5100, 4), (unique, 0x10000f04, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (ram, 0xd9cae8, 8), (register, 0x5100, 4), (uni... | inferred |
| 245 | 0x6db3dc | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x10c, 4) | inferred |
| 246 | 0x6db3dc | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x10c, 4) | inferred |
| 247 | 0x6db3dc | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x10c, 4) | inferred |
| 248 | 0x6db3dc | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x10c, 4) | inferred |
| 249 | 0x6db3dc | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x10c, 4) | inferred |
| 250 | 0x6db3dc | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x10c, 4) | inferred |
| 251 | 0x6db3dc | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x10c, 4) | inferred |
| 252 | 0x6db3dc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x10c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x10c, 4) | inferred |
| 253 | 0x6db3dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x10c, 4) | inferred |
| 254 | 0x6db3dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10c, 4) | inferred |
| 255 | 0x6db3dc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10c, 4) | inferred |
| 256 | 0x6db3dc | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x10c, 4) | inferred |
| 257 | 0x6db3dc | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x10c, 4) | inferred |
| 258 | 0x6db3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 259 | 0x6db3dc | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x10c, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x10c, 4) | inferred |
| 260 | 0x6db3dc | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x10c, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x10c, 4) | inferred |
| 261 | 0x6db3dc | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x10c, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x10c, 4) | inferred |
| 262 | 0x6db3dc | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x10c, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x10c, 4) | inferred |
| 263 | 0x6db3dc | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x10c, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x10c, 4) | inferred |
| 264 | 0x6db3dc | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x10c, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x10c, 4) | inferred |
| 265 | 0x6db3dc | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x10c, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x10c, 4) | inferred |
| 266 | 0x6db3dc | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x10c, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x10c, 4) | inferred |
| 267 | 0x6db3dc | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x10c, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x10c, 4) | inferred |
| 268 | 0x6db3dc | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x10c, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x10c, 4) | inferred |
| 269 | 0x6db3dc | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x10c, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x10c, 4) | inferred |
| 270 | 0x6db3dc | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x10c, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x10c, 4) | inferred |
| 271 | 0x6db3dc | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x10c, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x10c, 4) | inferred |
| 272 | 0x6db3dc | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x10c, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x10c, 4) | inferred |
| 273 | 0x6db3dc | (unique, 0x10000f04, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f04, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x6db3e0 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 275 | 0x6db3e8 | (ram, 0xd9cac0, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac0, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x6db3ec | (ram, 0xd9cac4, 8) = piece((ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac8, 4), (ram, 0xd9cac4, 4) | inferred |
| 277 | 0x6db3ec | (ram, 0xd9cac4, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac4, 4) | (const, 0x0, 4) | inferred |
| 278 | 0x6db3ec | (ram, 0xd9cac8, 4) = copy((const, 0x0, 4)) | (ram, 0xd9cac8, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x6db3fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x6db3fc | (unique, 0x100004bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6db3fc | (unique, 0x1000096b, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x1000096b, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6db3fc | (unique, 0x10000b9c, 8) = ptrsub((unique, 0x1000096b, 8), (const, 0x0, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x1000096b, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6db3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b9c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b9c, 8), (const, 0x18, 8) | inferred |
| 284 | 0x6db400 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 285 | 0x6db404 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 286 | 0x6db404 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x131, 4) | inferred |
| 287 | 0x6db404 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x131, 4) | inferred |
| 288 | 0x6db404 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x131, 4) | inferred |
| 289 | 0x6db404 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x131, 4) | inferred |
| 290 | 0x6db404 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x131, 4) | inferred |
| 291 | 0x6db404 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x131, 4) | inferred |
| 292 | 0x6db404 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x131, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x131, 4) | inferred |
| 293 | 0x6db404 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x131, 4) | inferred |
| 294 | 0x6db404 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x131, 4) | inferred |
| 295 | 0x6db404 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x131, 4) | inferred |
| 296 | 0x6db404 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x131, 4) | inferred |
| 297 | 0x6db404 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x131, 4) | inferred |
| 298 | 0x6db404 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x131, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x131, 4) | inferred |
| 299 | 0x6db404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 300 | 0x6db404 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x131, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x131, 4) | inferred |
| 301 | 0x6db404 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x131, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x131, 4) | inferred |
| 302 | 0x6db404 | (ram, 0xd9caa8, 4) = indirect((register, 0x5000, 4), (const, 0x131, 4)) | (ram, 0xd9caa8, 4) | (register, 0x5000, 4), (const, 0x131, 4) | inferred |
| 303 | 0x6db404 | (ram, 0xd9caac, 4) = indirect((unique, 0x10000eb8, 4), (const, 0x131, 4)) | (ram, 0xd9caac, 4) | (unique, 0x10000eb8, 4), (const, 0x131, 4) | inferred |
| 304 | 0x6db404 | (ram, 0xd9cab0, 4) = indirect((unique, 0x10000ebc, 4), (const, 0x131, 4)) | (ram, 0xd9cab0, 4) | (unique, 0x10000ebc, 4), (const, 0x131, 4) | inferred |
| 305 | 0x6db404 | (ram, 0xd9cab4, 4) = indirect((unique, 0x10000ec0, 4), (const, 0x131, 4)) | (ram, 0xd9cab4, 4) | (unique, 0x10000ec0, 4), (const, 0x131, 4) | inferred |
| 306 | 0x6db404 | (ram, 0xd9cab8, 4) = indirect((unique, 0x10000ec4, 4), (const, 0x131, 4)) | (ram, 0xd9cab8, 4) | (unique, 0x10000ec4, 4), (const, 0x131, 4) | inferred |
| 307 | 0x6db404 | (ram, 0xd9cabc, 4) = indirect((unique, 0x10000ec8, 4), (const, 0x131, 4)) | (ram, 0xd9cabc, 4) | (unique, 0x10000ec8, 4), (const, 0x131, 4) | inferred |
| 308 | 0x6db404 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x131, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x131, 4) | inferred |
| 309 | 0x6db404 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x131, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x131, 4) | inferred |
| 310 | 0x6db404 | (ram, 0xd9cacc, 4) = indirect((unique, 0x10000ecc, 4), (const, 0x131, 4)) | (ram, 0xd9cacc, 4) | (unique, 0x10000ecc, 4), (const, 0x131, 4) | inferred |
| 311 | 0x6db404 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x131, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x131, 4) | inferred |
| 312 | 0x6db404 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x131, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x131, 4) | inferred |
| 313 | 0x6db404 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x131, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x131, 4) | inferred |
| 314 | 0x6db404 | (unique, 0x10000eb8, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000eb8, 4) | (register, 0x5000, 4) | inferred |
| 315 | 0x6db404 | (unique, 0x10000ebc, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ebc, 4) | (register, 0x5000, 4) | inferred |
| 316 | 0x6db404 | (unique, 0x10000ec0, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ec0, 4) | (register, 0x5100, 4) | inferred |
| 317 | 0x6db404 | (unique, 0x10000ec4, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ec4, 4) | (register, 0x5100, 4) | inferred |
| 318 | 0x6db404 | (unique, 0x10000ec8, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ec8, 4) | (register, 0x5100, 4) | inferred |
| 319 | 0x6db404 | (unique, 0x10000ecc, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000ecc, 4) | (register, 0x5100, 4) | inferred |
| 320 | 0x6db408 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000097b, 8) | exact |
| 321 | 0x6db408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x6db408 | (unique, 0x100004d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6db408 | (unique, 0x100004df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6db408 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6db408 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004df, 8), (const, 0x4, 8) | inferred |
| 326 | 0x6db40c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x6db40c | (unique, 0x100004ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6db40c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ef, 8), (const, 0x8, 8) | inferred |
| 329 | 0x6db410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 330 | 0x6db414 | (ram, 0x32a3b0, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 331 | 0x6db414 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x14c, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x14c, 4) | inferred |
| 332 | 0x6db414 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x14c, 4) | inferred |
| 333 | 0x6db414 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x14c, 4) | inferred |
| 334 | 0x6db414 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x14c, 4) | inferred |
| 335 | 0x6db414 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x14c, 4) | inferred |
| 336 | 0x6db414 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x14c, 4) | inferred |
| 337 | 0x6db414 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x14c, 4) | inferred |
| 338 | 0x6db414 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x14c, 4) | inferred |
| 339 | 0x6db414 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x14c, 4) | inferred |
| 340 | 0x6db414 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14c, 4) | inferred |
| 341 | 0x6db414 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14c, 4) | inferred |
| 342 | 0x6db414 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x14c, 4) | inferred |
| 343 | 0x6db414 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x14c, 4) | inferred |
| 344 | 0x6db414 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x14c, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x14c, 4) | inferred |
| 345 | 0x6db414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 346 | 0x6db414 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x14c, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x14c, 4) | inferred |
| 347 | 0x6db414 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x14c, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x14c, 4) | inferred |
| 348 | 0x6db414 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x14c, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x14c, 4) | inferred |
| 349 | 0x6db414 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x14c, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x14c, 4) | inferred |
| 350 | 0x6db414 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x14c, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x14c, 4) | inferred |
| 351 | 0x6db414 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x14c, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x14c, 4) | inferred |
| 352 | 0x6db414 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x14c, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x14c, 4) | inferred |
| 353 | 0x6db414 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x14c, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x14c, 4) | inferred |
| 354 | 0x6db414 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x14c, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x14c, 4) | inferred |
| 355 | 0x6db414 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x14c, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x14c, 4) | inferred |
| 356 | 0x6db414 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x14c, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x14c, 4) | inferred |
| 357 | 0x6db414 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x14c, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x14c, 4) | inferred |
| 358 | 0x6db414 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x14c, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x14c, 4) | inferred |
| 359 | 0x6db414 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x14c, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x14c, 4) | inferred |
| 360 | 0x6db41c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 361 | 0x6db424 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff7c, 2), (const, 0xffe1, 2)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff7c, 2), (const, 0xffe1, 2) | inferred |
| 362 | 0x6db424 | if ((unique, 0x2400, 1)) goto (ram, 0x6db820, 1) |  | (ram, 0x6db820, 1), (unique, 0x2400, 1) | inferred |
| 363 | 0x6db430 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 364 | 0x6db434 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x6db438 | (unique, 0x1000035e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000035e, 1) | (const, 0x1, 1) | inferred |
| 366 | 0x6db454 | branch((ram, 0x6db4b0, 1)) |  | (ram, 0x6db4b0, 1) | inferred |
| 367 | 0x6db454 | (unique, 0x10000e64, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000e64, 8) | (register, 0x4098, 8) | inferred |
| 368 | 0x6db454 | (unique, 0x10000e94, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000e94, 8) | (register, 0x5000, 8) | inferred |
| 369 | 0x6db45c | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x10000f34, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x10000f34, 8) | inferred |
| 370 | 0x6db45c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 371 | 0x6db45c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 372 | 0x6db45c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 373 | 0x6db45c | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x5a3, 4) | inferred |
| 374 | 0x6db45c | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x5a3, 4) | inferred |
| 375 | 0x6db45c | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x5a3, 4) | inferred |
| 376 | 0x6db45c | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x5a3, 4) | inferred |
| 377 | 0x6db45c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x5a3, 4) | inferred |
| 378 | 0x6db45c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x5a3, 4) | inferred |
| 379 | 0x6db45c | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x5a3, 4) | inferred |
| 380 | 0x6db45c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x5a3, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x5a3, 4) | inferred |
| 381 | 0x6db45c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5a3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5a3, 4) | inferred |
| 382 | 0x6db45c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5a3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5a3, 4) | inferred |
| 383 | 0x6db45c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5a3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5a3, 4) | inferred |
| 384 | 0x6db45c | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x5a3, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x5a3, 4) | inferred |
| 385 | 0x6db45c | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x5a3, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x5a3, 4) | inferred |
| 386 | 0x6db45c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a3, 4) | inferred |
| 387 | 0x6db45c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x5a3, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x5a3, 4) | inferred |
| 388 | 0x6db45c | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x5a3, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x5a3, 4) | inferred |
| 389 | 0x6db45c | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x5a3, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x5a3, 4) | inferred |
| 390 | 0x6db45c | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x5a3, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x5a3, 4) | inferred |
| 391 | 0x6db45c | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x5a3, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x5a3, 4) | inferred |
| 392 | 0x6db45c | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x5a3, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x5a3, 4) | inferred |
| 393 | 0x6db45c | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x5a3, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x5a3, 4) | inferred |
| 394 | 0x6db45c | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x5a3, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x5a3, 4) | inferred |
| 395 | 0x6db45c | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x5a3, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x5a3, 4) | inferred |
| 396 | 0x6db45c | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x5a3, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x5a3, 4) | inferred |
| 397 | 0x6db45c | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x5a3, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x5a3, 4) | inferred |
| 398 | 0x6db45c | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x5a3, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x5a3, 4) | inferred |
| 399 | 0x6db45c | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x5a3, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x5a3, 4) | inferred |
| 400 | 0x6db45c | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x5a3, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x5a3, 4) | inferred |
| 401 | 0x6db45c | (unique, 0x10000f34, 8) = cast((unique, 0x10000b7b, 8)) | (unique, 0x10000f34, 8) | (unique, 0x10000b7b, 8) | inferred |
| 402 | 0x6db460 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000993, 8) | exact |
| 403 | 0x6db460 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 404 | 0x6db460 | (unique, 0x10000507, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6db460 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6db460 | (unique, 0x10000993, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000993, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6db460 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050f, 8), (const, 0x4, 8) | inferred |
| 408 | 0x6db464 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x6db464 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 410 | 0x6db464 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x8, 8) | inferred |
| 411 | 0x6db468 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 412 | 0x6db46c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 413 | 0x6db470 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 414 | 0x6db474 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 415 | 0x6db478 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x6db478 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 417 | 0x6db47c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 418 | 0x6db480 | branch((ram, 0x6db5d4, 1)) |  | (ram, 0x6db5d4, 1) | inferred |
| 419 | 0x6db488 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000b73, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000b73, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6db488 | if ((unique, 0x31600, 1)) goto (ram, 0x6db800, 1) |  | (ram, 0x6db800, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x6db4a8 | (ram, 0x6dc648, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000f54, 8), (unique, 0x10000f5c, 8), (unique, 0x1000038f, 8), (register, 0x4028, 2), (ram, 0xd18377, 1)) |  | (ram, 0x6dc648, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 422 | 0x6db4a8 | (stack, 0xfffffffffffffe08, 8) = indirect((stack, 0xfffffffffffffe08, 8), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (const, 0x59f, 4) | inferred |
| 423 | 0x6db4a8 | (stack, 0xfffffffffffffe20, 8) = indirect((stack, 0xfffffffffffffe20, 8), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (const, 0x59f, 4) | inferred |
| 424 | 0x6db4a8 | (stack, 0xfffffffffffffe28, 8) = indirect((stack, 0xfffffffffffffe28, 8), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (const, 0x59f, 4) | inferred |
| 425 | 0x6db4a8 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x59f, 4) | inferred |
| 426 | 0x6db4a8 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x59f, 4) | inferred |
| 427 | 0x6db4a8 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x59f, 4) | inferred |
| 428 | 0x6db4a8 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x59f, 4) | inferred |
| 429 | 0x6db4a8 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x59f, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x59f, 4) | inferred |
| 430 | 0x6db4a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59f, 4) | inferred |
| 431 | 0x6db4a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59f, 4) | inferred |
| 432 | 0x6db4a8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x59f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x59f, 4) | inferred |
| 433 | 0x6db4a8 | (stack, 0xffffffffffffff64, 8) = indirect((stack, 0xffffffffffffff64, 8), (const, 0x59f, 4)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (const, 0x59f, 4) | inferred |
| 434 | 0x6db4a8 | (stack, 0xffffffffffffff7c, 2) = indirect((stack, 0xffffffffffffff7c, 2), (const, 0x59f, 4)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (const, 0x59f, 4) | inferred |
| 435 | 0x6db4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59f, 4) | inferred |
| 436 | 0x6db4a8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x59f, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x59f, 4) | inferred |
| 437 | 0x6db4a8 | (ram, 0xd18378, 1) = indirect((ram, 0xd18378, 1), (const, 0x59f, 4)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (const, 0x59f, 4) | inferred |
| 438 | 0x6db4a8 | (ram, 0xd9caa8, 4) = indirect((ram, 0xd9caa8, 4), (const, 0x59f, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (const, 0x59f, 4) | inferred |
| 439 | 0x6db4a8 | (ram, 0xd9caac, 4) = indirect((ram, 0xd9caac, 4), (const, 0x59f, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (const, 0x59f, 4) | inferred |
| 440 | 0x6db4a8 | (ram, 0xd9cab0, 4) = indirect((ram, 0xd9cab0, 4), (const, 0x59f, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (const, 0x59f, 4) | inferred |
| 441 | 0x6db4a8 | (ram, 0xd9cab4, 4) = indirect((ram, 0xd9cab4, 4), (const, 0x59f, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (const, 0x59f, 4) | inferred |
| 442 | 0x6db4a8 | (ram, 0xd9cab8, 4) = indirect((ram, 0xd9cab8, 4), (const, 0x59f, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (const, 0x59f, 4) | inferred |
| 443 | 0x6db4a8 | (ram, 0xd9cabc, 4) = indirect((ram, 0xd9cabc, 4), (const, 0x59f, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (const, 0x59f, 4) | inferred |
| 444 | 0x6db4a8 | (ram, 0xd9cac0, 4) = indirect((ram, 0xd9cac0, 4), (const, 0x59f, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (const, 0x59f, 4) | inferred |
| 445 | 0x6db4a8 | (ram, 0xd9cac4, 8) = indirect((ram, 0xd9cac4, 8), (const, 0x59f, 4)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (const, 0x59f, 4) | inferred |
| 446 | 0x6db4a8 | (ram, 0xd9cacc, 4) = indirect((ram, 0xd9cacc, 4), (const, 0x59f, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (const, 0x59f, 4) | inferred |
| 447 | 0x6db4a8 | (ram, 0xd9cad8, 8) = indirect((ram, 0xd9cad8, 8), (const, 0x59f, 4)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (const, 0x59f, 4) | inferred |
| 448 | 0x6db4a8 | (ram, 0xd9cae0, 2) = indirect((ram, 0xd9cae0, 2), (const, 0x59f, 4)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (const, 0x59f, 4) | inferred |
| 449 | 0x6db4a8 | (ram, 0xd9cae8, 8) = indirect((ram, 0xd9cae8, 8), (const, 0x59f, 4)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (const, 0x59f, 4) | inferred |
| 450 | 0x6db4a8 | (unique, 0x1000036f, 8) = ptrsub((const, 0x0, 8), (const, 0xd18354, 8)) | (unique, 0x1000036f, 8) | (const, 0x0, 8), (const, 0xd18354, 8) | inferred |
| 451 | 0x6db4a8 | (unique, 0x10000387, 8) = ptrsub((const, 0x0, 8), (const, 0xd18354, 8)) | (unique, 0x10000387, 8) | (const, 0x0, 8), (const, 0xd18354, 8) | inferred |
| 452 | 0x6db4a8 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x10, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (const, 0x10, 8) | inferred |
| 453 | 0x6db4a8 | (unique, 0x10000f54, 8) = cast((unique, 0x10000b73, 8)) | (unique, 0x10000f54, 8) | (unique, 0x10000b73, 8) | inferred |
| 454 | 0x6db4a8 | (unique, 0x10000f5c, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 4)) | (unique, 0x10000f5c, 8) | (unique, 0x1000036f, 8), (const, 0x0, 4) | inferred |
| 455 | 0x6db4ac | branch((ram, 0x6db800, 1)) |  | (ram, 0x6db800, 1) | inferred |
| 456 | 0x6db4b0 | (register, 0x4098, 8) = phi((unique, 0x10000e64, 8), (unique, 0x10000e6c, 8)) | (register, 0x4098, 8) | (unique, 0x10000e64, 8), (unique, 0x10000e6c, 8) | inferred |
| 457 | 0x6db4b0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 458 | 0x6db4b0 | (stack, 0xfffffffffffffdf0, 8) = phi((unique, 0x10000e94, 8), (stack, 0xfffffffffffffdf0, 8)) | (stack, 0xfffffffffffffdf0, 8) | (unique, 0x10000e94, 8), (stack, 0xfffffffffffffdf0, 8) | inferred |
| 459 | 0x6db4b0 | (stack, 0xfffffffffffffe08, 8) = phi((stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8)) | (stack, 0xfffffffffffffe08, 8) | (stack, 0xfffffffffffffe08, 8), (stack, 0xfffffffffffffe08, 8) | inferred |
| 460 | 0x6db4b0 | (stack, 0xfffffffffffffe20, 8) = phi((stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)) | (stack, 0xfffffffffffffe20, 8) | (stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8) | inferred |
| 461 | 0x6db4b0 | (stack, 0xfffffffffffffe28, 8) = phi((stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8)) | (stack, 0xfffffffffffffe28, 8) | (stack, 0xfffffffffffffe28, 8), (stack, 0xfffffffffffffe28, 8) | inferred |
| 462 | 0x6db4b0 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 463 | 0x6db4b0 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 464 | 0x6db4b0 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 465 | 0x6db4b0 | (stack, 0xfffffffffffffe40, 8) = phi((stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8) | inferred |
| 466 | 0x6db4b0 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 467 | 0x6db4b0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 468 | 0x6db4b0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 469 | 0x6db4b0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 470 | 0x6db4b0 | (stack, 0xffffffffffffff64, 8) = phi((stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8)) | (stack, 0xffffffffffffff64, 8) | (stack, 0xffffffffffffff64, 8), (stack, 0xffffffffffffff64, 8) | inferred |
| 471 | 0x6db4b0 | (stack, 0xffffffffffffff7c, 2) = phi((stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 2) | (stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 472 | 0x6db4b0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 473 | 0x6db4b0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 474 | 0x6db4b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 475 | 0x6db4b0 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 476 | 0x6db4b0 | (ram, 0xd18378, 1) = phi((ram, 0xd18378, 1), (ram, 0xd18378, 1)) | (ram, 0xd18378, 1) | (ram, 0xd18378, 1), (ram, 0xd18378, 1) | inferred |
| 477 | 0x6db4b0 | (ram, 0xd9caa8, 4) = phi((ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4)) | (ram, 0xd9caa8, 4) | (ram, 0xd9caa8, 4), (ram, 0xd9caa8, 4) | inferred |
| 478 | 0x6db4b0 | (ram, 0xd9caac, 4) = phi((ram, 0xd9caac, 4), (ram, 0xd9caac, 4)) | (ram, 0xd9caac, 4) | (ram, 0xd9caac, 4), (ram, 0xd9caac, 4) | inferred |
| 479 | 0x6db4b0 | (ram, 0xd9cab0, 4) = phi((ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4)) | (ram, 0xd9cab0, 4) | (ram, 0xd9cab0, 4), (ram, 0xd9cab0, 4) | inferred |
| 480 | 0x6db4b0 | (ram, 0xd9cab4, 4) = phi((ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4)) | (ram, 0xd9cab4, 4) | (ram, 0xd9cab4, 4), (ram, 0xd9cab4, 4) | inferred |
| 481 | 0x6db4b0 | (ram, 0xd9cab8, 4) = phi((ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4)) | (ram, 0xd9cab8, 4) | (ram, 0xd9cab8, 4), (ram, 0xd9cab8, 4) | inferred |
| 482 | 0x6db4b0 | (ram, 0xd9cabc, 4) = phi((ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4)) | (ram, 0xd9cabc, 4) | (ram, 0xd9cabc, 4), (ram, 0xd9cabc, 4) | inferred |
| 483 | 0x6db4b0 | (ram, 0xd9cac0, 4) = phi((ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4)) | (ram, 0xd9cac0, 4) | (ram, 0xd9cac0, 4), (ram, 0xd9cac0, 4) | inferred |
| 484 | 0x6db4b0 | (ram, 0xd9cac4, 8) = phi((ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8)) | (ram, 0xd9cac4, 8) | (ram, 0xd9cac4, 8), (ram, 0xd9cac4, 8) | inferred |
| 485 | 0x6db4b0 | (ram, 0xd9cacc, 4) = phi((ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4)) | (ram, 0xd9cacc, 4) | (ram, 0xd9cacc, 4), (ram, 0xd9cacc, 4) | inferred |
| 486 | 0x6db4b0 | (ram, 0xd9cad8, 8) = phi((ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8)) | (ram, 0xd9cad8, 8) | (ram, 0xd9cad8, 8), (ram, 0xd9cad8, 8) | inferred |
| 487 | 0x6db4b0 | (ram, 0xd9cae0, 2) = phi((ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2)) | (ram, 0xd9cae0, 2) | (ram, 0xd9cae0, 2), (ram, 0xd9cae0, 2) | inferred |
| 488 | 0x6db4b0 | (ram, 0xd9cae8, 8) = phi((ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8)) | (ram, 0xd9cae8, 8) | (ram, 0xd9cae8, 8), (ram, 0xd9cae8, 8) | inferred |
| 489 | 0x6db4b0 | (unique, 0x1000035d, 1) = phi((unique, 0x1000035e, 1), (unique, 0x10000359, 1)) | (unique, 0x1000035d, 1) | (unique, 0x1000035e, 1), (unique, 0x10000359, 1) | inferred |
| 490 | 0x6db4b4 | (unique, 0x2800, 1) = int_sless((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x2800, 1) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 491 | 0x6db4b4 | if ((unique, 0x2800, 1)) goto (ram, 0x6db4d8, 1) |  | (ram, 0x6db4d8, 1), (unique, 0x2800, 1) | inferred |
| 492 | 0x6db4c0 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 493 | 0x6db4c8 | (unique, 0x10000f1c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000f1c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x6db4c8 | (unique, 0x10000547, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000547, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 495 | 0x6db4c8 | (unique, 0x100009ab, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100009ab, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6db4c8 | (unique, 0x10000bb4, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x10, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x100009ab, 8), (const, 0x10, 8) | inferred |
| 497 | 0x6db4c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000bb4, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bb4, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 498 | 0x6db4c8 | (register, 0x40d8, 8) = cast((unique, 0x10000f1c, 8)) | (register, 0x40d8, 8) | (unique, 0x10000f1c, 8) | inferred |
| 499 | 0x6db4d0 | (unique, 0x10000ee0, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000ee0, 8) | (register, 0x40d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined1 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined1 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined1[16] | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -468 | local_1d4 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined1[12] | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x6db274\n0x6db2e0"]
    BB1["Block 1\n0x6db2e4\n0x6db2f0"]
    BB2["Block 2\n0x6db2f4\n0x6db318"]
    BB3["Block 3\n0x6db31c\n0x6db330"]
    BB4["Block 4\n0x6db334\n0x6db364"]
    BB5["Block 5\n0x6db368\n0x6db39c"]
    BB6["Block 6\n0x6db3a8\n0x6db3bc"]
    BB7["Block 7\n0x6db3c0\n0x6db424"]
    BB8["Block 8\n0x6db428\n0x6db454"]
    BB9["Block 9\n0x6db4b0\n0x6db4b4"]
    BB10["Block 10\n0x6db4d8\n0x6db4dc"]
    BB11["Block 11\n0x6db500\n0x6db518"]
    BB12["Block 12\n0x6db4e0\n0x6db4f8"]
    BB13["Block 13\n0x6db4b8\n0x6db4d0"]
    BB14["Block 14\n0x6db518\n0x6db518"]
    BB15["Block 15\n0x6db4f8\n0x6db4f8"]
    BB16["Block 16\n0x6db51c\n0x6db548"]
    BB17["Block 17\n0x6db54c\n0x6db56c"]
    BB18["Block 18\n0x6db56c\n0x6db56c"]
    BB19["Block 19\n0x6db570\n0x6db570"]
    BB20["Block 20\n0x6db574\n0x6db57c"]
    BB21["Block 21\n0x6db580\n0x6db584"]
    BB22["Block 22\n0x6db588\n0x6db58c"]
    BB23["Block 23\n0x6db590\n0x6db598"]
    BB24["Block 24\n0x6db59c\n0x6db59c"]
    BB25["Block 25\n0x6db5a0\n0x6db5a4"]
    BB26["Block 26\n0x6db5a8\n0x6db5a8"]
    BB27["Block 27\n0x6db5ac\n0x6db5b0"]
    BB28["Block 28\n0x6db5b4\n0x6db5b4"]
    BB29["Block 29\n0x6db458\n0x6db480"]
    BB30["Block 30\n0x6db5b8\n0x6db5d0"]
    BB31["Block 31\n0x6db5d4\n0x6db5e0"]
    BB32["Block 32\n0x6db5e4\n0x6db5e4"]
    BB33["Block 33\n0x6db770\n0x6db774"]
    BB34["Block 34\n0x6db778\n0x6db78c"]
    BB35["Block 35\n0x6db790\n0x6db7c8"]
    BB36["Block 36\n0x6db7cc\n0x6db7cc"]
    BB37["Block 37\n0x6db484\n0x6db488"]
    BB38["Block 38\n0x6db48c\n0x6db4ac"]
    BB39["Block 39\n0x6db7d0\n0x6db7f8"]
    BB40["Block 40\n0x6db5e8\n0x6db618"]
    BB41["Block 41\n0x6db65c\n0x6db664"]
    BB42["Block 42\n0x6db6e4\n0x6db6ec"]
    BB43["Block 43\n0x6db6f0\n0x6db6f8"]
    BB44["Block 44\n0x6db6fc\n0x6db714"]
    BB45["Block 45\n0x6db718\n0x6db748"]
    BB46["Block 46\n0x6db61c\n0x6db654"]
    BB47["Block 47\n0x6db654\n0x6db654"]
    BB48["Block 48\n0x6db654\n0x6db658"]
    BB49["Block 49\n0x6db74c\n0x6db758"]
    BB50["Block 50\n0x6db6d0\n0x6db75c"]
    BB51["Block 51\n0x6db6d8\n0x6db6e0"]
    BB52["Block 52\n0x6db668\n0x6db688"]
    BB53["Block 53\n0x6db68c\n0x6db6cc"]
    BB54["Block 54\n0x6db760\n0x6db76c"]
    BB55["Block 55\n0x6db800\n0x6db810"]
    BB56["Block 56\n0x6db814\n0x6db81c"]
    BB57["Block 57\n0x6db820\n0x6db828"]
    BB58["Block 58\n0x6db82c\n0x6db860"]
    BB59["Block 59\n0x6db864\n0x6db878"]
    BB60["Block 60\n0x6db888\n0x6db8a8"]
    BB61["Block 61\n0x6db8a8\n0x6db8a8"]
    BB62["Block 62\n0x6db8a8\n0x6db8bc"]
    BB63["Block 63\n0x6db8c0\n0x6db8dc"]
    BB64["Block 64\n0x6db8e0\n0x6db8e4"]
    BB65["Block 65\n0x6db8e8\n0x6db8ec"]
    BB66["Block 66\n0x6db8f0\n0x6db8f8"]
    BB67["Block 67\n0x6db8fc\n0x6db904"]
    BB68["Block 68\n0x6db908\n0x6db90c"]
    BB69["Block 69\n0x6db910\n0x6db910"]
    BB70["Block 70\n0x6db914\n0x6db920"]
    BB71["Block 71\n0x6db924\n0x6db924"]
    BB72["Block 72\n0x6db928\n0x6db94c"]
    BB73["Block 73\n0x6db950\n0x6db99c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB57
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB55
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB55
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB55
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB55
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB55
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB55
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB55
    BB39 -->|"fallthrough"| BB55
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB51
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB41
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB45
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB42
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB42
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB42
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB9
    BB56 -->|"branch false"| BB66
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB73
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6db274 | 0x6db2e0 | 0 | 2 |
| 1 | 0x6db2e4 | 0x6db2f0 | 1 | 2 |
| 2 | 0x6db2f4 | 0x6db318 | 1 | 1 |
| 3 | 0x6db31c | 0x6db330 | 3 | 2 |
| 4 | 0x6db334 | 0x6db364 | 1 | 1 |
| 5 | 0x6db368 | 0x6db39c | 2 | 2 |
| 6 | 0x6db3a8 | 0x6db3bc | 1 | 1 |
| 7 | 0x6db3c0 | 0x6db424 | 2 | 2 |
| 8 | 0x6db428 | 0x6db454 | 1 | 1 |
| 9 | 0x6db4b0 | 0x6db4b4 | 2 | 2 |
| 10 | 0x6db4d8 | 0x6db4dc | 1 | 2 |
| 11 | 0x6db500 | 0x6db518 | 1 | 1 |
| 12 | 0x6db4e0 | 0x6db4f8 | 1 | 1 |
| 13 | 0x6db4b8 | 0x6db4d0 | 1 | 1 |
| 14 | 0x6db518 | 0x6db518 | 2 | 1 |
| 15 | 0x6db4f8 | 0x6db4f8 | 2 | 2 |
| 16 | 0x6db51c | 0x6db548 | 1 | 2 |
| 17 | 0x6db54c | 0x6db56c | 1 | 2 |
| 18 | 0x6db56c | 0x6db56c | 1 | 1 |
| 19 | 0x6db570 | 0x6db570 | 2 | 2 |
| 20 | 0x6db574 | 0x6db57c | 1 | 2 |
| 21 | 0x6db580 | 0x6db584 | 1 | 2 |
| 22 | 0x6db588 | 0x6db58c | 1 | 2 |
| 23 | 0x6db590 | 0x6db598 | 1 | 2 |
| 24 | 0x6db59c | 0x6db59c | 4 | 2 |
| 25 | 0x6db5a0 | 0x6db5a4 | 1 | 2 |
| 26 | 0x6db5a8 | 0x6db5a8 | 2 | 2 |
| 27 | 0x6db5ac | 0x6db5b0 | 1 | 2 |
| 28 | 0x6db5b4 | 0x6db5b4 | 2 | 2 |
| 29 | 0x6db458 | 0x6db480 | 1 | 1 |
| 30 | 0x6db5b8 | 0x6db5d0 | 4 | 1 |
| 31 | 0x6db5d4 | 0x6db5e0 | 2 | 2 |
| 32 | 0x6db5e4 | 0x6db5e4 | 1 | 2 |
| 33 | 0x6db770 | 0x6db774 | 1 | 2 |
| 34 | 0x6db778 | 0x6db78c | 1 | 1 |
| 35 | 0x6db790 | 0x6db7c8 | 2 | 2 |
| 36 | 0x6db7cc | 0x6db7cc | 1 | 2 |
| 37 | 0x6db484 | 0x6db488 | 1 | 2 |
| 38 | 0x6db48c | 0x6db4ac | 1 | 1 |
| 39 | 0x6db7d0 | 0x6db7f8 | 1 | 1 |
| 40 | 0x6db5e8 | 0x6db618 | 1 | 1 |
| 41 | 0x6db65c | 0x6db664 | 2 | 1 |
| 42 | 0x6db6e4 | 0x6db6ec | 4 | 2 |
| 43 | 0x6db6f0 | 0x6db6f8 | 1 | 2 |
| 44 | 0x6db6fc | 0x6db714 | 1 | 1 |
| 45 | 0x6db718 | 0x6db748 | 2 | 2 |
| 46 | 0x6db61c | 0x6db654 | 1 | 2 |
| 47 | 0x6db654 | 0x6db654 | 1 | 1 |
| 48 | 0x6db654 | 0x6db658 | 2 | 1 |
| 49 | 0x6db74c | 0x6db758 | 1 | 2 |
| 50 | 0x6db6d0 | 0x6db75c | 1 | 1 |
| 51 | 0x6db6d8 | 0x6db6e0 | 2 | 2 |
| 52 | 0x6db668 | 0x6db688 | 1 | 2 |
| 53 | 0x6db68c | 0x6db6cc | 1 | 1 |
| 54 | 0x6db760 | 0x6db76c | 1 | 1 |
| 55 | 0x6db800 | 0x6db810 | 9 | 2 |
| 56 | 0x6db814 | 0x6db81c | 1 | 2 |
| 57 | 0x6db820 | 0x6db828 | 2 | 2 |
| 58 | 0x6db82c | 0x6db860 | 1 | 2 |
| 59 | 0x6db864 | 0x6db878 | 1 | 2 |
| 60 | 0x6db888 | 0x6db8a8 | 2 | 2 |
| 61 | 0x6db8a8 | 0x6db8a8 | 1 | 1 |
| 62 | 0x6db8a8 | 0x6db8bc | 2 | 1 |
| 63 | 0x6db8c0 | 0x6db8dc | 2 | 2 |
| 64 | 0x6db8e0 | 0x6db8e4 | 1 | 1 |
| 65 | 0x6db8e8 | 0x6db8ec | 2 | 1 |
| 66 | 0x6db8f0 | 0x6db8f8 | 3 | 2 |
| 67 | 0x6db8fc | 0x6db904 | 1 | 2 |
| 68 | 0x6db908 | 0x6db90c | 1 | 2 |
| 69 | 0x6db910 | 0x6db910 | 1 | 2 |
| 70 | 0x6db914 | 0x6db920 | 1 | 2 |
| 71 | 0x6db924 | 0x6db924 | 1 | 1 |
| 72 | 0x6db928 | 0x6db94c | 2 | 1 |
| 73 | 0x6db950 | 0x6db99c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x6db274\n0x6db2e3"]
    BB1["Block 1\n0x6db2e4\n0x6db2f3"]
    BB2["Block 2\n0x6db2f4\n0x6db31b"]
    BB3["Block 3\n0x6db31c\n0x6db333"]
    BB4["Block 4\n0x6db334\n0x6db367"]
    BB5["Block 5\n0x6db368\n0x6db39f"]
    BB6["Block 6\n0x6db3a0\n0x6db3a7"]
    BB7["Block 7\n0x6db3a8\n0x6db3bf"]
    BB8["Block 8\n0x6db3c0\n0x6db427"]
    BB9["Block 9\n0x6db428\n0x6db457"]
    BB10["Block 10\n0x6db458\n0x6db483"]
    BB11["Block 11\n0x6db484\n0x6db48b"]
    BB12["Block 12\n0x6db48c\n0x6db4af"]
    BB13["Block 13\n0x6db4b0\n0x6db4b7"]
    BB14["Block 14\n0x6db4b8\n0x6db4d3"]
    BB15["Block 15\n0x6db4d4\n0x6db4d7"]
    BB16["Block 16\n0x6db4d8\n0x6db4df"]
    BB17["Block 17\n0x6db4e0\n0x6db4fb"]
    BB18["Block 18\n0x6db4fc\n0x6db4ff"]
    BB19["Block 19\n0x6db500\n0x6db51b"]
    BB20["Block 20\n0x6db51c\n0x6db54b"]
    BB21["Block 21\n0x6db54c\n0x6db573"]
    BB22["Block 22\n0x6db574\n0x6db57f"]
    BB23["Block 23\n0x6db580\n0x6db587"]
    BB24["Block 24\n0x6db588\n0x6db58f"]
    BB25["Block 25\n0x6db590\n0x6db59b"]
    BB26["Block 26\n0x6db59c\n0x6db59f"]
    BB27["Block 27\n0x6db5a0\n0x6db5a7"]
    BB28["Block 28\n0x6db5a8\n0x6db5ab"]
    BB29["Block 29\n0x6db5ac\n0x6db5b3"]
    BB30["Block 30\n0x6db5b4\n0x6db5b7"]
    BB31["Block 31\n0x6db5b8\n0x6db5d3"]
    BB32["Block 32\n0x6db5d4\n0x6db5e3"]
    BB33["Block 33\n0x6db5e4\n0x6db5e7"]
    BB34["Block 34\n0x6db5e8\n0x6db61b"]
    BB35["Block 35\n0x6db61c\n0x6db65b"]
    BB36["Block 36\n0x6db65c\n0x6db667"]
    BB37["Block 37\n0x6db668\n0x6db68b"]
    BB38["Block 38\n0x6db68c\n0x6db6cf"]
    BB39["Block 39\n0x6db6d0\n0x6db6d7"]
    BB40["Block 40\n0x6db6d8\n0x6db6e3"]
    BB41["Block 41\n0x6db6e4\n0x6db6ef"]
    BB42["Block 42\n0x6db6f0\n0x6db6fb"]
    BB43["Block 43\n0x6db6fc\n0x6db717"]
    BB44["Block 44\n0x6db718\n0x6db74b"]
    BB45["Block 45\n0x6db74c\n0x6db75b"]
    BB46["Block 46\n0x6db75c\n0x6db75f"]
    BB47["Block 47\n0x6db760\n0x6db76f"]
    BB48["Block 48\n0x6db770\n0x6db777"]
    BB49["Block 49\n0x6db778\n0x6db78f"]
    BB50["Block 50\n0x6db790\n0x6db7cb"]
    BB51["Block 51\n0x6db7cc\n0x6db7cf"]
    BB52["Block 52\n0x6db7d0\n0x6db7fb"]
    BB53["Block 53\n0x6db7fc\n0x6db7ff"]
    BB54["Block 54\n0x6db800\n0x6db813"]
    BB55["Block 55\n0x6db814\n0x6db81f"]
    BB56["Block 56\n0x6db820\n0x6db82b"]
    BB57["Block 57\n0x6db82c\n0x6db863"]
    BB58["Block 58\n0x6db864\n0x6db87b"]
    BB59["Block 59\n0x6db87c\n0x6db883"]
    BB60["Block 60\n0x6db884\n0x6db887"]
    BB61["Block 61\n0x6db888\n0x6db8bf"]
    BB62["Block 62\n0x6db8c0\n0x6db8df"]
    BB63["Block 63\n0x6db8e0\n0x6db8e7"]
    BB64["Block 64\n0x6db8e8\n0x6db8ef"]
    BB65["Block 65\n0x6db8f0\n0x6db8fb"]
    BB66["Block 66\n0x6db8fc\n0x6db907"]
    BB67["Block 67\n0x6db908\n0x6db90f"]
    BB68["Block 68\n0x6db910\n0x6db913"]
    BB69["Block 69\n0x6db914\n0x6db923"]
    BB70["Block 70\n0x6db924\n0x6db927"]
    BB71["Block 71\n0x6db928\n0x6db94f"]
    BB72["Block 72\n0x6db950\n0x6db99f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB56
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB32
    BB11 -->|"CONDITIONAL JUMP"| BB54
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB54
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB53
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB53
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB53
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB10
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB53
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB48
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB37
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB40
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB35
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB39
    BB47 -->|"UNCONDITIONAL JUMP"| BB54
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB11
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB13
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB65
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB65
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6db274 | 0x6db2e3 | 28 |
| 1 | 0x6db2e4 | 0x6db2f3 | 4 |
| 2 | 0x6db2f4 | 0x6db31b | 10 |
| 3 | 0x6db31c | 0x6db333 | 6 |
| 4 | 0x6db334 | 0x6db367 | 13 |
| 5 | 0x6db368 | 0x6db39f | 14 |
| 6 | 0x6db3a0 | 0x6db3a7 | 2 |
| 7 | 0x6db3a8 | 0x6db3bf | 6 |
| 8 | 0x6db3c0 | 0x6db427 | 26 |
| 9 | 0x6db428 | 0x6db457 | 12 |
| 10 | 0x6db458 | 0x6db483 | 11 |
| 11 | 0x6db484 | 0x6db48b | 2 |
| 12 | 0x6db48c | 0x6db4af | 9 |
| 13 | 0x6db4b0 | 0x6db4b7 | 2 |
| 14 | 0x6db4b8 | 0x6db4d3 | 7 |
| 15 | 0x6db4d4 | 0x6db4d7 | 1 |
| 16 | 0x6db4d8 | 0x6db4df | 2 |
| 17 | 0x6db4e0 | 0x6db4fb | 7 |
| 18 | 0x6db4fc | 0x6db4ff | 1 |
| 19 | 0x6db500 | 0x6db51b | 7 |
| 20 | 0x6db51c | 0x6db54b | 12 |
| 21 | 0x6db54c | 0x6db573 | 10 |
| 22 | 0x6db574 | 0x6db57f | 3 |
| 23 | 0x6db580 | 0x6db587 | 2 |
| 24 | 0x6db588 | 0x6db58f | 2 |
| 25 | 0x6db590 | 0x6db59b | 3 |
| 26 | 0x6db59c | 0x6db59f | 1 |
| 27 | 0x6db5a0 | 0x6db5a7 | 2 |
| 28 | 0x6db5a8 | 0x6db5ab | 1 |
| 29 | 0x6db5ac | 0x6db5b3 | 2 |
| 30 | 0x6db5b4 | 0x6db5b7 | 1 |
| 31 | 0x6db5b8 | 0x6db5d3 | 7 |
| 32 | 0x6db5d4 | 0x6db5e3 | 4 |
| 33 | 0x6db5e4 | 0x6db5e7 | 1 |
| 34 | 0x6db5e8 | 0x6db61b | 13 |
| 35 | 0x6db61c | 0x6db65b | 16 |
| 36 | 0x6db65c | 0x6db667 | 3 |
| 37 | 0x6db668 | 0x6db68b | 9 |
| 38 | 0x6db68c | 0x6db6cf | 17 |
| 39 | 0x6db6d0 | 0x6db6d7 | 2 |
| 40 | 0x6db6d8 | 0x6db6e3 | 3 |
| 41 | 0x6db6e4 | 0x6db6ef | 3 |
| 42 | 0x6db6f0 | 0x6db6fb | 3 |
| 43 | 0x6db6fc | 0x6db717 | 7 |
| 44 | 0x6db718 | 0x6db74b | 13 |
| 45 | 0x6db74c | 0x6db75b | 4 |
| 46 | 0x6db75c | 0x6db75f | 1 |
| 47 | 0x6db760 | 0x6db76f | 4 |
| 48 | 0x6db770 | 0x6db777 | 2 |
| 49 | 0x6db778 | 0x6db78f | 6 |
| 50 | 0x6db790 | 0x6db7cb | 15 |
| 51 | 0x6db7cc | 0x6db7cf | 1 |
| 52 | 0x6db7d0 | 0x6db7fb | 11 |
| 53 | 0x6db7fc | 0x6db7ff | 1 |
| 54 | 0x6db800 | 0x6db813 | 5 |
| 55 | 0x6db814 | 0x6db81f | 3 |
| 56 | 0x6db820 | 0x6db82b | 3 |
| 57 | 0x6db82c | 0x6db863 | 14 |
| 58 | 0x6db864 | 0x6db87b | 6 |
| 59 | 0x6db87c | 0x6db883 | 2 |
| 60 | 0x6db884 | 0x6db887 | 1 |
| 61 | 0x6db888 | 0x6db8bf | 14 |
| 62 | 0x6db8c0 | 0x6db8df | 8 |
| 63 | 0x6db8e0 | 0x6db8e7 | 2 |
| 64 | 0x6db8e8 | 0x6db8ef | 2 |
| 65 | 0x6db8f0 | 0x6db8fb | 3 |
| 66 | 0x6db8fc | 0x6db907 | 3 |
| 67 | 0x6db908 | 0x6db90f | 2 |
| 68 | 0x6db910 | 0x6db913 | 1 |
| 69 | 0x6db914 | 0x6db923 | 4 |
| 70 | 0x6db924 | 0x6db927 | 1 |
| 71 | 0x6db928 | 0x6db94f | 10 |
| 72 | 0x6db950 | 0x6db99f | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 16 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 16 | 30 |
| 16 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 32 | 40 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 49 |
| 49 | 50 |
| 43 | 51 |
| 51 | 52 |
| 52 | 53 |
| 42 | 54 |
| 55 | 56 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 63 | 64 |
| 63 | 65 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 66 | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | vec | CVector * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b180, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x6dc648, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x31ddd0, 8) |
| call_arg | callee: (ram, 0x6dbc40, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000a93, 8) |
| global_write | addr: (unique, 0x10000d5c, 8) |
| global_write | addr: (unique, 0x10000d6c, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| call_arg | callee: (ram, 0x6dc2e8, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |

## Call Graph

```mermaid
flowchart LR
    FightStrike["FightStrike"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FightStrike
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FightStrike
    GetWeaponInfo_callee["GetWeaponInfo"]
    FightStrike -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FightStrike -->|"call"| FindPlayerPed_callee
    BreakGlassPhysically_callee["BreakGlassPhysically"]
    FightStrike -->|"call"| BreakGlassPhysically_callee
    IsPlayer_callee["IsPlayer"]
    FightStrike -->|"call"| IsPlayer_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    FightStrike -->|"call"| FindObjectsInRange_callee
    Set_callee["Set"]
    FightStrike -->|"call"| Set_callee
    CMatrix_callee["CMatrix"]
    FightStrike -->|"call"| CMatrix_callee
    SetTranslateOnly_callee["SetTranslateOnly"]
    FightStrike -->|"call"| SetTranslateOnly_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FightStrike -->|"call"| GetBoundCentre_callee
    FightHitObj_callee["FightHitObj"]
    FightStrike -->|"call"| FightHitObj_callee
    IsAlive_callee["IsAlive"]
    FightStrike -->|"call"| IsAlive_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FightStrike -->|"call"| GetBoundCentre_callee
    AnimatePedColModelSkinnedWorld_callee["AnimatePedColModelSkinnedWorld"]
    FightStrike -->|"call"| AnimatePedColModelSkinnedWorld_callee
    FightHitPed_callee["FightHitPed"]
    FightStrike -->|"call"| FightHitPed_callee
    None_callee[""]
    FightStrike -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FightStrike -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FightStrike -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    FightStrike -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    FightStrike -->|"call"| ProcessColModels_callee
    FightHitCar_callee["FightHitCar"]
    FightStrike -->|"call"| FightHitCar_callee
    IsPlayer_callee["IsPlayer"]
    FightStrike -->|"call"| IsPlayer_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    FightStrike -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    FightStrike -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FightStrike -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FightStrike -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FightStrike -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    FightStrike -->|"call"| _CEvent_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    FightStrike -->|"call"| RpAnimBlendClumpGetAssociation_callee
    _CMatrix_callee["~CMatrix"]
    FightStrike -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    FightStrike -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6db2c0` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6db2d8` | No | Yes | FindPlayerPed |
| `BreakGlassPhysically` | `CGlass` | `0x32b180` | `0x6db318` | No | Yes | BreakGlassPhysically |
| `IsPlayer` | `CPed` | `0x328750` | `0x6db32c` | No | Yes | IsPlayer |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x6db364` | No | Yes | FindObjectsInRange |
| `Set` | `CColSphere` | `0x32b450` | `0x6db3dc` | No | Yes | Set |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x6db404` | No | Yes | CMatrix |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x6db414` | No | Yes | SetTranslateOnly |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6db45c` | No | Yes | GetBoundCentre |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` | `0x6db4a8` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6db578` | No | Yes | IsAlive |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6db5bc` | No | Yes | GetBoundCentre |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x31ddd0` | `0x6db5fc` | No | Yes | AnimatePedColModelSkinnedWorld |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` | `0x6db644` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6db6a8` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6db77c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6db788` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x6db794` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x6db7c0` | No | Yes | ProcessColModels |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` | `0x6db7f4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6db824` | No | Yes | IsPlayer |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6db834` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6db86c` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x6db8c0` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6db8cc` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6db8e4` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x6db8ec` | No | Yes | ~CEvent |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6db91c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6db964` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x6db96c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec80` | — | — | INDIRECTION | No | Yes |
| `0x8eab18` | — | — | DATA | No | Yes |
| `0x6da368` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de2d0` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CTaskSimpleFight::FightStrike | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
