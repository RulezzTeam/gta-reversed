# Function: `ComputeVehiclePotentialCollisionResponse`

> **Qualified Name:** `CEventHandler::ComputeVehiclePotentialCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555220` |
| **Signature** | `void ComputeVehiclePotentialCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 507 |
| **Body Range** | `0x555220` .. `0x555a0b` |

## Function Metadata

**Comment:**

EventHandler.cpp:4055
DWARF DIE: 7cef90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehiclePotentialCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x555220
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehiclePotentialCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCorners @ 0x329370 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeMoveDirToAvoidEntity @ 0x31e6f0 | CPedGeometryAnalyser
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AnnoyPlayerPed @ 0x32ddc0 | CPlayerPed
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskComplexFleeEntity @ 0x3225e0 | CTaskComplexFleeEntity
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskComplexEvasiveStep @ 0x32c690 | CTaskComplexEvasiveStep
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x31a150 | CTaskComplexEvasiveDiveAndGetUp
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: float | float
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
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* EventHandler.cpp:4055
   DWARF DIE: 7cef90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehiclePotentialCollisionResponse(CEventHandler * this,
   CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehiclePotentialCollisionResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  bool bVar5;
  bool8 bVar6;
  int iVar7;
  uint uVar8;
  CTaskSimpleShakeFist *pCVar9;
  CEvent *pCVar10;
  CTaskComplexFleeEntity *this_00;
  CTaskSimpleRunTimedAnim *this_01;
  CTaskComplexEvasiveStep *this_02;
  CTaskComplexEvasiveDiveAndGetUp *this_03;
  CTaskComplexSequence *this_04;
  CTaskSimpleAchieveHeading *pCVar11;
  CPed *pCVar12;
  CPedIntelligence *pCVar13;
  CMatrix *pCVar14;
  CMatrix *pCVar15;
  CVehicle *pTargetVehicle;
  CPlayerPed *this_05;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  float fHeight;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_110;
  float fStack_10c;
  float local_108;
  CVector CStack_100;
  float afStack_f0 [4];
  CVector aCStack_e0 [4];
  CVector local_b0;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  
                    /* Unresolved local var: float sEdgeClipDist@[???]
                       Unresolved local var: CVector[4] corners@[DW_OP_fbreg: -160]
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +144]
                       Unresolved local var: float[4] ds@[DW_OP_breg31(sp): +128]
                       Unresolved local var: CEventPotentialGetRunOver *
                       pEventPotentialGetRunOver@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float fCarWidth@[???]
                       Unresolved local var: bool bAchieveHeading@[???]
                       Unresolved local var: CVector vMoveDir@[???]
                       Unresolved local var: CVector vRear@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: CVector vFront@[???]
                       Unresolved local var: float fLongDiff@[???]
                       Unresolved local var: float randNum@[???]
                       Unresolved local var: float fLatDiff@[???]
                       Unresolved local var: bool bCanPedSeeCar@[???]
                       Unresolved local var: CVector vPoint@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVehicle * GetThreatVehicle(CEventPotentialGetRunOver * this)
                        */
  pTargetVehicle = *(CVehicle **)&pEvent[1].m_iAccumulatedTime;
  if (pTargetVehicle == (CVehicle *)0x0) {
    return;
  }
  pCVar12 = this->m_pPed;
  if (((pCVar12->m_nPedFlags).field_0x1 & 1) != 0) {
    return;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar16 = pCVar15->xy;
  pCVar3 = pCVar2;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar17 = (pCVar3->m_translate).super_RwV3d.x;
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  uVar22 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  pCVar3 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar15 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar15->tx;
  }
  fVar18 = (pCVar3->m_translate).super_RwV3d.x;
  fVar19 = (CModelInfo::ms_modelInfoPtrs
            [(pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  uVar24 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  uVar20 = pCVar15->yy;
  uVar23 = pCVar15->zy;
  fHeight = (float)((ulong)uVar24 >> 0x20);
  CPedGeometryAnalyser::ComputeEntityBoundingBoxCorners(fHeight,(CEntity *)pTargetVehicle,&local_b0)
  ;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
  }
  CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes
            ((pCVar3->m_translate).super_RwV3d.z,(CEntity *)pTargetVehicle,aCStack_e0,afStack_f0);
  CPedGeometryAnalyser::ComputeMoveDirToAvoidEntity
            (this->m_pPed,(CEntity *)pTargetVehicle,&CStack_100);
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  local_110 = (local_b0.super_RwV3d.x + local_8c) * 0.5;
  fStack_10c = (local_b0.super_RwV3d.y + fStack_88) * 0.5;
  local_108 = (local_b0.super_RwV3d.z + local_84) * 0.5;
  local_120 = (fStack_a4 + local_98) * 0.5;
  fStack_11c = (local_a0 + fStack_94) * 0.5;
  local_118 = (fStack_9c + local_90) * 0.5;
  pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  pCVar12 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar15 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar33 = pCVar14->yy * (pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y +
           (pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * pCVar14->xy +
           (pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * pCVar14->zy;
  pfVar1 = &local_110;
  if (fVar33 <= 0.0) {
    pfVar1 = &local_120;
  }
  pCVar3 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar15 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar15->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar34 = (pCVar3->m_translate).super_RwV3d.x - *pfVar1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar21 = pCVar14->xx;
  fVar28 = (pCVar3->m_translate).super_RwV3d.y - pfVar1[1];
  fVar29 = (pCVar3->m_translate).super_RwV3d.z - pfVar1[2];
  fVar32 = pCVar14->yx;
  fVar31 = pCVar14->zx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar30 = pCVar14->yy * fVar28 + fVar34 * pCVar14->xy + fVar29 * pCVar14->zy;
  bVar5 = CPed::IsPlayer(pCVar12);
  if (bVar5) {
                    /* Begin: lexical_block_17
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
    fVar30 = ABS(fVar30);
    if (3.0 <= fVar30) {
      return;
    }
    if (fVar30 <= ABS(fVar33 * 50.0)) {
      return;
    }
    this_05 = (CPlayerPed *)this->m_pPed;
    if (1.0 <= ((this_05->super_CPed).m_pPlayerData)->m_moveBlendRatio) {
      return;
    }
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,(CPed *)this_05);
    if (bVar6 != '\0') {
      return;
    }
                    /* Begin: lexical_block_17_3
                       Unresolved local var: eWeaponType weaponType@[???] */
    CPlayerPed::AnnoyPlayerPed(this_05,false);
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CompVhclPotCollResp",this->m_pPed,(CEntity *)pTargetVehicle,0x5dc,-1,
               (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar4 = this->m_pPed->m_WeaponSlots[this->m_pPed->m_nCurrentWeapon].m_eWeaponType;
    if (WEAPONTYPE_MICRO_UZI < eVar4) {
      return;
    }
    if ((1 << (ulong)(eVar4 & WEAPONTYPE_M4) & 0x10c00021U) == 0) {
      return;
    }
    pCVar9 = CTask::operator_new(0x20);
    CTaskSimpleShakeFist::CTaskSimpleShakeFist(pCVar9);
    this->m_pTaskSecondaryPartialAnim = &pCVar9->super_CTaskSimple;
    return;
  }
  if (ABS(fVar33 * 50.0 * 2.0) <= ABS(fVar30)) {
    if (7 < (byte)(pTargetVehicle->super_CPhysical).super_CEntity.m_info) {
      return;
    }
    if (this->m_pPed->CharCreatedBy != '\x01') {
      return;
    }
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: CEvent * pExistingEvent@[???] */
    pCVar13 = this->m_pPed->m_pPedIntelligence;
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
    pCVar10 = (pCVar13->m_eventHandler).m_history.m_pCurrentEventPassive;
    if (pCVar10 == (CEvent *)0x0) {
      pCVar10 = (pCVar13->m_eventHandler).m_history.m_pCurrentEventActive;
    }
    if (pTargetVehicle->m_cHorn == 0) {
      return;
    }
    if ((pCVar10 != (CEvent *)0x0) && (iVar7 = (*pCVar10->_vptr_CEvent[2])(), iVar7 == 0xc)) {
      return;
    }
                    /* Begin: lexical_block_23_2 - Disjoint
                       Unresolved local var: int r@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar8 = rand();
    iVar7 = (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1000.0);
    if (iVar7 < 0x19) {
      if (this->m_pPed->m_nPedType != 6) {
                    /* Begin: lexical_block_23_2_2
                       Unresolved local var: int duration@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar8 = rand();
        this_00 = CTask::operator_new(0x50);
        CTaskComplexFleeEntity::CTaskComplexFleeEntity
                  (this_00,(CEntity *)pTargetVehicle,false,60.0,
                   (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 500.0) + 0x2ee,1000,1.0);
        this->m_pTaskEventResponse = (CTask *)this_00;
        return;
      }
    }
    else if (99 < iVar7) {
      if (iVar7 < 200) {
                    /* Begin: lexical_block_23_2_4
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar14 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar14->tx;
        }
        pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar15->tx;
        }
        fVar16 = CGeneral::GetRadianAngleBetweenPoints
                           ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                            (pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y)
        ;
        fVar16 = CGeneral::LimitRadianAngle(fVar16);
        pCVar11 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(pCVar11,fVar16,0.5,0.2);
        pCVar12 = this->m_pPed;
        this->m_pTaskEventResponse = (CTask *)pCVar11;
      }
      else {
        if (399 < iVar7) {
          return;
        }
        pCVar12 = this->m_pPed;
      }
      IKChainManager_c::LookAt
                (&g_ikChainMan,"CompVehiclePotCollResp",pCVar12,(CEntity *)pTargetVehicle,0x514,-1,
                 (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
      return;
    }
                    /* Begin: lexical_block_23_2_3
                       Unresolved local var: CTaskComplexSequence * pSeq@[???]
                       Unresolved local var: float fHeading@[???] */
    this_04 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_04);
    this->m_pTaskEventResponse = (CTask *)this_04;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar15->tx;
    }
    fVar16 = CGeneral::GetRadianAngleBetweenPoints
                       ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                        (pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y);
    fVar16 = CGeneral::LimitRadianAngle(fVar16);
    pCVar11 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(pCVar11,fVar16,0.5,0.2);
    CTaskComplexSequence::AddTask(this_04,(CTask *)pCVar11);
    pCVar9 = CTask::operator_new(0x20);
    CTaskSimpleShakeFist::CTaskSimpleShakeFist(pCVar9);
    CTaskComplexSequence::AddTask(this_04,(CTask *)pCVar9);
    return;
  }
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: float fNoAvoidChance@[???]
                       Unresolved local var: float fStepChance@[???]
                       Unresolved local var: float fDiveChance@[???]
                       Unresolved local var: float fCentreWidth@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
  iVar7 = rand();
                    /* Begin: inline float Abs(float f) */
  if (ABS(fVar33) <= 0.3) {
    if (ABS(fVar33) <= 0.05) {
      return;
    }
    fVar26 = 0.05;
    fVar25 = 0.7;
    fVar33 = 0.02;
    fVar30 = 0.1;
  }
  else {
    fVar33 = 0.05;
    fVar26 = 0.1;
    fVar25 = 0.175;
    fVar30 = 0.2;
  }
  fVar27 = (float)iVar7 * 4.656613e-10 + 0.0;
  if (((float)uVar22 - (float)uVar24) * (float)uVar20 + fVar16 * (fVar17 - fVar18) +
      ((float)((ulong)uVar22 >> 0x20) - fHeight) * (float)uVar23 <= 0.0) {
    if ((fVar26 < fVar27) && (pTargetVehicle->m_cHorn == 0)) {
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    if (fVar27 <= fVar33) {
LAB_005557e8:
      this_03 = CTask::operator_new(0x38);
      CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
                (this_03,pTargetVehicle,0,&CStack_100,true);
      this->m_pTaskEventResponse = (CTask *)this_03;
      return;
    }
LAB_00555764:
    this_02 = CTask::operator_new(0x30);
    CTaskComplexEvasiveStep::CTaskComplexEvasiveStep(this_02,(CEntity *)pTargetVehicle,&CStack_100);
    this->m_pTaskEventResponse = (CTask *)this_02;
  }
  else {
    if (ABS(fVar28 * fVar32 + fVar21 * fVar34 + fVar31 * fVar29) <= fVar19 - fVar25) {
      if (fVar30 <= fVar27) goto LAB_005557e8;
                    /* Begin: lexical_block_20_4 - Disjoint
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
      pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
      fVar16 = CGeneral::GetRadianAngleBetweenPoints
                         ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                          (pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y);
      fVar16 = CGeneral::LimitRadianAngle(fVar16);
      this->m_pPed->m_fDesiredHeading = fVar16;
      this->m_pPed->m_fCurrentHeading = fVar16;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar14 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar14 == (CMatrix *)0x0) {
        (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
             fVar16;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar14,fVar16);
      }
      this_01 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleHandsUp(CTaskSimpleHandsUp * this, int
                       iDuration) */
      CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                (this_01,ANIM_STD_PED,ANIM_STD_HANDSUP,4.0,-4.0,3000,0x19d,"HandsUp",false);
      (this_01->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleAnim_0092c0a0;
    }
    else {
      if (fVar30 * 0.5 <= fVar27) goto LAB_00555764;
                    /* Begin: lexical_block_20_3
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar15 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
      pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar15 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar15->tx;
      }
      fVar16 = CGeneral::GetRadianAngleBetweenPoints
                         ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                          (pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y);
      fVar16 = CGeneral::LimitRadianAngle(fVar16);
      this->m_pPed->m_fDesiredHeading = fVar16;
      this_01 = CTask::operator_new(0x20);
      CTaskSimpleShakeFist::CTaskSimpleShakeFist((CTaskSimpleShakeFist *)this_01);
    }
    this->m_pTaskEventResponse = (CTask *)this_01;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555248` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b1, 8)` | Load value from memory address |
| 1 | `0x555248` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x555248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x555248` | **CAST** | `(unique, 0x100010b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x555250` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x555250` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x555254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 7 | `0x555254` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x555258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x555258` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x555258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55525c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x55525c` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55525c` | **INT_AND** | `(unique, 0x100002aa, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x555264` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x555264` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x555264` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x555264` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x555264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000356, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55526c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x55526c` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55526c` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55526c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55526c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x555270` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x555270` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x555270` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x555270` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x555270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x555274` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x555274` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x555274` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x555274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x555278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x555278` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x555278` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x55527c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x55527c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x555280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x555284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x555288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x555288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010a1, 8), (unique, 0x100010a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x555288` | **COPY** | `(unique, 0x100010a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x555288` | **COPY** | `(unique, 0x100010a9, 8)` | `(unique, 0x100010b9, 8)` | Direct copy/assignment of a value |
| 44 | `0x555288` | **CAST** | `(unique, 0x100010b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x555290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f16, 8)` | Load value from memory address |
| 46 | `0x555290` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x555290` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x555290` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x555294` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x555294` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x555294` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x555294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x555298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x55529c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5552a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c1, 8)` | Load value from memory address |
| 56 | `0x5552a4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5552a4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5552a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5552a4` | **CAST** | `(unique, 0x100010c1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x5552a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5552a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001091, 8), (unique, 0x10001099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5552a8` | **COPY** | `(unique, 0x10001091, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x5552a8` | **COPY** | `(unique, 0x10001099, 8)` | `(unique, 0x100010c9, 8)` | Direct copy/assignment of a value |
| 64 | `0x5552a8` | **CAST** | `(unique, 0x100010c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x5552ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5552ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5552b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5552b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f86, 8)` | Load value from memory address |
| 69 | `0x5552b8` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5552b8` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5552b8` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000f1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5552c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f26, 8)` | Load value from memory address |
| 73 | `0x5552c4` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5552c4` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5552c4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5552c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a16, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5552c4` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5552c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100010d1, 8)` | Load value from memory address |
| 79 | `0x5552c8` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5552c8` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x10000a2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5552c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a3e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5552c8` | **CAST** | `(unique, 0x100010d1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x5552d0` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5552d0` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5552d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8)` | Load value from memory address |
| 86 | `0x5552d0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc9, 8)` | Load value from memory address |
| 87 | `0x5552dc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000fd1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x5552dc` | **INT_RIGHT** | `(unique, 0x10000fd1, 8)` | `(unique, 0x100010d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x5552dc` | **CAST** | `(unique, 0x100010d9, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 90 | `0x5552e0` | **CALL** | `` | `(ram, 0x329370, 8), (register, 0x5024, 4), (unique, 0x100010e1, 8), (...` | Direct function call |
| 91 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5552e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5552e0` | **CAST** | `(unique, 0x100010e1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x5552e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 105 | `0x5552e4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5552e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5552ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5552f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x5552f4` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5552f4` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5552f4` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5552f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5552f8` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5552f8` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5552f8` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000aa6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5552f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5552fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x555300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x555304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x555304` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001081, 8), (unique, 0x10001089, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x555304` | **COPY** | `(unique, 0x10001081, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x555304` | **COPY** | `(unique, 0x10001089, 8)` | `(unique, 0x100010e9, 8)` | Direct copy/assignment of a value |
| 123 | `0x555304` | **CAST** | `(unique, 0x100010e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x555308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x555308` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x555308` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x555308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x55530c` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100010f1, 8), (...` | Direct function call |
| 129 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55530c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x55530c` | **CAST** | `(unique, 0x100010f1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 142 | `0x555310` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000446, 8)` | Load value from memory address |
| 143 | `0x555310` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x555314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x55531c` | **CALL** | `` | `(ram, 0x31e6f0, 8), (register, 0x4000, 8), (unique, 0x100010f9, 8), (...` | Direct function call |
| 146 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x55531c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x55531c` | **CAST** | `(unique, 0x100010f9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 159 | `0x555334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 160 | `0x55533c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 161 | `0x555348` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point addition |
| 162 | `0x55534c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 163 | `0x555350` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| 164 | `0x555354` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 165 | `0x555358` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 166 | `0x55535c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 167 | `0x555360` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 168 | `0x555364` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 169 | `0x555368` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 170 | `0x55536c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 171 | `0x555370` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x555370` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 173 | `0x555374` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 174 | `0x555378` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 175 | `0x555378` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 176 | `0x55537c` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 177 | `0x555380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x555380` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x555380` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x555380` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x555380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x555384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000afe, 8)` | Load value from memory address |
| 183 | `0x555384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x555384` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x555384` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x555384` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x555384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000048e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x555384` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x555384` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x555384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x555384` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x555388` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 193 | `0x555388` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x55538c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x55538c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x55538c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004ee, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x55538c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x55538c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x555390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 200 | `0x555390` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 201 | `0x555390` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x555390` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x555394` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x555394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x555398` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x555398` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x555398` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x555398` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x555398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x55539c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5553a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x5553a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 213 | `0x5553a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x5553a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 215 | `0x5553a8` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x5553ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5553b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002b3, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5553b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001071, 8), (unique, 0x10001079, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5553b4` | **FLOAT_LESSEQUAL** | `(unique, 0x100002b3, 1)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 220 | `0x5553b4` | **COPY** | `(unique, 0x10001071, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 221 | `0x5553b4` | **COPY** | `(unique, 0x10001079, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 222 | `0x5553b8` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5553b8` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5553b8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5553b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5553bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x5553c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5553c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5553c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001061, 8), (unique, 0x10001069, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5553c4` | **COPY** | `(unique, 0x10001061, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x5553c4` | **COPY** | `(unique, 0x10001069, 8)` | `(unique, 0x10001101, 8)` | Direct copy/assignment of a value |
| 232 | `0x5553c4` | **CAST** | `(unique, 0x10001101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x5553c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 234 | `0x5553c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x5553c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5553cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8)` | Load value from memory address |
| 237 | `0x5553cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 238 | `0x5553cc` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5553cc` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5553cc` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5553cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5553cc` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5553cc` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5553d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x5553d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5553d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x5553d4` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5553d4` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5553d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5553d8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 251 | `0x5553dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 252 | `0x5553dc` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5553e0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 254 | `0x5553e4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 255 | `0x5553ec` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 256 | `0x5553ec` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x5553ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5553ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5553f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 260 | `0x5553f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 261 | `0x5553f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x5553f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 263 | `0x5553f8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x5553fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 265 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5553fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x555400` | **CBRANCH** | `` | `(ram, 0x5554f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 272 | `0x555404` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 273 | `0x55540c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 274 | `0x555410` | **CBRANCH** | `` | `(ram, 0x555918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x55541c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 276 | `0x555420` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 277 | `0x555428` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 278 | `0x555428` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x55542c` | **LOAD** | `(unique, 0x10001109, 8)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 280 | `0x55542c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x55542c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001109, 8)` | Type cast without changing bit representation |
| 282 | `0x555434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x555434` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x555434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x555438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x555438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x55543c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 288 | `0x555440` | **CBRANCH** | `` | `(ram, 0x555918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 289 | `0x555450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000316, 8), (unique, 0x10001111, 8)` | Direct function call |
| 290 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x555450` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x555450` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x555450` | **CAST** | `(unique, 0x10001111, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 298 | `0x555458` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x555458` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x555464` | **CALL** | `` | `(ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1)` | Direct function call |
| 301 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x555464` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x555468` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 308 | `0x555468` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5554ac` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000031e, 8), (unique, 0x100002f6, 8),...` | Direct function call |
| 310 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5554ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5554ac` | **COPY** | `(unique, 0x100002f6, 8)` | `(const, 0x84576c, 8)` | Direct copy/assignment of a value |
| 317 | `0x5554ac` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5554ac` | **CAST** | `(unique, 0x10001119, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 319 | `0x5554b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 320 | `0x5554b0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5554b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x5554b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 323 | `0x5554b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5554bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x5554bc` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5554bc` | **PTRADD** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b26, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x5554bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5554c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 329 | `0x5554c4` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5554cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 331 | `0x5554cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x5554cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 333 | `0x5554d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10c00021, 4)` | Bitwise AND |
| 334 | `0x5554d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x5554d8` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5554e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 337 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5554e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5554e8` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 344 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5554e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5554ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001121, 8)` | Store value to memory address |
| 351 | `0x5554ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5554ec` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x555504` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 354 | `0x555508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 355 | `0x555510` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 356 | `0x555514` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 357 | `0x555518` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 358 | `0x55551c` | **CBRANCH** | `` | `(ram, 0x555560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 359 | `0x555520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 360 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x555520` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x55552c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Floating-point absolute value |
| 367 | `0x555540` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 368 | `0x555540` | **CBRANCH** | `` | `(ram, 0x555658, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 369 | `0x555548` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 370 | `0x555550` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 371 | `0x555554` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e333333, 4)` | Direct copy/assignment of a value |
| 372 | `0x555558` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 373 | `0x55555c` | **BRANCH** | `` | `(ram, 0x555684, 1)` | Unconditional jump to target address |
| 374 | `0x555560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 375 | `0x555560` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x555560` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x555560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000696, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x555568` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10001129, 1)` | Unsigned integer less-than (<) |
| 379 | `0x555568` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x555568` | **CAST** | `(unique, 0x10001129, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 381 | `0x55556c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ae, 8)` | Load value from memory address |
| 382 | `0x55556c` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x555570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x555570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x555574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 386 | `0x555578` | **CBRANCH** | `` | `(ram, 0x555918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x55557c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x55557c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x555580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x555580` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x555580` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x555580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b66, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x555584` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 394 | `0x555584` | **CBRANCH** | `` | `(ram, 0x55558c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x555588` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x555588` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x555588` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000b7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x555588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x55558c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x55558c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x55558c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x555590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 403 | `0x555590` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x555594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x555594` | **CBRANCH** | `` | `(ram, 0x5555ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 406 | `0x555598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba6, 8)` | Load value from memory address |
| 407 | `0x555598` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x55559c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x55559c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x5555a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 411 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5555a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5555a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 418 | `0x5555a8` | **CBRANCH** | `` | `(ram, 0x555918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5555ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 420 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5555ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5555ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5555c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 433 | `0x5555c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 434 | `0x5555c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 435 | `0x5555cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 436 | `0x5555d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 437 | `0x5555d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 438 | `0x5555d8` | **CBRANCH** | `` | `(ram, 0x55581c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 439 | `0x5555dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 440 | `0x5555dc` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5555e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x5555e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5555e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 444 | `0x5555e8` | **CBRANCH** | `` | `(ram, 0x555824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x5555ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 446 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5555ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5555f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 453 | `0x5555fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 454 | `0x555600` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 455 | `0x555604` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 456 | `0x555608` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 457 | `0x555610` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2ee, 4)` | Integer addition |
| 458 | `0x555614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 459 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x555614` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x55564c` | **CALL** | `` | `(ram, 0x3225e0, 8), (register, 0x4000, 8), (unique, 0x1000114a, 8), (...` | Direct function call |
| 466 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x55564c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x55564c` | **CAST** | `(unique, 0x1000114a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 473 | `0x555650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001152, 8)` | Store value to memory address |
| 474 | `0x555650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x555650` | **CAST** | `(unique, 0x10001152, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 476 | `0x555668` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than-or-equal |
| 477 | `0x555668` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x555674` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 479 | `0x555678` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 480 | `0x55567c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 481 | `0x555680` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 482 | `0x555684` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x555684` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x555684` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x555684` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x555694` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 487 | `0x55569c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 488 | `0x55569c` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 489 | `0x55569c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x55569c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000fd9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x55569c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 492 | `0x55569c` | **INT_RIGHT** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10001182, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 493 | `0x55569c` | **CAST** | `(unique, 0x10001182, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 494 | `0x5556a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x1000118a, 4)` | Floating-point multiplication |
| 495 | `0x5556a0` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (unique, 0x1000118e, 4)` | Floating-point multiplication |
| 496 | `0x5556a0` | **CAST** | `(unique, 0x1000118a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 497 | `0x5556a0` | **CAST** | `(unique, 0x1000118e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 498 | `0x5556a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 499 | `0x5556a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x5556b0` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 501 | `0x5556b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 502 | `0x5556c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 503 | `0x5556c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 504 | `0x5556c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 505 | `0x5556c4` | **CBRANCH** | `` | `(ram, 0x55574c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 506 | `0x5556cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 507 | `0x5556d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 508 | `0x5556d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 509 | `0x5556d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 510 | `0x5556d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 511 | `0x5556dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 512 | `0x5556e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 513 | `0x5556e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 514 | `0x5556e8` | **CBRANCH** | `` | `(ram, 0x555784, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x5556ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 516 | `0x5556f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 517 | `0x5556f4` | **CBRANCH** | `` | `(ram, 0x555764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 518 | `0x5556f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x5556f8` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5556f8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5556f8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5556f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5556fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000706, 8)` | Load value from memory address |
| 524 | `0x5556fc` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x555700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x555704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 527 | `0x555708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x555708` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x555708` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000bb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x555708` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000bc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x555708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x55570c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 533 | `0x55570c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001031, 8), (unique, 0x10001039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x55570c` | **COPY** | `(unique, 0x10001031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 535 | `0x55570c` | **COPY** | `(unique, 0x10001039, 8)` | `(unique, 0x100011c2, 8)` | Direct copy/assignment of a value |
| 536 | `0x55570c` | **CAST** | `(unique, 0x100011c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 537 | `0x555710` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x555710` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x10000bee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x555710` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000bfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x555710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x555714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3e, 8)` | Load value from memory address |
| 542 | `0x555714` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 543 | `0x555714` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x555714` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x555714` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x555714` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000072e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x555714` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x555714` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000c26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x555718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x55571c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 551 | `0x555720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x555720` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001001, 8), (unique, 0x10001009, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x555720` | **COPY** | `(unique, 0x10001001, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 554 | `0x555720` | **COPY** | `(unique, 0x10001009, 8)` | `(unique, 0x100011ca, 8)` | Direct copy/assignment of a value |
| 555 | `0x555720` | **CAST** | `(unique, 0x100011ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 556 | `0x555724` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f8e, 8)` | Load value from memory address |
| 557 | `0x555724` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 558 | `0x555724` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x555724` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x555724` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(unique, 0x10000c3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x555724` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c4e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x555724` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000c36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x555724` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x555728` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 565 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x555728` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x55572c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 572 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x55572c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x555730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8)` | Load value from memory address |
| 579 | `0x555730` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x555738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 581 | `0x555738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x55573c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 583 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x55573c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x555744` | **CALL** | `` | `(ram, 0x331820, 8), (unique, 0x100011d2, 8)` | Direct function call |
| 590 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x555744` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x555744` | **CAST** | `(unique, 0x100011d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 597 | `0x555748` | **BRANCH** | `` | `(ram, 0x555914, 1)` | Unconditional jump to target address |
| 598 | `0x555750` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 599 | `0x555750` | **CBRANCH** | `` | `(ram, 0x55575c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x555754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x555754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x555758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 603 | `0x555758` | **CBRANCH** | `` | `(ram, 0x555810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 604 | `0x555760` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 605 | `0x555760` | **CBRANCH** | `` | `(ram, 0x5557e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x555768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 607 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x555768` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x55576c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x555778` | **CALL** | `` | `(ram, 0x32c690, 8), (register, 0x4000, 8), (unique, 0x100011b2, 8), (...` | Direct function call |
| 615 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x555778` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x555778` | **CAST** | `(unique, 0x100011b2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 622 | `0x55577c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011ba, 8)` | Store value to memory address |
| 623 | `0x55577c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x55577c` | **CAST** | `(unique, 0x100011ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 625 | `0x555780` | **BRANCH** | `` | `(ram, 0x555918, 1)` | Unconditional jump to target address |
| 626 | `0x555784` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 627 | `0x555788` | **CBRANCH** | `` | `(ram, 0x5557e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 628 | `0x55578c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 629 | `0x55578c` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x55578c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x55578c` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x55578c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x555790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 634 | `0x555790` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x555794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x555798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x55579c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x55579c` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x55579c` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000c6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x55579c` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(unique, 0x10000c7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x55579c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5557a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x5557a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001021, 8), (unique, 0x10001029, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5557a0` | **COPY** | `(unique, 0x10001021, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 645 | `0x5557a0` | **COPY** | `(unique, 0x10001029, 8)` | `(unique, 0x1000119a, 8)` | Direct copy/assignment of a value |
| 646 | `0x5557a0` | **CAST** | `(unique, 0x1000119a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 647 | `0x5557a4` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5557a4` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000ca6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5557a4` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000cb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5557a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5557a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4e, 8)` | Load value from memory address |
| 652 | `0x5557a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 653 | `0x5557a8` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5557a8` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5557a8` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5557a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5557a8` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5557a8` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000cde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5557ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5557b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 661 | `0x5557b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 662 | `0x5557b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ff1, 8), (unique, 0x10000ff9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5557b4` | **COPY** | `(unique, 0x10000ff1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 664 | `0x5557b4` | **COPY** | `(unique, 0x10000ff9, 8)` | `(unique, 0x100011a2, 8)` | Direct copy/assignment of a value |
| 665 | `0x5557b4` | **CAST** | `(unique, 0x100011a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 666 | `0x5557b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f96, 8)` | Load value from memory address |
| 667 | `0x5557b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 668 | `0x5557b8` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5557b8` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5557b8` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000cf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5557b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5557b8` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000cee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5557b8` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x10000f56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5557bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 675 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5557bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5557c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 682 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5557c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5557c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8)` | Load value from memory address |
| 689 | `0x5557c4` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5557c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 691 | `0x5557c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5557cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8)` | Load value from memory address |
| 693 | `0x5557cc` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5557d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 695 | `0x5557d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5557d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8)` | Load value from memory address |
| 697 | `0x5557d4` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5557d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x5557d8` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5557d8` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10000d2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5557d8` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000d3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5557d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5557dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 704 | `0x5557dc` | **CBRANCH** | `` | `(ram, 0x5558cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 705 | `0x5557e0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 706 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5557e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5557e4` | **BRANCH** | `` | `(ram, 0x5558d0, 1)` | Unconditional jump to target address |
| 713 | `0x5557ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 714 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5557ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5557f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x555804` | **CALL** | `` | `(ram, 0x31a150, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 722 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x555804` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x555808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001192, 8)` | Store value to memory address |
| 729 | `0x555808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x555808` | **CAST** | `(unique, 0x10001192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 731 | `0x555814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 732 | `0x555814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x555820` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x63, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 734 | `0x555820` | **CBRANCH** | `` | `(ram, 0x555940, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 735 | `0x555828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 736 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x555828` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x555830` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 743 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x555830` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x555834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8)` | Load value from memory address |
| 750 | `0x555834` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x555838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000115a, 8)` | Store value to memory address |
| 752 | `0x555838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x555838` | **CAST** | `(unique, 0x1000115a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 754 | `0x55583c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x55583c` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x55583c` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000082e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x55583c` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x55583c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x555840` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x555840` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x555840` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000d66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x555840` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x555840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x555844` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x555844` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000d9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x555844` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000dae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x555844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dbe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x555848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x55584c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 770 | `0x555850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x555850` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001051, 8), (unique, 0x10001059, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x555850` | **COPY** | `(unique, 0x10001051, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 773 | `0x555850` | **COPY** | `(unique, 0x10001059, 8)` | `(unique, 0x10001162, 8)` | Direct copy/assignment of a value |
| 774 | `0x555850` | **CAST** | `(unique, 0x10001162, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 775 | `0x555854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f5e, 8)` | Load value from memory address |
| 776 | `0x555854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 777 | `0x555854` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x555854` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x555854` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x555854` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000886, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x555854` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x555854` | **PTRSUB** | `(unique, 0x10000f5e, 8)` | `(unique, 0x10000dd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x555858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x55585c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 785 | `0x555860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 786 | `0x555860` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001041, 8), (unique, 0x10001049, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x555860` | **COPY** | `(unique, 0x10001041, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 788 | `0x555860` | **COPY** | `(unique, 0x10001049, 8)` | `(unique, 0x1000116a, 8)` | Direct copy/assignment of a value |
| 789 | `0x555860` | **CAST** | `(unique, 0x1000116a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 790 | `0x555864` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f9e, 8)` | Load value from memory address |
| 791 | `0x555864` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 792 | `0x555864` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x555864` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x555864` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000dee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x555864` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dfe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x555864` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x555864` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(unique, 0x10000f66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x555868` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 799 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x555868` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x55586c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 806 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x55586c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x555878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 813 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x555878` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x55589c` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 820 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x55589c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5558a8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10001172, 8)` | Direct function call |
| 827 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5558a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5558a8` | **CAST** | `(unique, 0x10001172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 834 | `0x5558b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 835 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5558b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5558b8` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 842 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5558b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5558c4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000117a, 8)` | Direct function call |
| 849 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5558c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5558c4` | **CAST** | `(unique, 0x1000117a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 856 | `0x5558cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 857 | `0x5558cc` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5558cc` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000e16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x5558cc` | **PTRSUB** | `(unique, 0x10000e36, 8)` | `(unique, 0x10000e26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5558cc` | **PTRSUB** | `(unique, 0x10000e46, 8)` | `(unique, 0x10000e36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5558cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e46, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5558d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5558d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 869 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5558d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x555900` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 876 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x555900` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x555900` | **COPY** | `(unique, 0x100002ee, 8)` | `(const, 0x843c75, 8)` | Direct copy/assignment of a value |
| 883 | `0x555910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa6, 8), (unique, 0x100011aa, 8)` | Store value to memory address |
| 884 | `0x555910` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0x92c0a0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x555910` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x555910` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x555910` | **PTRSUB** | `(unique, 0x10000f6e, 8)` | `(unique, 0x10000e5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x555910` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0x10000f6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x555910` | **CAST** | `(unique, 0x100011aa, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 890 | `0x555914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011da, 8)` | Store value to memory address |
| 891 | `0x555914` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x555914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x555914` | **CAST** | `(unique, 0x100011da, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 894 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 895 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 896 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 897 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 898 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 899 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 900 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 901 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 902 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 903 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 904 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 905 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 906 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 907 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 908 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 909 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 910 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 911 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 912 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 913 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 914 | `0x55593c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 915 | `0x555944` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 916 | `0x555944` | **CBRANCH** | `` | `(ram, 0x5559bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 917 | `0x555948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 918 | `0x555948` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x555948` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x555948` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x555948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x55594c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8)` | Load value from memory address |
| 923 | `0x55594c` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x555950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x555954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 926 | `0x555958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 927 | `0x555958` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x555958` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(unique, 0x10000e66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x555958` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(unique, 0x10000e76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x555958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x55595c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 932 | `0x55595c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001011, 8), (unique, 0x10001019, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x55595c` | **COPY** | `(unique, 0x10001011, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 934 | `0x55595c` | **COPY** | `(unique, 0x10001019, 8)` | `(unique, 0x1000112a, 8)` | Direct copy/assignment of a value |
| 935 | `0x55595c` | **CAST** | `(unique, 0x1000112a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 936 | `0x555960` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x555960` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000e9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x555960` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000eae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x555960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ebe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x555964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8)` | Load value from memory address |
| 941 | `0x555964` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 942 | `0x555964` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x555964` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x555964` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x555964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000916, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x555964` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x555964` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x555968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x55596c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 950 | `0x555970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x555970` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fe1, 8), (unique, 0x10000fe9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x555970` | **COPY** | `(unique, 0x10000fe1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 953 | `0x555970` | **COPY** | `(unique, 0x10000fe9, 8)` | `(unique, 0x10001132, 8)` | Direct copy/assignment of a value |
| 954 | `0x555970` | **CAST** | `(unique, 0x10001132, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 955 | `0x555974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fae, 8)` | Load value from memory address |
| 956 | `0x555974` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 957 | `0x555974` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x555974` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x555974` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000eee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x555974` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000efe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x555974` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000ee6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x555974` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x10000f7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x555978` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 964 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x555978` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x55597c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 971 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x55597c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x555988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 978 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x555988` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5559ac` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 985 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5559ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5559b0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000936, 8)` | Load value from memory address |
| 992 | `0x5559b0` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5559b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000113a, 8)` | Store value to memory address |
| 994 | `0x5559b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5559b4` | **CAST** | `(unique, 0x1000113a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 996 | `0x5559b8` | **BRANCH** | `` | `(ram, 0x5559c8, 1)` | Unconditional jump to target address |
| 997 | `0x5559c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x18f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 998 | `0x5559c0` | **CBRANCH** | `` | `(ram, 0x555918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 999 | `0x5559c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 1000 | `0x5559c4` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5559c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5559c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x555a04` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000326, 8), (unique, 0x100002fe, 8),...` | Direct function call |
| 1009 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x555a04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x555a04` | **COPY** | `(unique, 0x100002fe, 8)` | `(const, 0x845780, 8)` | Direct copy/assignment of a value |
| 1016 | `0x555a04` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x555a04` | **CAST** | `(unique, 0x10001142, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 409 | 8461 | 8052 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8461 | 8508 | 47 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8496 | 8497 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8497 | 8498 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8498 | 8499 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8499 | 8500 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8500 | 8500 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8482 | 8492 | 10 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8462 | 8508 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8463 | 8506 | 43 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8463 | 8508 | 45 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8479 | 8480 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8480 | 8481 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8481 | 8481 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8492 | 8493 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8493 | 8494 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8494 | 8495 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8495 | 8495 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8490 | 8491 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8491 | 8491 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8485 | 8486 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8486 | 8505 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8487 | 8505 | 18 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8483 | 8484 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8484 | 8484 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8469 | 8470 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8470 | 8471 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8471 | 8472 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8472 | 8473 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8473 | 8474 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8474 | 8475 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8475 | 8476 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8476 | 8477 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8477 | 8478 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8478 | 8478 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8488 | 8505 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8488 | 8489 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8489 | 8489 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8464 | 8465 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8465 | 8466 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8466 | 8467 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8467 | 8506 | 39 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8468 | 8506 | 38 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 8468 | 8468 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 405 | 8359 | 7954 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8359 | 8406 | 47 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8394 | 8395 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8395 | 8396 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8396 | 8397 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8397 | 8398 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8398 | 8398 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8380 | 8390 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8360 | 8406 | 46 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8361 | 8404 | 43 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8361 | 8406 | 45 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8377 | 8378 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8378 | 8379 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8379 | 8379 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8390 | 8391 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8391 | 8392 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8392 | 8393 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8393 | 8393 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8388 | 8389 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8389 | 8389 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8383 | 8384 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8384 | 8403 | 19 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8385 | 8403 | 18 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8381 | 8382 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8382 | 8382 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8367 | 8368 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8368 | 8369 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8369 | 8370 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8370 | 8371 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8371 | 8372 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8372 | 8373 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8373 | 8374 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8374 | 8375 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8375 | 8376 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8376 | 8376 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8386 | 8403 | 17 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8386 | 8387 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8387 | 8387 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8362 | 8363 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8363 | 8364 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8364 | 8365 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8365 | 8404 | 39 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8366 | 8404 | 38 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 8366 | 8366 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8662 | 8662 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8662 | 8663 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8663 | 8664 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 315 | 8664 | 8349 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 403 | 8614 | 8211 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8614 | 8661 | 47 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8649 | 8650 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8650 | 8651 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8651 | 8652 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8652 | 8653 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8653 | 8653 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8635 | 8645 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8615 | 8661 | 46 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8616 | 8659 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8616 | 8661 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8632 | 8633 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8633 | 8634 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8634 | 8634 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8645 | 8646 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8646 | 8647 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8647 | 8648 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8648 | 8648 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8643 | 8644 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8644 | 8644 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8638 | 8639 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8639 | 8658 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8640 | 8658 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8636 | 8637 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8637 | 8637 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8622 | 8623 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8623 | 8624 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8624 | 8625 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8625 | 8626 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8626 | 8627 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8627 | 8628 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8628 | 8629 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8629 | 8630 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8630 | 8631 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8631 | 8631 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8641 | 8658 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8641 | 8642 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8642 | 8642 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8617 | 8618 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8618 | 8619 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8619 | 8620 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8620 | 8659 | 39 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8621 | 8659 | 38 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 8621 | 8621 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 399 | 8512 | 8113 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8512 | 8559 | 47 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8547 | 8548 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8548 | 8549 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8549 | 8550 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8550 | 8551 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8551 | 8551 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8533 | 8543 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8513 | 8559 | 46 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8514 | 8557 | 43 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8514 | 8559 | 45 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8530 | 8531 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8531 | 8532 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8532 | 8532 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8543 | 8544 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8544 | 8545 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8545 | 8546 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8546 | 8546 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8541 | 8542 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8542 | 8542 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8536 | 8537 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8537 | 8556 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8538 | 8556 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8534 | 8535 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8535 | 8535 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8520 | 8521 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8521 | 8522 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8522 | 8523 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8523 | 8524 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8524 | 8525 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8525 | 8526 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8526 | 8527 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8527 | 8528 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8528 | 8529 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8529 | 8529 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8539 | 8556 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8539 | 8540 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8540 | 8540 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8515 | 8516 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8516 | 8517 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8517 | 8518 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8518 | 8557 | 39 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8519 | 8557 | 38 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 8519 | 8519 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 9121 | 9121 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 9121 | 9122 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 9122 | 9123 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 315 | 9123 | 8808 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9070 | 9070 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9070 | 9071 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9071 | 9072 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 363 | 9072 | 8709 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8968 | 8968 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8968 | 8969 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 8969 | 8970 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 353 | 8970 | 8617 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 8866 | 8866 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 8866 | 8867 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 8867 | 8868 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 358 | 8868 | 8510 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9223 | 9223 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9223 | 9224 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 9224 | 9225 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 348 | 9225 | 8877 |
| fVar34 | (register, 0x51e0, 4) | ? | — | 559 | 1083 | 524 |
| fVar31 | (register, 0x5160, 4) | ? | — | 589 | 1091 | 502 |
| fVar30 | (register, 0x5000, 4) | ? | — | 610 | 7597 | 6987 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1118 | 7791 | 6673 |
| fVar30 | (register, 0x5020, 4) | ? | — | 971 | 7666 | 6695 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1517 | 7666 | 6149 |
| fVar30 | (register, 0x5140, 4) | ? | — | 602 | 877 | 275 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1466 | 7662 | 6196 |
| fVar33 | (register, 0x5000, 4) | ? | — | 952 | 7662 | 6710 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1511 | 7662 | 6151 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 467 | 7845 | 7378 |
| fVar32 | (register, 0x5180, 4) | ? | — | 583 | 1078 | 495 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1360 | 1364 | 4 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1892 | 10392 | 8500 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1267 | 10351 | 9084 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1138 | 10331 | 9193 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 212 | 10451 | 10239 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 1738 | 10374 | 8636 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 411 | 10305 | 9894 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 68 | 10230 | 10162 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1556 | 10473 | 8917 |
| pTargetVehicle | (register, 0x40a0, 8) | ? | — | 45 | 10706 | 10661 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1913 | 10581 | 8668 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1288 | 10518 | 9230 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1159 | 10495 | 9336 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 1740 | 10549 | 8809 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 451 | 10289 | 9838 |
| pCVar15 | (register, 0x4060, 8) | ? | — | 66 | 10640 | 10574 |
| this_04 | (register, 0x4000, 8) | ? | — | 1729 | 10694 | 8965 |
| this_03 | (register, 0x4000, 8) | ? | — | 1415 | 10702 | 9287 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 425 | 10282 | 9857 |
| pCVar12 | (register, 0x4010, 8) | ? | — | 2043 | 3009 | 966 |
| pCVar12 | (register, 0x4010, 8) | ? | — | 2005 | 3009 | 1004 |
| pCVar12 | (register, 0x4010, 8) | ? | — | 2060 | 3009 | 949 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 50 | 10415 | 10365 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1979 | 10690 | 8711 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1823 | 10697 | 8874 |
| this_00 | (register, 0x4000, 8) | ? | — | 1690 | 10693 | 9003 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1568 | 10478 | 8910 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1558 | 2910 | 1352 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1562 | 2910 | 1348 |
| this_02 | (register, 0x4000, 8) | ? | — | 1237 | 10707 | 9470 |
| this_01 | (register, 0x4000, 8) | ? | — | 1226 | 10710 | 9484 |
| this_01 | (register, 0x4000, 8) | ? | — | 1368 | 10382 | 9014 |
| this_01 | (register, 0x40a0, 8) | ? | — | 3562 | 10711 | 7149 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1576 | 1582 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 918 | 1038 | 120 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1621 | 2057 | 436 |
| bVar6 | (register, 0x4000, 1) | ? | — | 700 | 703 | 3 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 791 | 10686 | 9895 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1854 | 10698 | 8844 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1589 | 1604 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1654 | 1662 | 8 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1068 | 7791 | 6723 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1446 | 4695 | 3249 |
| fVar26 | (register, 0x5060, 4) | ? | — | 959 | 4695 | 3736 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1499 | 4695 | 3196 |
| fVar29 | (register, 0x5120, 4) | ? | — | 575 | 1091 | 516 |
| fVar28 | (register, 0x5100, 4) | ? | — | 570 | 1078 | 508 |
| uVar24 | (register, 0x5020, 8) | ? | — | 172 | 10677 | 10505 |
| uVar23 | (register, 0x5004, 4) | ? | — | 10643 | 10701 | 58 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1098 | 4440 | 3342 |
| fVar25 | (register, 0x5040, 4) | ? | — | 965 | 4440 | 3475 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1505 | 4440 | 2935 |
| fHeight | (register, 0x5024, 4) | ? | — | 193 | 4077 | 3884 |
| uVar20 | (register, 0x5000, 4) | ? | — | 10642 | 10700 | 58 |
| fVar19 | (register, 0x5000, 4) | ? | — | 166 | 1098 | 932 |
| uVar22 | (register, 0x5000, 8) | ? | — | 143 | 10699 | 10556 |
| fVar21 | (register, 0x5000, 4) | ? | — | 565 | 1083 | 518 |
| fVar16 | (register, 0x5000, 4) | ? | — | 82 | 1031 | 949 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1971 | 1973 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1973 | 2003 | 30 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1815 | 1817 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1817 | 1847 | 30 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1346 | 1348 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1348 | 1410 | 62 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1217 | 1219 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1219 | 1224 | 5 |
| pEvent | (register, 0x4008, 8) | ? | — | 10207 | 10207 | 0 |
| this_05 | (register, 0x40a8, 8) | ? | — | 709 | 10684 | 9975 |
| fVar18 | (register, 0x5000, 4) | ? | — | 157 | 1000 | 843 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| fVar17 | (register, 0x5000, 4) | ? | — | 111 | 1000 | 889 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 401 | 8563 | 8162 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8563 | 8610 | 47 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8598 | 8599 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8599 | 8600 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8600 | 8601 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8601 | 8602 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8602 | 8602 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8584 | 8594 | 10 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8564 | 8610 | 46 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8565 | 8608 | 43 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8565 | 8610 | 45 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8581 | 8582 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8582 | 8583 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8583 | 8583 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8594 | 8595 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8595 | 8596 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8596 | 8597 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8597 | 8597 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8592 | 8593 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8593 | 8593 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8587 | 8588 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8588 | 8607 | 19 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8589 | 8607 | 18 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8585 | 8586 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8586 | 8586 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8571 | 8572 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8572 | 8573 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8573 | 8574 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8574 | 8575 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8575 | 8576 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8576 | 8577 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8577 | 8578 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8578 | 8579 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8579 | 8580 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8580 | 8580 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8590 | 8607 | 17 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8590 | 8591 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8591 | 8591 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8566 | 8567 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8567 | 8568 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8568 | 8569 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8569 | 8608 | 39 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8570 | 8608 | 38 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 8570 | 8570 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 407 | 8410 | 8003 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8410 | 8457 | 47 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8445 | 8446 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8446 | 8447 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8447 | 8448 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8448 | 8449 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8449 | 8449 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8431 | 8441 | 10 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8411 | 8457 | 46 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8412 | 8455 | 43 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8412 | 8457 | 45 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8428 | 8429 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8429 | 8430 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8430 | 8430 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8441 | 8442 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8442 | 8443 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8443 | 8444 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8444 | 8444 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8439 | 8440 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8440 | 8440 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8434 | 8435 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8435 | 8454 | 19 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8436 | 8454 | 18 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8432 | 8433 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8433 | 8433 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8418 | 8419 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8419 | 8420 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8420 | 8421 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8421 | 8422 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8422 | 8423 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8423 | 8424 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8424 | 8425 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8425 | 8426 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8426 | 8427 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8427 | 8427 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8437 | 8454 | 17 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8437 | 8438 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8438 | 8438 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8413 | 8414 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8414 | 8415 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8415 | 8416 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8416 | 8455 | 39 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8417 | 8455 | 38 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 8417 | 8417 | 0 |
| this | (register, 0x4000, 8) | ? | — | 10209 | 10402 | 193 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2310 | 10232 | 7922 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2309 | 10431 | 8122 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2308 | 10452 | 8144 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2306 | 10298 | 7992 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2295 | 10583 | 8288 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2304 | 10551 | 8247 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2297 | 10520 | 8223 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2299 | 10497 | 8198 |
| pCVar3 | (unique, 0x10000fe1, 8) | ? | — | 2295 | 10646 | 8351 |
| pCVar3 | (unique, 0x10000fe9, 8) | ? | — | 2295 | 10647 | 8352 |
| pCVar3 | (unique, 0x10000ff1, 8) | ? | — | 2297 | 10648 | 8351 |
| pCVar3 | (unique, 0x10000ff9, 8) | ? | — | 2297 | 10649 | 8352 |
| pCVar3 | (unique, 0x10001001, 8) | ? | — | 2299 | 10650 | 8351 |
| pCVar3 | (unique, 0x10001009, 8) | ? | — | 2299 | 10651 | 8352 |
| pCVar3 | (unique, 0x10001041, 8) | ? | — | 2304 | 10658 | 8354 |
| pCVar3 | (unique, 0x10001049, 8) | ? | — | 2304 | 10659 | 8355 |
| pCVar3 | (unique, 0x10001061, 8) | ? | — | 2306 | 10662 | 8356 |
| pCVar3 | (unique, 0x10001069, 8) | ? | — | 2306 | 10663 | 8357 |
| pCVar3 | (unique, 0x10001081, 8) | ? | — | 2308 | 10666 | 8358 |
| pCVar3 | (unique, 0x10001089, 8) | ? | — | 2308 | 10667 | 8359 |
| pCVar3 | (unique, 0x10001091, 8) | ? | — | 2309 | 10668 | 8359 |
| pCVar3 | (unique, 0x10001099, 8) | ? | — | 2309 | 10669 | 8360 |
| pCVar3 | (unique, 0x100010a1, 8) | ? | — | 2310 | 10670 | 8360 |
| pCVar3 | (unique, 0x100010a9, 8) | ? | — | 2310 | 10671 | 8361 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 10228 | 10670 | 442 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2302 | 10333 | 8031 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2301 | 10353 | 8052 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2305 | 10376 | 8071 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2300 | 10394 | 8094 |
| pCVar2 | (unique, 0x10001011, 8) | ? | — | 2300 | 10652 | 8352 |
| pCVar2 | (unique, 0x10001019, 8) | ? | — | 2300 | 10653 | 8353 |
| pCVar2 | (unique, 0x10001021, 8) | ? | — | 2301 | 10654 | 8353 |
| pCVar2 | (unique, 0x10001029, 8) | ? | — | 2301 | 10655 | 8354 |
| pCVar2 | (unique, 0x10001031, 8) | ? | — | 2302 | 10656 | 8354 |
| pCVar2 | (unique, 0x10001039, 8) | ? | — | 2302 | 10657 | 8355 |
| pCVar2 | (unique, 0x10001051, 8) | ? | — | 2305 | 10660 | 8355 |
| pCVar2 | (unique, 0x10001059, 8) | ? | — | 2305 | 10661 | 8356 |
| bVar5 | (register, 0x4000, 1) | ? | — | 604 | 609 | 5 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 762 | 778 | 16 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9172 | 9172 | 0 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9172 | 9173 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 9173 | 9174 | 1 |
| fStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 332 | 9174 | 8842 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 524 | 10297 | 9773 |
| pfVar1 | (unique, 0x10001071, 8) | ? | — | 2307 | 10664 | 8357 |
| pfVar1 | (unique, 0x10001079, 8) | ? | — | 2307 | 10665 | 8358 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 8917 | 8917 | 0 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 8917 | 8918 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 8918 | 8919 | 1 |
| fStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 363 | 8919 | 8556 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 9019 | 9019 | 0 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 9019 | 9020 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 9020 | 9021 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 358 | 9021 | 8663 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 8815 | 8815 | 0 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 8815 | 8816 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 8816 | 8817 | 1 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 353 | 8817 | 8464 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5555ac | INDIRECT@0x5555ac |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5555ac | INDIRECT@0x5555ac |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5555ac | INDIRECT@0x5555ac |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5555ac | INDIRECT@0x5555ac |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| fVar30 | (register, 0x5020, 4) | 0x555684 | FLOAT_LESSEQUAL@0x555784, FLOAT_MULT@0x5556ec |
| fVar33 | (register, 0x5000, 4) | 0x555684 | FLOAT_LESSEQUAL@0x555760 |
| pCVar12 | (register, 0x4010, 8) | 0x5559c8 | CALL@0x555a04 |
| pCVar10 | (register, 0x4000, 8) | 0x55558c | INT_NOTEQUAL@0x555594, PTRSUB@0x555598 |
| this_01 | (register, 0x40a0, 8) | 0x555914 | CAST@0x555914 |
| fVar26 | (register, 0x5060, 4) | 0x555684 | FLOAT_LESS@0x555750 |
| fVar25 | (register, 0x5040, 4) | 0x555684 | FLOAT_SUB@0x5556e0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x5555ac | INDIRECT@0x5555ac |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x5555ac | INDIRECT@0x5555ac |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x5558d0 | INDIRECT@0x5558d4 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x5559c8 | INDIRECT@0x555a04 |
| pCVar3 | (unique, 0x3b500, 8) | 0x555288 | PTRSUB@0x555290, PTRSUB@0x5552a4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5552a8 | PTRSUB@0x5552b8, PTRSUB@0x5552c8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x555304 | PTRSUB@0x555308 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5553c4 | PTRSUB@0x5553cc, PTRSUB@0x5553cc, PTRSUB@0x5553d4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x555970 | PTRSUB@0x555974, PTRSUB@0x555974 |
| pCVar3 | (unique, 0x3b500, 8) | 0x555860 | PTRSUB@0x555864, PTRSUB@0x555864 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5557b4 | PTRSUB@0x5557b8, PTRSUB@0x5557b8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x555720 | PTRSUB@0x555724, PTRSUB@0x555724 |
| pCVar2 | (unique, 0x3b500, 8) | 0x55570c | PTRSUB@0x555714, PTRSUB@0x555714 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5557a0 | PTRSUB@0x5557a8, PTRSUB@0x5557a8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x555850 | PTRSUB@0x555854, PTRSUB@0x555854 |
| pCVar2 | (unique, 0x3b500, 8) | 0x55595c | PTRSUB@0x555964, PTRSUB@0x555964 |
| pfVar1 | (unique, 0x3b500, 8) | 0x5553b4 | LOAD@0x5553c8, PTRADD@0x5553c8, PTRADD@0x5553d0 |

### SSA Def-Use Graph

Nodes: 431 | Edges: 989

## Decompiler AST

Nodes: 2126 | Edges: 2125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x555220 | — |
| block_1 | BlockNode | B1 | 0x555918 | — |
| block_2 | BlockNode | B2 | 0x555254 | — |
| block_3 | BlockNode | B3 | 0x555918 | — |
| block_4 | BlockNode | B4 | 0x555260 | — |
| block_5 | BlockNode | B5 | 0x555288 | — |
| block_6 | BlockNode | B6 | 0x555288 | — |
| block_7 | BlockNode | B7 | 0x5552a8 | — |
| block_8 | BlockNode | B8 | 0x5552a8 | — |
| block_9 | BlockNode | B9 | 0x555304 | — |
| block_10 | BlockNode | B10 | 0x555304 | — |
| block_11 | BlockNode | B11 | 0x5553b4 | — |
| block_12 | BlockNode | B12 | 0x5553b4 | — |
| block_13 | BlockNode | B13 | 0x5553c4 | — |
| block_14 | BlockNode | B14 | 0x5553c4 | — |
| block_15 | BlockNode | B15 | 0x555404 | — |
| block_16 | BlockNode | B16 | 0x555414 | — |
| block_17 | BlockNode | B17 | 0x55542c | — |
| block_18 | BlockNode | B18 | 0x555444 | — |
| block_19 | BlockNode | B19 | 0x55545c | — |
| block_20 | BlockNode | B20 | 0x5554c8 | — |
| block_21 | BlockNode | B21 | 0x5554dc | — |
| block_22 | BlockNode | B22 | 0x555918 | — |
| block_23 | BlockNode | B23 | 0x555918 | — |
| block_24 | BlockNode | B24 | 0x555918 | — |
| block_25 | BlockNode | B25 | 0x555918 | — |
| block_26 | BlockNode | B26 | 0x555918 | — |
| block_27 | BlockNode | B27 | 0x555918 | — |
| block_28 | BlockNode | B28 | 0x5554f4 | — |
| block_29 | BlockNode | B29 | 0x555560 | — |
| block_30 | BlockNode | B30 | 0x55556c | — |
| block_31 | BlockNode | B31 | 0x55557c | — |
| block_32 | BlockNode | B32 | 0x555588 | — |
| block_33 | BlockNode | B33 | 0x55558c | — |
| block_34 | BlockNode | B34 | 0x555594 | — |
| block_35 | BlockNode | B35 | 0x555598 | — |
| block_36 | BlockNode | B36 | 0x5555ac | — |
| block_37 | BlockNode | B37 | 0x55581c | — |
| block_38 | BlockNode | B38 | 0x555940 | — |
| block_39 | BlockNode | B39 | 0x5559bc | — |
| block_40 | BlockNode | B40 | 0x555918 | — |
| block_41 | BlockNode | B41 | 0x5559c4 | — |
| block_42 | BlockNode | B42 | 0x555948 | — |
| block_43 | BlockNode | B43 | 0x55595c | — |
| block_44 | BlockNode | B44 | 0x55595c | — |
| block_45 | BlockNode | B45 | 0x555970 | — |
| block_46 | BlockNode | B46 | 0x555970 | — |
| block_47 | BlockNode | B47 | 0x555918 | — |
| block_48 | BlockNode | B48 | 0x5555dc | — |
| block_49 | BlockNode | B49 | 0x5555ec | — |
| block_50 | BlockNode | B50 | 0x555824 | — |
| block_51 | BlockNode | B51 | 0x555850 | — |
| block_52 | BlockNode | B52 | 0x555850 | — |
| block_53 | BlockNode | B53 | 0x555860 | — |
| block_54 | BlockNode | B54 | 0x555860 | — |
| block_55 | BlockNode | B55 | 0x555918 | — |
| block_56 | BlockNode | B56 | 0x555918 | — |
| block_57 | BlockNode | B57 | 0x555918 | — |
| block_58 | BlockNode | B58 | 0x555918 | — |
| block_59 | BlockNode | B59 | 0x555520 | — |
| block_60 | BlockNode | B60 | 0x555658 | — |
| block_61 | BlockNode | B61 | 0x555918 | — |
| block_62 | BlockNode | B62 | 0x55566c | — |
| block_63 | BlockNode | B63 | 0x555544 | — |
| block_64 | BlockNode | B64 | 0x555684 | — |
| block_65 | BlockNode | B65 | 0x55574c | — |
| block_66 | BlockNode | B66 | 0x555754 | — |
| block_67 | BlockNode | B67 | 0x555810 | — |
| block_68 | BlockNode | B68 | 0x55575c | — |
| block_69 | BlockNode | B69 | 0x5556c8 | — |
| block_70 | BlockNode | B70 | 0x555784 | — |
| block_71 | BlockNode | B71 | 0x5557e8 | — |
| block_72 | BlockNode | B72 | 0x55578c | — |
| block_73 | BlockNode | B73 | 0x5557a0 | — |
| block_74 | BlockNode | B74 | 0x5557a0 | — |
| block_75 | BlockNode | B75 | 0x5557b4 | — |
| block_76 | BlockNode | B76 | 0x5557b4 | — |
| block_77 | BlockNode | B77 | 0x5558cc | — |
| block_78 | BlockNode | B78 | 0x5557e0 | — |
| block_79 | BlockNode | B79 | 0x5558d0 | — |
| block_80 | BlockNode | B80 | 0x5556ec | — |
| block_81 | BlockNode | B81 | 0x555764 | — |
| block_82 | BlockNode | B82 | 0x5556f8 | — |
| block_83 | BlockNode | B83 | 0x55570c | — |
| block_84 | BlockNode | B84 | 0x55570c | — |
| block_85 | BlockNode | B85 | 0x555720 | — |
| block_86 | BlockNode | B86 | 0x555720 | — |
| block_87 | BlockNode | B87 | 0x555914 | — |
| block_88 | BlockNode | B88 | 0x555918 | — |
| stmt_0 | StmtNode | load | 0x555248 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100010b1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x555248 | 1 |
| expr_3 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x555248 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x555248 | 3 |
| expr_7 | ExprNode | (unique, 0x100010b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x555250 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x555250 | 5 |
| expr_11 | ExprNode | None (ram, 0x555918, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x555254 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x555254 | 7 |
| expr_15 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x555258 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x555258 | 9 |
| expr_19 | ExprNode | (unique, 0x1000094e, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x555258 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000094e, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55525c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002aa, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x55525c | 12 |
| expr_25 | ExprNode | None (ram, 0x555918, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55525c | 13 |
| expr_27 | ExprNode | (unique, 0x100002aa, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x555264 | 14 |
| expr_29 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x555264 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x555264 | 16 |
| expr_33 | ExprNode | (unique, 0x10000346, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x555264 | 17 |
| expr_35 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x555264 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000356, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | load | 0x55526c | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55526c | 20 |
| expr_41 | ExprNode | (unique, 0x10000966, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55526c | 21 |
| expr_43 | ExprNode | (unique, 0x10000976, 8) (unique, 0x10000966, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55526c | 22 |
| expr_45 | ExprNode | (unique, 0x10000986, 8) (unique, 0x10000976, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55526c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000986, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x555270 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x555270 | 25 |
| expr_51 | ExprNode | (unique, 0x1000036e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x555270 | 26 |
| expr_53 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x555270 | 27 |
| expr_55 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x555270 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038e, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x555274 | 29 |
| expr_59 | ExprNode | (unique, 0x100003a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x555274 | 30 |
| expr_61 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x555274 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x555274 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c6, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x555278 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x555278 | 34 |
| expr_69 | ExprNode | (unique, 0x1000030e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x555278 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | load | 0x55527c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55527c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x555280 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x555284 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x555288 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x555288 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100010a1, 8), (unique, 0x100010a9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x555288 | 42 |
| expr_85 | ExprNode | (unique, 0x100010a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x555288 | 43 |
| expr_87 | ExprNode | (unique, 0x100010a9, 8) (unique, 0x100010b9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x555288 | 44 |
| expr_89 | ExprNode | (unique, 0x100010b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x555290 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f16, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x555290 | 46 |
| expr_93 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x555290 | 47 |
| expr_95 | ExprNode | (unique, 0x100009a6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x555290 | 48 |
| expr_97 | ExprNode | (unique, 0x10000f16, 8) (unique, 0x100009a6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x555294 | 49 |
| expr_99 | ExprNode | (unique, 0x100009ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x555294 | 50 |
| expr_101 | ExprNode | (unique, 0x100009be, 8) (unique, 0x100009ae, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x555294 | 51 |
| expr_103 | ExprNode | (unique, 0x100009ce, 8) (unique, 0x100009be, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x555294 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ce, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x555298 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55529c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5552a4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100010c1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5552a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5552a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5552a4 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000406, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5552a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100010c1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5552a8 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5552a8 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001091, 8), (unique, 0x10001099, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5552a8 | 62 |
| expr_125 | ExprNode | (unique, 0x10001091, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5552a8 | 63 |
| expr_127 | ExprNode | (unique, 0x10001099, 8) (unique, 0x100010c9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5552a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100010c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5552ac | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5552ac | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5552b0 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5552b8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f86, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5552b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100009f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5552b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000f1e, 8) (unique, 0x100009f6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5552b8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000f86, 8) (unique, 0x10000f1e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5552c4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f26, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5552c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100009fe, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5552c4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000a0e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5552c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000a16, 8) (unique, 0x100009fe, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5552c4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a16, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5552c4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000f26, 8) (unique, 0x10000a0e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5552c8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100010d1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5552c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000a2e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5552c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000a3e, 8) (unique, 0x10000a2e, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5552c8 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a3e, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5552c8 | 82 |
| expr_165 | ExprNode | (unique, 0x100010d1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5552d0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000fc1, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5552d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000fc9, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5552d0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000fc1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5552d0 | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000fc9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5552dc | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (unique, 0x10000fd1, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5552dc | 88 |
| expr_177 | ExprNode | (unique, 0x10000fd1, 8) (unique, 0x100010d9, 8), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5552dc | 89 |
| expr_179 | ExprNode | (unique, 0x100010d9, 8) (register, 0x5020, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5552e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x329370, 8), (register, 0x5024, 4), (unique, 0x100010e1, 8), (reg... | — | — |
| stmt_182 | StmtNode | assignment | 0x5552e0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5552e0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5552e0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5552e0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5552e0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5552e0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5552e0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5552e0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5552e0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5552e0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5552e0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5552e0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5552e0 | 103 |
| expr_207 | ExprNode | (unique, 0x100010e1, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5552e4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5552e4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5552e8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5552ec | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5552f4 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5552f4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000a5e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5552f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000a6e, 8) (unique, 0x10000a5e, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5552f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000a7e, 8) (unique, 0x10000a6e, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5552f4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a7e, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5552f8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000a96, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5552f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000aa6, 8) (unique, 0x10000a96, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5552f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000ab6, 8) (unique, 0x10000aa6, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5552f8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ab6, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5552fc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x555300 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x555304 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x555304 | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001081, 8), (unique, 0x10001089, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x555304 | 121 |
| expr_243 | ExprNode | (unique, 0x10001081, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x555304 | 122 |
| expr_245 | ExprNode | (unique, 0x10001089, 8) (unique, 0x100010e9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x555304 | 123 |
| expr_247 | ExprNode | (unique, 0x100010e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x555308 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x555308 | 125 |
| expr_251 | ExprNode | (unique, 0x10000ad6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x555308 | 126 |
| expr_253 | ExprNode | (unique, 0x10000ae6, 8) (unique, 0x10000ad6, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x555308 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ae6, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x55530c | 128 |
| expr_257 | ExprNode | None (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100010f1, 8), (uni... | — | — |
| stmt_258 | StmtNode | assignment | 0x55530c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x55530c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x55530c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55530c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xf8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x55530c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x55530c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xf8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x55530c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x55530c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xf8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x55530c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x55530c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55530c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55530c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x55530c | 141 |
| expr_283 | ExprNode | (unique, 0x100010f1, 8) (register, 0x40a0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x555310 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000446, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x555310 | 143 |
| expr_287 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x555314 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_290 | StmtNode | call | 0x55531c | 145 |
| expr_291 | ExprNode | None (ram, 0x31e6f0, 8), (register, 0x4000, 8), (unique, 0x100010f9, 8), (uni... | — | — |
| stmt_292 | StmtNode | assignment | 0x55531c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x55531c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x55531c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x55531c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55531c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x104, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55531c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x104, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x55531c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x55531c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x104, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55531c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x55531c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x55531c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x55531c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x104, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x55531c | 158 |
| expr_317 | ExprNode | (unique, 0x100010f9, 8) (register, 0x40a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x555334 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x55533c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x555348 | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x55534c | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x555350 | 163 |
| expr_327 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x555354 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x555358 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55535c | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x555360 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x555364 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x555368 | 169 |
| expr_339 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x55536c | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x555370 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef0, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x555370 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffef4, 4) (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x555374 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x555378 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffee0, 4) (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x555378 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffee4, 4) (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x55537c | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffee8, 4) (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | load | 0x555380 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x555380 | 178 |
| expr_357 | ExprNode | (unique, 0x10000456, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x555380 | 179 |
| expr_359 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x555380 | 180 |
| expr_361 | ExprNode | (unique, 0x10000476, 8) (unique, 0x10000466, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x555380 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000476, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | load | 0x555384 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000afe, 8) | — | — |
| stmt_366 | StmtNode | load | 0x555384 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x555384 | 184 |
| expr_369 | ExprNode | (unique, 0x1000048e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x555384 | 185 |
| expr_371 | ExprNode | (unique, 0x1000049e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x555384 | 186 |
| expr_373 | ExprNode | (unique, 0x100004a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x555384 | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000048e, 8), (const, 0x68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x555384 | 188 |
| expr_377 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004a6, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x555384 | 189 |
| expr_379 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100004be, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x555384 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ce, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x555384 | 191 |
| expr_383 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x555388 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x555388 | 193 |
| expr_387 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x55538c | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x55538c | 195 |
| expr_391 | ExprNode | (unique, 0x100004ee, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x55538c | 196 |
| expr_393 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004ee, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x55538c | 197 |
| expr_395 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100004fe, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x55538c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050e, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x555390 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_400 | StmtNode | load | 0x555390 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x555390 | 201 |
| expr_403 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x555390 | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_406 | StmtNode | load | 0x555394 | 203 |
| expr_407 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x555394 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x555248 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100010b1, 8) | exact |
| 1 | 0x555248 | (unique, 0x1000032e, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000032e, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x555248 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 3 | 0x555248 | (unique, 0x100010b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100010b1, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x555250 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x555250 | if ((unique, 0x31600, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x555254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 7 | 0x555254 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x555258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x555258 | (unique, 0x1000094e, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000094e, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 10 | 0x555258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000094e, 8), (const, 0x1, 8) | inferred |
| 11 | 0x55525c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002aa, 1), (const, 0x0, 1) | inferred |
| 12 | 0x55525c | if ((unique, 0x30c00, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x55525c | (unique, 0x100002aa, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002aa, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x555264 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x555264 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x555264 | (unique, 0x10000346, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x555264 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 18 | 0x555264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000356, 8), (const, 0x32, 8) | inferred |
| 19 | 0x55526c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x55526c | (unique, 0x10000966, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55526c | (unique, 0x10000976, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000966, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55526c | (unique, 0x10000986, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x10000976, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55526c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000986, 8), (const, 0x18, 8) | inferred |
| 24 | 0x555270 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x555270 | (unique, 0x1000036e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x555270 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x555270 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x555270 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038e, 8), (const, 0x18, 8) | inferred |
| 29 | 0x555274 | (unique, 0x100003a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x555274 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x555274 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x555274 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 33 | 0x555278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x555278 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 35 | 0x555278 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 36 | 0x55527c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x55527c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 38 | 0x555280 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 39 | 0x555284 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x555288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x555288 | (unique, 0x3b500, 8) = phi((unique, 0x100010a1, 8), (unique, 0x100010a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010a1, 8), (unique, 0x100010a9, 8) | inferred |
| 42 | 0x555288 | (unique, 0x100010a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010a1, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x555288 | (unique, 0x100010a9, 8) = copy((unique, 0x100010b9, 8)) | (unique, 0x100010a9, 8) | (unique, 0x100010b9, 8) | inferred |
| 44 | 0x555288 | (unique, 0x100010b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010b9, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x555290 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f16, 8) | exact |
| 46 | 0x555290 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x555290 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 48 | 0x555290 | (unique, 0x10000f16, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x0, 8)) | (unique, 0x10000f16, 8) | (unique, 0x100009a6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x555294 | (unique, 0x100009ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x555294 | (unique, 0x100009be, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100009ae, 8), (const, 0x0, 8) | inferred |
| 51 | 0x555294 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x100009be, 8), (const, 0x0, 8) | inferred |
| 52 | 0x555294 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ce, 8), (const, 0x8, 8) | inferred |
| 53 | 0x555298 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 54 | 0x55529c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5552a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100010c1, 8) | exact |
| 56 | 0x5552a4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5552a4 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5552a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5552a4 | (unique, 0x100010c1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100010c1, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x5552a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5552a8 | (unique, 0x3b500, 8) = phi((unique, 0x10001091, 8), (unique, 0x10001099, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001091, 8), (unique, 0x10001099, 8) | inferred |
| 62 | 0x5552a8 | (unique, 0x10001091, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001091, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x5552a8 | (unique, 0x10001099, 8) = copy((unique, 0x100010c9, 8)) | (unique, 0x10001099, 8) | (unique, 0x100010c9, 8) | inferred |
| 64 | 0x5552a8 | (unique, 0x100010c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c9, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x5552ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5552ac | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 67 | 0x5552b0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 68 | 0x5552b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f86, 8) | exact |
| 69 | 0x5552b8 | (unique, 0x100009f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5552b8 | (unique, 0x10000f1e, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x0, 8)) | (unique, 0x10000f1e, 8) | (unique, 0x100009f6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5552b8 | (unique, 0x10000f86, 8) = ptrsub((unique, 0x10000f1e, 8), (const, 0x0, 8)) | (unique, 0x10000f86, 8) | (unique, 0x10000f1e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5552c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f26, 8) | exact |
| 73 | 0x5552c4 | (unique, 0x100009fe, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100009fe, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5552c4 | (unique, 0x10000a0e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a0e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5552c4 | (unique, 0x10000a16, 8) = ptrsub((unique, 0x100009fe, 8), (const, 0x0, 8)) | (unique, 0x10000a16, 8) | (unique, 0x100009fe, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5552c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a16, 8), (const, 0xc, 8) | inferred |
| 77 | 0x5552c4 | (unique, 0x10000f26, 8) = ptrsub((unique, 0x10000a0e, 8), (const, 0x0, 8)) | (unique, 0x10000f26, 8) | (unique, 0x10000a0e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5552c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100010d1, 8) | exact |
| 79 | 0x5552c8 | (unique, 0x10000a2e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5552c8 | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x0, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x10000a2e, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5552c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a3e, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5552c8 | (unique, 0x100010d1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100010d1, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x5552d0 | (unique, 0x10000fc1, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000fc1, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 84 | 0x5552d0 | (unique, 0x10000fc9, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000fc9, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 85 | 0x5552d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000fc1, 8) | exact |
| 86 | 0x5552d0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000fc9, 8) | exact |
| 87 | 0x5552dc | (register, 0x5024, 4) = subpiece((unique, 0x10000fd1, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000fd1, 8), (const, 0x0, 4) | inferred |
| 88 | 0x5552dc | (unique, 0x10000fd1, 8) = int_right((unique, 0x100010d9, 8), (const, 0x20, 4)) | (unique, 0x10000fd1, 8) | (unique, 0x100010d9, 8), (const, 0x20, 4) | inferred |
| 89 | 0x5552dc | (unique, 0x100010d9, 8) = cast((register, 0x5020, 8)) | (unique, 0x100010d9, 8) | (register, 0x5020, 8) | inferred |
| 90 | 0x5552e0 | (ram, 0x329370, 8)((register, 0x5024, 4), (unique, 0x100010e1, 8), (register, 0x4008, 8)) |  | (ram, 0x329370, 8), (register, 0x5024, 4), (unique, 0x100010e1, 8),... | inferred |
| 91 | 0x5552e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc1, 4) | inferred |
| 92 | 0x5552e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc1, 4) | inferred |
| 93 | 0x5552e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | inferred |
| 94 | 0x5552e0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc1, 4) | inferred |
| 95 | 0x5552e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc1, 4) | inferred |
| 96 | 0x5552e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc1, 4) | inferred |
| 97 | 0x5552e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | inferred |
| 98 | 0x5552e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc1, 4) | inferred |
| 99 | 0x5552e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc1, 4) | inferred |
| 100 | 0x5552e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc1, 4) | inferred |
| 101 | 0x5552e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | inferred |
| 102 | 0x5552e0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc1, 4) | inferred |
| 103 | 0x5552e0 | (unique, 0x100010e1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100010e1, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x5552e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 105 | 0x5552e4 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5552e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 107 | 0x5552ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 108 | 0x5552f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x5552f4 | (unique, 0x10000a5e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a5e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5552f4 | (unique, 0x10000a6e, 8) = ptrsub((unique, 0x10000a5e, 8), (const, 0x0, 8)) | (unique, 0x10000a6e, 8) | (unique, 0x10000a5e, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5552f4 | (unique, 0x10000a7e, 8) = ptrsub((unique, 0x10000a6e, 8), (const, 0x0, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x10000a6e, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5552f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a7e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a7e, 8), (const, 0x18, 8) | inferred |
| 113 | 0x5552f8 | (unique, 0x10000a96, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5552f8 | (unique, 0x10000aa6, 8) = ptrsub((unique, 0x10000a96, 8), (const, 0x0, 8)) | (unique, 0x10000aa6, 8) | (unique, 0x10000a96, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5552f8 | (unique, 0x10000ab6, 8) = ptrsub((unique, 0x10000aa6, 8), (const, 0x0, 8)) | (unique, 0x10000ab6, 8) | (unique, 0x10000aa6, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5552f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ab6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ab6, 8), (const, 0x8, 8) | inferred |
| 117 | 0x5552fc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 118 | 0x555300 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 119 | 0x555304 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x555304 | (unique, 0x3b500, 8) = phi((unique, 0x10001081, 8), (unique, 0x10001089, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001081, 8), (unique, 0x10001089, 8) | inferred |
| 121 | 0x555304 | (unique, 0x10001081, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001081, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x555304 | (unique, 0x10001089, 8) = copy((unique, 0x100010e9, 8)) | (unique, 0x10001089, 8) | (unique, 0x100010e9, 8) | inferred |
| 123 | 0x555304 | (unique, 0x100010e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010e9, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x555308 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x555308 | (unique, 0x10000ad6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x555308 | (unique, 0x10000ae6, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x0, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x10000ad6, 8), (const, 0x0, 8) | inferred |
| 127 | 0x555308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae6, 8), (const, 0x8, 8) | inferred |
| 128 | 0x55530c | (ram, 0x323590, 8)((register, 0x5000, 4), (unique, 0x100010f1, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323590, 8), (register, 0x5000, 4), (unique, 0x100010f1, 8),... | inferred |
| 129 | 0x55530c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf8, 4) | inferred |
| 130 | 0x55530c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf8, 4) | inferred |
| 131 | 0x55530c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf8, 4) | inferred |
| 132 | 0x55530c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf8, 4) | inferred |
| 133 | 0x55530c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf8, 4) | inferred |
| 134 | 0x55530c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf8, 4) | inferred |
| 135 | 0x55530c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf8, 4) | inferred |
| 136 | 0x55530c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf8, 4) | inferred |
| 137 | 0x55530c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf8, 4) | inferred |
| 138 | 0x55530c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf8, 4) | inferred |
| 139 | 0x55530c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf8, 4) | inferred |
| 140 | 0x55530c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf8, 4) | inferred |
| 141 | 0x55530c | (unique, 0x100010f1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100010f1, 8) | (register, 0x40a0, 8) | inferred |
| 142 | 0x555310 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000446, 8) | exact |
| 143 | 0x555310 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x555314 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 145 | 0x55531c | (ram, 0x31e6f0, 8)((register, 0x4000, 8), (unique, 0x100010f9, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e6f0, 8), (register, 0x4000, 8), (unique, 0x100010f9, 8),... | inferred |
| 146 | 0x55531c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | inferred |
| 147 | 0x55531c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | inferred |
| 148 | 0x55531c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | inferred |
| 149 | 0x55531c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | inferred |
| 150 | 0x55531c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x104, 4) | inferred |
| 151 | 0x55531c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x104, 4) | inferred |
| 152 | 0x55531c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | inferred |
| 153 | 0x55531c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x104, 4) | inferred |
| 154 | 0x55531c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | inferred |
| 155 | 0x55531c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 156 | 0x55531c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | inferred |
| 157 | 0x55531c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x104, 4) | inferred |
| 158 | 0x55531c | (unique, 0x100010f9, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100010f9, 8) | (register, 0x40a0, 8) | inferred |
| 159 | 0x555334 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 160 | 0x55533c | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 161 | 0x555348 | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff7c, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 162 | 0x55534c | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 163 | 0x555350 | (register, 0x50c0, 4) = float_add((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 164 | 0x555354 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 165 | 0x555358 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 166 | 0x55535c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 167 | 0x555360 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 168 | 0x555364 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 169 | 0x555368 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 170 | 0x55536c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 171 | 0x555370 | (stack, 0xfffffffffffffef0, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x555370 | (stack, 0xfffffffffffffef4, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5040, 4) | inferred |
| 173 | 0x555374 | (stack, 0xfffffffffffffef8, 4) = copy((register, 0x5060, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5060, 4) | inferred |
| 174 | 0x555378 | (stack, 0xfffffffffffffee0, 4) = copy((register, 0x5080, 4)) | (stack, 0xfffffffffffffee0, 4) | (register, 0x5080, 4) | inferred |
| 175 | 0x555378 | (stack, 0xfffffffffffffee4, 4) = copy((register, 0x50a0, 4)) | (stack, 0xfffffffffffffee4, 4) | (register, 0x50a0, 4) | inferred |
| 176 | 0x55537c | (stack, 0xfffffffffffffee8, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5020, 4) | inferred |
| 177 | 0x555380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x555380 | (unique, 0x10000456, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 179 | 0x555380 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 180 | 0x555380 | (unique, 0x10000476, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 181 | 0x555380 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8), (const, 0x18, 8) | inferred |
| 182 | 0x555384 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000afe, 8) | exact |
| 183 | 0x555384 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x555384 | (unique, 0x1000048e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 185 | 0x555384 | (unique, 0x1000049e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 186 | 0x555384 | (unique, 0x100004a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 187 | 0x555384 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000048e, 8), (const, 0x68, 8) | inferred |
| 188 | 0x555384 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x68, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004a6, 8), (const, 0x68, 8) | inferred |
| 189 | 0x555384 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 190 | 0x555384 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 191 | 0x555384 | (unique, 0x10000afe, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x10000afe, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 192 | 0x555388 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 193 | 0x555388 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x55538c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x55538c | (unique, 0x100004ee, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 196 | 0x55538c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x68, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004ee, 8), (const, 0x68, 8) | inferred |
| 197 | 0x55538c | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 198 | 0x55538c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x8, 8) | inferred |
| 199 | 0x555390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 200 | 0x555390 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 201 | 0x555390 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 202 | 0x555390 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 203 | 0x555394 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x555394 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 205 | 0x555398 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x555398 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x555398 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 208 | 0x555398 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 209 | 0x555398 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x18, 8) | inferred |
| 210 | 0x55539c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 211 | 0x5553a0 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x5553a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 213 | 0x5553a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x5553a8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 215 | 0x5553a8 | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x5553ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 217 | 0x5553b4 | if ((unique, 0x100002b3, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100002b3, 1) | inferred |
| 218 | 0x5553b4 | (unique, 0x3b500, 8) = phi((unique, 0x10001071, 8), (unique, 0x10001079, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001071, 8), (unique, 0x10001079, 8) | inferred |
| 219 | 0x5553b4 | (unique, 0x100002b3, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x100002b3, 1) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 220 | 0x5553b4 | (unique, 0x10001071, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001071, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x5553b4 | (unique, 0x10001079, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001079, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x5553b8 | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5553b8 | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5553b8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5553b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5553bc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5553c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 228 | 0x5553c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 229 | 0x5553c4 | (unique, 0x3b500, 8) = phi((unique, 0x10001061, 8), (unique, 0x10001069, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001061, 8), (unique, 0x10001069, 8) | inferred |
| 230 | 0x5553c4 | (unique, 0x10001061, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001061, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x5553c4 | (unique, 0x10001069, 8) = copy((unique, 0x10001101, 8)) | (unique, 0x10001069, 8) | (unique, 0x10001101, 8) | inferred |
| 232 | 0x5553c4 | (unique, 0x10001101, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001101, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x5553c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 234 | 0x5553c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x5553c8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x5553cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000f2e, 8) | exact |
| 237 | 0x5553cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 238 | 0x5553cc | (unique, 0x100005ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5553cc | (unique, 0x100005d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5553cc | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5553cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005e6, 8), (const, 0x4, 8) | inferred |
| 242 | 0x5553cc | (unique, 0x10000b06, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x10000b06, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5553cc | (unique, 0x10000f2e, 8) = ptrsub((unique, 0x10000b06, 8), (const, 0x0, 8)) | (unique, 0x10000f2e, 8) | (unique, 0x10000b06, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5553d0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x5553d0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 246 | 0x5553d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x5553d4 | (unique, 0x10000606, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5553d4 | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5553d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8), (const, 0x8, 8) | inferred |
| 250 | 0x5553d8 | (register, 0x51e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x5553dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 252 | 0x5553dc | (unique, 0x1000062e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5553e0 | (register, 0x5100, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x5553e4 | (register, 0x5120, 4) = float_sub((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5120, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 255 | 0x5553ec | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 256 | 0x5553ec | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x5553ec | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 258 | 0x5553ec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 259 | 0x5553f0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 260 | 0x5553f4 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5040, 4) | inferred |
| 261 | 0x5553f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x5553f8 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 263 | 0x5553f8 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x5553fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x5553fc | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x25c, 4) | inferred |
| 266 | 0x5553fc | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x25c, 4) | inferred |
| 267 | 0x5553fc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x25c, 4) | inferred |
| 268 | 0x5553fc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x25c, 4) | inferred |
| 269 | 0x5553fc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x25c, 4) | inferred |
| 270 | 0x5553fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x25c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x25c, 4) | inferred |
| 271 | 0x555400 | if ((register, 0x4000, 1)) goto (ram, 0x5554f4, 1) |  | (ram, 0x5554f4, 1), (register, 0x4000, 1) | inferred |
| 272 | 0x555404 | (register, 0x5000, 4) = float_abs((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 273 | 0x55540c | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x555410 | if ((register, 0x100, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (register, 0x100, 1) | inferred |
| 275 | 0x55541c | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x42480000, 4) | inferred |
| 276 | 0x555420 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 277 | 0x555428 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x555428 | if ((unique, 0x2b00, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x2b00, 1) | inferred |
| 279 | 0x55542c | (unique, 0x10001109, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001109, 8) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 280 | 0x55542c | (unique, 0x10000646, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x55542c | (register, 0x40a8, 8) = cast((unique, 0x10001109, 8)) | (register, 0x40a8, 8) | (unique, 0x10001109, 8) | inferred |
| 282 | 0x555434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x555434 | (unique, 0x1000064e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x555434 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064e, 8), (const, 0x540, 8) | inferred |
| 285 | 0x555438 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x555438 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 287 | 0x55543c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x555440 | if ((register, 0x100, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (register, 0x100, 1) | inferred |
| 289 | 0x555450 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000316, 8), (unique, 0x10001111, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000316, 8), (unique, 0x10001111, 8) | inferred |
| 290 | 0x555450 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2bc, 4) | inferred |
| 291 | 0x555450 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2bc, 4) | inferred |
| 292 | 0x555450 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2bc, 4) | inferred |
| 293 | 0x555450 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2bc, 4) | inferred |
| 294 | 0x555450 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2bc, 4) | inferred |
| 295 | 0x555450 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2bc, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2bc, 4) | inferred |
| 296 | 0x555450 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 297 | 0x555450 | (unique, 0x10001111, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10001111, 8) | (register, 0x40a8, 8) | inferred |
| 298 | 0x555458 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 299 | 0x555458 | if ((unique, 0x31300, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x555464 | (ram, 0x32ddc0, 8)((register, 0x40a8, 8), (const, 0x0, 1)) |  | (ram, 0x32ddc0, 8), (register, 0x40a8, 8), (const, 0x0, 1) | inferred |
| 301 | 0x555464 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2c5, 4) | inferred |
| 302 | 0x555464 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2c5, 4) | inferred |
| 303 | 0x555464 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2c5, 4) | inferred |
| 304 | 0x555464 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2c5, 4) | inferred |
| 305 | 0x555464 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2c5, 4) | inferred |
| 306 | 0x555464 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2c5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2c5, 4) | inferred |
| 307 | 0x555468 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000066e, 8) | exact |
| 308 | 0x555468 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5554ac | (ram, 0x31ff90, 8)((unique, 0x1000031e, 8), (unique, 0x100002f6, 8), (register, 0x4010, 8), (unique, 0x10001119, 8), (const, 0x5dc, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000031e, 8), (unique, 0x100002f6, 8... | inferred |
| 310 | 0x5554ac | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2eb, 4) | inferred |
| 311 | 0x5554ac | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2eb, 4) | inferred |
| 312 | 0x5554ac | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2eb, 4) | inferred |
| 313 | 0x5554ac | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2eb, 4) | inferred |
| 314 | 0x5554ac | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2eb, 4) | inferred |
| 315 | 0x5554ac | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2eb, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2eb, 4) | inferred |
| 316 | 0x5554ac | (unique, 0x100002f6, 8) = copy((const, 0x84576c, 8)) | (unique, 0x100002f6, 8) | (const, 0x84576c, 8) | inferred |
| 317 | 0x5554ac | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 318 | 0x5554ac | (unique, 0x10001119, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001119, 8) | (register, 0x40a0, 8) | inferred |
| 319 | 0x5554b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 320 | 0x5554b0 | (unique, 0x10000676, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5554b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 322 | 0x5554b4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 323 | 0x5554b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 324 | 0x5554bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x5554bc | (unique, 0x10000b26, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000b26, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 326 | 0x5554bc | (unique, 0x10000b36, 8) = ptradd((unique, 0x10000b26, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000b36, 8) | (unique, 0x10000b26, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 327 | 0x5554bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b36, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b36, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5554c4 | (unique, 0x1d00, 1) = int_less((const, 0x1c, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1c, 4), (unique, 0x48f00, 4) | inferred |
| 329 | 0x5554c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x1d00, 1) | inferred |
| 330 | 0x5554cc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 331 | 0x5554cc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 332 | 0x5554cc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 333 | 0x5554d4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x10c00021, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x10c00021, 4) | inferred |
| 334 | 0x5554d8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 335 | 0x5554d8 | if ((unique, 0x31500, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x31500, 1) | inferred |
| 336 | 0x5554e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 337 | 0x5554e0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x317, 4) | inferred |
| 338 | 0x5554e0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x317, 4) | inferred |
| 339 | 0x5554e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x317, 4) | inferred |
| 340 | 0x5554e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x317, 4) | inferred |
| 341 | 0x5554e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x317, 4) | inferred |
| 342 | 0x5554e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x317, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x317, 4) | inferred |
| 343 | 0x5554e8 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 344 | 0x5554e8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x31a, 4) | inferred |
| 345 | 0x5554e8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x31a, 4) | inferred |
| 346 | 0x5554e8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x31a, 4) | inferred |
| 347 | 0x5554e8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x31a, 4) | inferred |
| 348 | 0x5554e8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x31a, 4) | inferred |
| 349 | 0x5554e8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x31a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x31a, 4) | inferred |
| 350 | 0x5554ec | *((unique, 0xc200, 8)) = (unique, 0x10001121, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001121, 8) | exact |
| 351 | 0x5554ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 352 | 0x5554ec | (unique, 0x10001121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001121, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 353 | 0x555504 | (register, 0x5040, 4) = float_abs((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 354 | 0x555508 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x42480000, 4) | inferred |
| 355 | 0x555510 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 356 | 0x555514 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 357 | 0x555518 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 358 | 0x55551c | if ((register, 0x100, 1)) goto (ram, 0x555560, 1) |  | (ram, 0x555560, 1), (register, 0x100, 1) | inferred |
| 359 | 0x555520 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 360 | 0x555520 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x396, 4) | inferred |
| 361 | 0x555520 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x396, 4) | inferred |
| 362 | 0x555520 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x396, 4) | inferred |
| 363 | 0x555520 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x396, 4) | inferred |
| 364 | 0x555520 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x396, 4) | inferred |
| 365 | 0x555520 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x396, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x396, 4) | inferred |
| 366 | 0x55552c | (register, 0x5000, 4) = float_abs((register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4) | inferred |
| 367 | 0x555540 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 368 | 0x555540 | if ((unique, 0x2b00, 1)) goto (ram, 0x555658, 1) |  | (ram, 0x555658, 1), (unique, 0x2b00, 1) | inferred |
| 369 | 0x555548 | (register, 0x5000, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 370 | 0x555550 | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 371 | 0x555554 | (register, 0x5040, 4) = copy((const, 0x3e333333, 4)) | (register, 0x5040, 4) | (const, 0x3e333333, 4) | inferred |
| 372 | 0x555558 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 373 | 0x55555c | branch((ram, 0x555684, 1)) |  | (ram, 0x555684, 1) | inferred |
| 374 | 0x555560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 375 | 0x555560 | (unique, 0x10000686, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x555560 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 377 | 0x555560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000696, 8), (const, 0x5a, 8) | inferred |
| 378 | 0x555568 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x10001129, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x10001129, 1) | inferred |
| 379 | 0x555568 | if ((unique, 0x1d00, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x1d00, 1) | inferred |
| 380 | 0x555568 | (unique, 0x10001129, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001129, 1) | (unique, 0x4a100, 1) | inferred |
| 381 | 0x55556c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006ae, 8) | exact |
| 382 | 0x55556c | (unique, 0x100006ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x555570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x555570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 385 | 0x555574 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 386 | 0x555578 | if ((register, 0x108, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (register, 0x108, 1) | inferred |
| 387 | 0x55557c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x55557c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 389 | 0x555580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x555580 | (unique, 0x10000b56, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000b56, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 391 | 0x555580 | (unique, 0x10000b66, 8) = ptrsub((unique, 0x10000b56, 8), (const, 0x8, 8)) | (unique, 0x10000b66, 8) | (unique, 0x10000b56, 8), (const, 0x8, 8) | inferred |
| 392 | 0x555580 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b66, 8), (const, 0x10, 8) | inferred |
| 393 | 0x555584 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x555584 | if ((unique, 0x31400, 1)) goto (ram, 0x55558c, 1) |  | (ram, 0x55558c, 1), (unique, 0x31400, 1) | inferred |
| 395 | 0x555588 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x555588 | (unique, 0x10000b7e, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000b7e, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 397 | 0x555588 | (unique, 0x10000b8e, 8) = ptrsub((unique, 0x10000b7e, 8), (const, 0x8, 8)) | (unique, 0x10000b8e, 8) | (unique, 0x10000b7e, 8), (const, 0x8, 8) | inferred |
| 398 | 0x555588 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b8e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b8e, 8), (const, 0x8, 8) | inferred |
| 399 | 0x55558c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x55558c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x55558c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6a4, 8) | inferred |
| 402 | 0x555590 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 403 | 0x555590 | if ((unique, 0x31500, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x555594 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x555594 | if ((unique, 0x31600, 1)) goto (ram, 0x5555ac, 1) |  | (ram, 0x5555ac, 1), (unique, 0x31600, 1) | inferred |
| 406 | 0x555598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ba6, 8) | exact |
| 407 | 0x555598 | (unique, 0x10000ba6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ba6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x55559c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x55559c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 410 | 0x5555a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 411 | 0x5555a0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x628, 4) | inferred |
| 412 | 0x5555a0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x628, 4) | inferred |
| 413 | 0x5555a0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x628, 4) | inferred |
| 414 | 0x5555a0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x628, 4) | inferred |
| 415 | 0x5555a0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x628, 4) | inferred |
| 416 | 0x5555a0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x628, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x628, 4) | inferred |
| 417 | 0x5555a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 418 | 0x5555a8 | if ((register, 0x108, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (register, 0x108, 1) | inferred |
| 419 | 0x5555ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 420 | 0x5555ac | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x635, 4) | inferred |
| 421 | 0x5555ac | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 422 | 0x5555ac | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x635, 4) | inferred |
| 423 | 0x5555ac | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 424 | 0x5555ac | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x635, 4) | inferred |
| 425 | 0x5555ac | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 426 | 0x5555ac | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x635, 4) | inferred |
| 427 | 0x5555ac | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 428 | 0x5555ac | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x635, 4) | inferred |
| 429 | 0x5555ac | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 430 | 0x5555ac | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x635, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x635, 4) | inferred |
| 431 | 0x5555ac | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 432 | 0x5555c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 433 | 0x5555c4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 434 | 0x5555c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 435 | 0x5555cc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 436 | 0x5555d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 437 | 0x5555d8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x19, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x19, 4) | inferred |
| 438 | 0x5555d8 | if ((unique, 0x2800, 1)) goto (ram, 0x55581c, 1) |  | (ram, 0x55581c, 1), (unique, 0x2800, 1) | inferred |
| 439 | 0x5555dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 440 | 0x5555dc | (unique, 0x100006be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5555e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x5555e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 443 | 0x5555e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 444 | 0x5555e8 | if ((register, 0x108, 1)) goto (ram, 0x555824, 1) |  | (ram, 0x555824, 1), (register, 0x108, 1) | inferred |
| 445 | 0x5555ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 446 | 0x5555ec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x676, 4) | inferred |
| 447 | 0x5555ec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x676, 4) | inferred |
| 448 | 0x5555ec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x676, 4) | inferred |
| 449 | 0x5555ec | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x676, 4) | inferred |
| 450 | 0x5555ec | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x676, 4) | inferred |
| 451 | 0x5555ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x676, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x676, 4) | inferred |
| 452 | 0x5555f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 453 | 0x5555fc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 454 | 0x555600 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 455 | 0x555604 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 456 | 0x555608 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 457 | 0x555610 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2ee, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2ee, 4) | exact |
| 458 | 0x555614 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 459 | 0x555614 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x69a, 4) | inferred |
| 460 | 0x555614 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x69a, 4) | inferred |
| 461 | 0x555614 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x69a, 4) | inferred |
| 462 | 0x555614 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x69a, 4) | inferred |
| 463 | 0x555614 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x69a, 4) | inferred |
| 464 | 0x555614 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x69a, 4) | inferred |
| 465 | 0x55564c | (ram, 0x3225e0, 8)((register, 0x4000, 8), (unique, 0x1000114a, 8), (const, 0x0, 1), (const, 0x42700000, 4), (unique, 0x22f00, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3225e0, 8), (register, 0x4000, 8), (unique, 0x1000114a, 8),... | inferred |
| 466 | 0x55564c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x6b9, 4) | inferred |
| 467 | 0x55564c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x6b9, 4) | inferred |
| 468 | 0x55564c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x6b9, 4) | inferred |
| 469 | 0x55564c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6b9, 4) | inferred |
| 470 | 0x55564c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6b9, 4) | inferred |
| 471 | 0x55564c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6b9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6b9, 4) | inferred |
| 472 | 0x55564c | (unique, 0x1000114a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000114a, 8) | (register, 0x40a0, 8) | inferred |
| 473 | 0x555650 | *((unique, 0xc200, 8)) = (unique, 0x10001152, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001152, 8) | exact |
| 474 | 0x555650 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 475 | 0x555650 | (unique, 0x10001152, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001152, 8) | (register, 0x4000, 8) | inferred |
| 476 | 0x555668 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 477 | 0x555668 | if ((unique, 0x2b00, 1)) goto (ram, 0x555918, 1) |  | (ram, 0x555918, 1), (unique, 0x2b00, 1) | inferred |
| 478 | 0x555674 | (register, 0x5060, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 479 | 0x555678 | (register, 0x5040, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5040, 4) | (const, 0x3f333333, 4) | inferred |
| 480 | 0x55567c | (register, 0x5000, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 481 | 0x555680 | (register, 0x5020, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (const, 0x3dcccccd, 4) | inferred |
| 482 | 0x555684 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 483 | 0x555684 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 484 | 0x555684 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 485 | 0x555684 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 486 | 0x555694 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x55569c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 488 | 0x55569c | (register, 0x50a4, 4) = float_sub((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 489 | 0x55569c | (register, 0x50a0, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 490 | 0x55569c | (register, 0x50a4, 4) = subpiece((unique, 0x10000fd9, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000fd9, 8), (const, 0x0, 4) | inferred |
| 491 | 0x55569c | (register, 0x50c0, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 492 | 0x55569c | (unique, 0x10000fd9, 8) = int_right((unique, 0x10001182, 8), (const, 0x20, 4)) | (unique, 0x10000fd9, 8) | (unique, 0x10001182, 8), (const, 0x20, 4) | inferred |
| 493 | 0x55569c | (unique, 0x10001182, 8) = cast((register, 0x5000, 8)) | (unique, 0x10001182, 8) | (register, 0x5000, 8) | inferred |
| 494 | 0x5556a0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000118a, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x1000118a, 4) | inferred |
| 495 | 0x5556a0 | (register, 0x50a4, 4) = float_mult((register, 0x50a4, 4), (unique, 0x1000118e, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (unique, 0x1000118e, 4) | inferred |
| 496 | 0x5556a0 | (unique, 0x1000118a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000118a, 4) | (register, 0x5000, 4) | inferred |
| 497 | 0x5556a0 | (unique, 0x1000118e, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000118e, 4) | (register, 0x5004, 4) | inferred |
| 498 | 0x5556a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 499 | 0x5556a8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x555220\n0x555250"]
    BB1["Block 1\n0x555918\n0x55593c"]
    BB2["Block 2\n0x555254\n0x55525c"]
    BB3["Block 3\n0x555918\n0x55593c"]
    BB4["Block 4\n0x555260\n0x555288"]
    BB5["Block 5\n0x555288\n0x555288"]
    BB6["Block 6\n0x555288\n0x5552a8"]
    BB7["Block 7\n0x5552a8\n0x5552a8"]
    BB8["Block 8\n0x5552a8\n0x555304"]
    BB9["Block 9\n0x555304\n0x555304"]
    BB10["Block 10\n0x555304\n0x5553b4"]
    BB11["Block 11\n0x5553b4\n0x5553b4"]
    BB12["Block 12\n0x5553b4\n0x5553c4"]
    BB13["Block 13\n0x5553c4\n0x5553c4"]
    BB14["Block 14\n0x5553c4\n0x555400"]
    BB15["Block 15\n0x555404\n0x555410"]
    BB16["Block 16\n0x555414\n0x555428"]
    BB17["Block 17\n0x55542c\n0x555440"]
    BB18["Block 18\n0x555444\n0x555458"]
    BB19["Block 19\n0x55545c\n0x5554c4"]
    BB20["Block 20\n0x5554c8\n0x5554d8"]
    BB21["Block 21\n0x5554dc\n0x55593c"]
    BB22["Block 22\n0x555918\n0x55593c"]
    BB23["Block 23\n0x555918\n0x55593c"]
    BB24["Block 24\n0x555918\n0x55593c"]
    BB25["Block 25\n0x555918\n0x55593c"]
    BB26["Block 26\n0x555918\n0x55593c"]
    BB27["Block 27\n0x555918\n0x55593c"]
    BB28["Block 28\n0x5554f4\n0x55551c"]
    BB29["Block 29\n0x555560\n0x555568"]
    BB30["Block 30\n0x55556c\n0x555578"]
    BB31["Block 31\n0x55557c\n0x555584"]
    BB32["Block 32\n0x555588\n0x555588"]
    BB33["Block 33\n0x55558c\n0x555590"]
    BB34["Block 34\n0x555594\n0x555594"]
    BB35["Block 35\n0x555598\n0x5555a8"]
    BB36["Block 36\n0x5555ac\n0x5555d8"]
    BB37["Block 37\n0x55581c\n0x555820"]
    BB38["Block 38\n0x555940\n0x555944"]
    BB39["Block 39\n0x5559bc\n0x5559c0"]
    BB40["Block 40\n0x555918\n0x55593c"]
    BB41["Block 41\n0x5559c4\n0x5559c4"]
    BB42["Block 42\n0x555948\n0x55595c"]
    BB43["Block 43\n0x55595c\n0x55595c"]
    BB44["Block 44\n0x55595c\n0x555970"]
    BB45["Block 45\n0x555970\n0x555970"]
    BB46["Block 46\n0x555970\n0x5559b8"]
    BB47["Block 47\n0x555918\n0x555a08"]
    BB48["Block 48\n0x5555dc\n0x5555e8"]
    BB49["Block 49\n0x5555ec\n0x55593c"]
    BB50["Block 50\n0x555824\n0x555850"]
    BB51["Block 51\n0x555850\n0x555850"]
    BB52["Block 52\n0x555850\n0x555860"]
    BB53["Block 53\n0x555860\n0x555860"]
    BB54["Block 54\n0x555860\n0x55593c"]
    BB55["Block 55\n0x555918\n0x55593c"]
    BB56["Block 56\n0x555918\n0x55593c"]
    BB57["Block 57\n0x555918\n0x55593c"]
    BB58["Block 58\n0x555918\n0x55593c"]
    BB59["Block 59\n0x555520\n0x555540"]
    BB60["Block 60\n0x555658\n0x555668"]
    BB61["Block 61\n0x555918\n0x55593c"]
    BB62["Block 62\n0x55566c\n0x555680"]
    BB63["Block 63\n0x555544\n0x55555c"]
    BB64["Block 64\n0x555684\n0x5556c4"]
    BB65["Block 65\n0x55574c\n0x555750"]
    BB66["Block 66\n0x555754\n0x555758"]
    BB67["Block 67\n0x555810\n0x55593c"]
    BB68["Block 68\n0x55575c\n0x555760"]
    BB69["Block 69\n0x5556c8\n0x5556e8"]
    BB70["Block 70\n0x555784\n0x555788"]
    BB71["Block 71\n0x5557e8\n0x55593c"]
    BB72["Block 72\n0x55578c\n0x5557a0"]
    BB73["Block 73\n0x5557a0\n0x5557a0"]
    BB74["Block 74\n0x5557a0\n0x5557b4"]
    BB75["Block 75\n0x5557b4\n0x5557b4"]
    BB76["Block 76\n0x5557b4\n0x5557dc"]
    BB77["Block 77\n0x5558cc\n0x5558cc"]
    BB78["Block 78\n0x5557e0\n0x5557e4"]
    BB79["Block 79\n0x5558d0\n0x555910"]
    BB80["Block 80\n0x5556ec\n0x5556f4"]
    BB81["Block 81\n0x555764\n0x555780"]
    BB82["Block 82\n0x5556f8\n0x55570c"]
    BB83["Block 83\n0x55570c\n0x55570c"]
    BB84["Block 84\n0x55570c\n0x555720"]
    BB85["Block 85\n0x555720\n0x555720"]
    BB86["Block 86\n0x555720\n0x555748"]
    BB87["Block 87\n0x555914\n0x555914"]
    BB88["Block 88\n0x555918\n0x55593c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB88
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB88
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB88
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB88
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB88
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB88
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB88
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB88
    BB28 -->|"branch false"| BB59
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB88
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB88
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB88
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB88
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB48
    BB37 -->|"branch false"| BB50
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB88
    BB41 -->|"fallthrough"| BB88
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB88
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB88
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB81
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB80
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB87
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB88
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555220 | 0x555250 | 0 | 2 |
| 1 | 0x555918 | 0x55593c | 1 | 0 |
| 2 | 0x555254 | 0x55525c | 1 | 2 |
| 3 | 0x555918 | 0x55593c | 1 | 0 |
| 4 | 0x555260 | 0x555288 | 1 | 2 |
| 5 | 0x555288 | 0x555288 | 1 | 1 |
| 6 | 0x555288 | 0x5552a8 | 2 | 2 |
| 7 | 0x5552a8 | 0x5552a8 | 1 | 1 |
| 8 | 0x5552a8 | 0x555304 | 2 | 2 |
| 9 | 0x555304 | 0x555304 | 1 | 1 |
| 10 | 0x555304 | 0x5553b4 | 2 | 2 |
| 11 | 0x5553b4 | 0x5553b4 | 1 | 1 |
| 12 | 0x5553b4 | 0x5553c4 | 2 | 2 |
| 13 | 0x5553c4 | 0x5553c4 | 1 | 1 |
| 14 | 0x5553c4 | 0x555400 | 2 | 2 |
| 15 | 0x555404 | 0x555410 | 1 | 2 |
| 16 | 0x555414 | 0x555428 | 1 | 2 |
| 17 | 0x55542c | 0x555440 | 1 | 2 |
| 18 | 0x555444 | 0x555458 | 1 | 2 |
| 19 | 0x55545c | 0x5554c4 | 1 | 2 |
| 20 | 0x5554c8 | 0x5554d8 | 1 | 2 |
| 21 | 0x5554dc | 0x55593c | 1 | 0 |
| 22 | 0x555918 | 0x55593c | 1 | 0 |
| 23 | 0x555918 | 0x55593c | 1 | 0 |
| 24 | 0x555918 | 0x55593c | 1 | 0 |
| 25 | 0x555918 | 0x55593c | 1 | 0 |
| 26 | 0x555918 | 0x55593c | 1 | 0 |
| 27 | 0x555918 | 0x55593c | 1 | 0 |
| 28 | 0x5554f4 | 0x55551c | 1 | 2 |
| 29 | 0x555560 | 0x555568 | 1 | 2 |
| 30 | 0x55556c | 0x555578 | 1 | 2 |
| 31 | 0x55557c | 0x555584 | 1 | 2 |
| 32 | 0x555588 | 0x555588 | 1 | 1 |
| 33 | 0x55558c | 0x555590 | 2 | 2 |
| 34 | 0x555594 | 0x555594 | 1 | 2 |
| 35 | 0x555598 | 0x5555a8 | 1 | 2 |
| 36 | 0x5555ac | 0x5555d8 | 2 | 2 |
| 37 | 0x55581c | 0x555820 | 1 | 2 |
| 38 | 0x555940 | 0x555944 | 1 | 2 |
| 39 | 0x5559bc | 0x5559c0 | 1 | 2 |
| 40 | 0x555918 | 0x55593c | 1 | 0 |
| 41 | 0x5559c4 | 0x5559c4 | 1 | 1 |
| 42 | 0x555948 | 0x55595c | 1 | 2 |
| 43 | 0x55595c | 0x55595c | 1 | 1 |
| 44 | 0x55595c | 0x555970 | 2 | 2 |
| 45 | 0x555970 | 0x555970 | 1 | 1 |
| 46 | 0x555970 | 0x5559b8 | 2 | 1 |
| 47 | 0x555918 | 0x555a08 | 2 | 0 |
| 48 | 0x5555dc | 0x5555e8 | 1 | 2 |
| 49 | 0x5555ec | 0x55593c | 1 | 0 |
| 50 | 0x555824 | 0x555850 | 2 | 2 |
| 51 | 0x555850 | 0x555850 | 1 | 1 |
| 52 | 0x555850 | 0x555860 | 2 | 2 |
| 53 | 0x555860 | 0x555860 | 1 | 1 |
| 54 | 0x555860 | 0x55593c | 2 | 0 |
| 55 | 0x555918 | 0x55593c | 1 | 0 |
| 56 | 0x555918 | 0x55593c | 1 | 0 |
| 57 | 0x555918 | 0x55593c | 1 | 0 |
| 58 | 0x555918 | 0x55593c | 1 | 0 |
| 59 | 0x555520 | 0x555540 | 1 | 2 |
| 60 | 0x555658 | 0x555668 | 1 | 2 |
| 61 | 0x555918 | 0x55593c | 1 | 0 |
| 62 | 0x55566c | 0x555680 | 1 | 1 |
| 63 | 0x555544 | 0x55555c | 1 | 1 |
| 64 | 0x555684 | 0x5556c4 | 2 | 2 |
| 65 | 0x55574c | 0x555750 | 1 | 2 |
| 66 | 0x555754 | 0x555758 | 1 | 2 |
| 67 | 0x555810 | 0x55593c | 1 | 0 |
| 68 | 0x55575c | 0x555760 | 2 | 2 |
| 69 | 0x5556c8 | 0x5556e8 | 1 | 2 |
| 70 | 0x555784 | 0x555788 | 1 | 2 |
| 71 | 0x5557e8 | 0x55593c | 2 | 0 |
| 72 | 0x55578c | 0x5557a0 | 1 | 2 |
| 73 | 0x5557a0 | 0x5557a0 | 1 | 1 |
| 74 | 0x5557a0 | 0x5557b4 | 2 | 2 |
| 75 | 0x5557b4 | 0x5557b4 | 1 | 1 |
| 76 | 0x5557b4 | 0x5557dc | 2 | 2 |
| 77 | 0x5558cc | 0x5558cc | 1 | 1 |
| 78 | 0x5557e0 | 0x5557e4 | 1 | 1 |
| 79 | 0x5558d0 | 0x555910 | 2 | 1 |
| 80 | 0x5556ec | 0x5556f4 | 1 | 2 |
| 81 | 0x555764 | 0x555780 | 2 | 1 |
| 82 | 0x5556f8 | 0x55570c | 1 | 2 |
| 83 | 0x55570c | 0x55570c | 1 | 1 |
| 84 | 0x55570c | 0x555720 | 2 | 2 |
| 85 | 0x555720 | 0x555720 | 1 | 1 |
| 86 | 0x555720 | 0x555748 | 2 | 1 |
| 87 | 0x555914 | 0x555914 | 2 | 1 |
| 88 | 0x555918 | 0x55593c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x555220\n0x555253"]
    BB1["Block 1\n0x555254\n0x55525f"]
    BB2["Block 2\n0x555260\n0x555403"]
    BB3["Block 3\n0x555404\n0x555413"]
    BB4["Block 4\n0x555414\n0x55542b"]
    BB5["Block 5\n0x55542c\n0x555443"]
    BB6["Block 6\n0x555444\n0x55545b"]
    BB7["Block 7\n0x55545c\n0x5554c7"]
    BB8["Block 8\n0x5554c8\n0x5554db"]
    BB9["Block 9\n0x5554dc\n0x5554f3"]
    BB10["Block 10\n0x5554f4\n0x55551f"]
    BB11["Block 11\n0x555520\n0x555543"]
    BB12["Block 12\n0x555544\n0x55555f"]
    BB13["Block 13\n0x555560\n0x55556b"]
    BB14["Block 14\n0x55556c\n0x55557b"]
    BB15["Block 15\n0x55557c\n0x555587"]
    BB16["Block 16\n0x555588\n0x55558b"]
    BB17["Block 17\n0x55558c\n0x555593"]
    BB18["Block 18\n0x555594\n0x555597"]
    BB19["Block 19\n0x555598\n0x5555ab"]
    BB20["Block 20\n0x5555ac\n0x5555db"]
    BB21["Block 21\n0x5555dc\n0x5555eb"]
    BB22["Block 22\n0x5555ec\n0x555657"]
    BB23["Block 23\n0x555658\n0x55566b"]
    BB24["Block 24\n0x55566c\n0x555683"]
    BB25["Block 25\n0x555684\n0x5556c7"]
    BB26["Block 26\n0x5556c8\n0x5556eb"]
    BB27["Block 27\n0x5556ec\n0x5556f7"]
    BB28["Block 28\n0x5556f8\n0x55574b"]
    BB29["Block 29\n0x55574c\n0x555753"]
    BB30["Block 30\n0x555754\n0x55575b"]
    BB31["Block 31\n0x55575c\n0x555763"]
    BB32["Block 32\n0x555764\n0x555783"]
    BB33["Block 33\n0x555784\n0x55578b"]
    BB34["Block 34\n0x55578c\n0x5557df"]
    BB35["Block 35\n0x5557e0\n0x5557e7"]
    BB36["Block 36\n0x5557e8\n0x55580f"]
    BB37["Block 37\n0x555810\n0x55581b"]
    BB38["Block 38\n0x55581c\n0x555823"]
    BB39["Block 39\n0x555824\n0x5558cb"]
    BB40["Block 40\n0x5558cc\n0x5558cf"]
    BB41["Block 41\n0x5558d0\n0x555913"]
    BB42["Block 42\n0x555914\n0x555917"]
    BB43["Block 43\n0x555918\n0x55593f"]
    BB44["Block 44\n0x555940\n0x555947"]
    BB45["Block 45\n0x555948\n0x5559bb"]
    BB46["Block 46\n0x5559bc\n0x5559c3"]
    BB47["Block 47\n0x5559c4\n0x5559c7"]
    BB48["Block 48\n0x5559c8\n0x555a0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB43
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB43
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB43
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB43
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB43
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB43
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB43
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB43
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB43
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB43
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB39
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB43
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB43
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"UNCONDITIONAL JUMP"| BB43
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x555220 | 0x555253 | 13 |
| 1 | 0x555254 | 0x55525f | 3 |
| 2 | 0x555260 | 0x555403 | 105 |
| 3 | 0x555404 | 0x555413 | 4 |
| 4 | 0x555414 | 0x55542b | 6 |
| 5 | 0x55542c | 0x555443 | 6 |
| 6 | 0x555444 | 0x55545b | 6 |
| 7 | 0x55545c | 0x5554c7 | 27 |
| 8 | 0x5554c8 | 0x5554db | 5 |
| 9 | 0x5554dc | 0x5554f3 | 6 |
| 10 | 0x5554f4 | 0x55551f | 11 |
| 11 | 0x555520 | 0x555543 | 9 |
| 12 | 0x555544 | 0x55555f | 7 |
| 13 | 0x555560 | 0x55556b | 3 |
| 14 | 0x55556c | 0x55557b | 4 |
| 15 | 0x55557c | 0x555587 | 3 |
| 16 | 0x555588 | 0x55558b | 1 |
| 17 | 0x55558c | 0x555593 | 2 |
| 18 | 0x555594 | 0x555597 | 1 |
| 19 | 0x555598 | 0x5555ab | 5 |
| 20 | 0x5555ac | 0x5555db | 12 |
| 21 | 0x5555dc | 0x5555eb | 4 |
| 22 | 0x5555ec | 0x555657 | 27 |
| 23 | 0x555658 | 0x55566b | 5 |
| 24 | 0x55566c | 0x555683 | 6 |
| 25 | 0x555684 | 0x5556c7 | 17 |
| 26 | 0x5556c8 | 0x5556eb | 9 |
| 27 | 0x5556ec | 0x5556f7 | 3 |
| 28 | 0x5556f8 | 0x55574b | 21 |
| 29 | 0x55574c | 0x555753 | 2 |
| 30 | 0x555754 | 0x55575b | 2 |
| 31 | 0x55575c | 0x555763 | 2 |
| 32 | 0x555764 | 0x555783 | 8 |
| 33 | 0x555784 | 0x55578b | 2 |
| 34 | 0x55578c | 0x5557df | 21 |
| 35 | 0x5557e0 | 0x5557e7 | 2 |
| 36 | 0x5557e8 | 0x55580f | 10 |
| 37 | 0x555810 | 0x55581b | 3 |
| 38 | 0x55581c | 0x555823 | 2 |
| 39 | 0x555824 | 0x5558cb | 42 |
| 40 | 0x5558cc | 0x5558cf | 1 |
| 41 | 0x5558d0 | 0x555913 | 17 |
| 42 | 0x555914 | 0x555917 | 1 |
| 43 | 0x555918 | 0x55593f | 10 |
| 44 | 0x555940 | 0x555947 | 2 |
| 45 | 0x555948 | 0x5559bb | 29 |
| 46 | 0x5559bc | 0x5559c3 | 2 |
| 47 | 0x5559c4 | 0x5559c7 | 1 |
| 48 | 0x5559c8 | 0x555a0b | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 14 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 41 |
| 38 | 42 |
| 36 | 48 |
| 48 | 49 |
| 36 | 50 |
| 28 | 59 |
| 59 | 60 |
| 60 | 62 |
| 59 | 63 |
| 59 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 64 | 69 |
| 69 | 70 |
| 64 | 71 |
| 70 | 72 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 69 | 80 |
| 64 | 81 |
| 80 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329370, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x31e6f0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x32ddc0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3225e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c690, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeVehiclePotentialCollisionResponse["ComputeVehiclePotentialCollisionResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeVehiclePotentialCollisionResponse
    ComputeEntityBoundingBoxCorners_callee["ComputeEntityBoundingBoxCorners"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| ComputeEntityBoundingBoxCorners_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeMoveDirToAvoidEntity_callee["ComputeMoveDirToAvoidEntity"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| ComputeMoveDirToAvoidEntity_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| IsPlayer_callee
    IsLooking_callee["IsLooking"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| IsLooking_callee
    AnnoyPlayerPed_callee["AnnoyPlayerPed"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| AnnoyPlayerPed_callee
    LookAt_callee["LookAt"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleShakeFist_callee
    rand_callee["rand"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| rand_callee
    None_callee[""]
    ComputeVehiclePotentialCollisionResponse --->|"indirect"| None_callee
    rand_callee["rand"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskComplexFleeEntity_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleShakeFist_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskComplexEvasiveStep_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| SetRotateZOnly_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskComplexSequence_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleAchieveHeading_callee
    AddTask_callee["AddTask"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleShakeFist_callee
    AddTask_callee["AddTask"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleRunTimedAnim_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| CTaskSimpleAchieveHeading_callee
    LookAt_callee["LookAt"]
    ComputeVehiclePotentialCollisionResponse -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCorners` | `CPedGeometryAnalyser` | `0x329370` | `0x5552e0` | No | Yes | ComputeEntityBoundingBoxCorners |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x55530c` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeMoveDirToAvoidEntity` | `CPedGeometryAnalyser` | `0x31e6f0` | `0x55531c` | No | Yes | ComputeMoveDirToAvoidEntity |
| `IsPlayer` | `CPed` | `0x328750` | `0x5553fc` | No | Yes | IsPlayer |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x555450` | No | Yes | IsLooking |
| `AnnoyPlayerPed` | `CPlayerPed` | `0x32ddc0` | `0x555464` | No | Yes | AnnoyPlayerPed |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5554ac` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5554e0` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x5554e8` | No | Yes | CTaskSimpleShakeFist |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x555520` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5555a0` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5555ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5555ec` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x555614` | No | Yes | operator_new |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` | `0x55564c` | No | Yes | CTaskComplexFleeEntity |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x555728` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x55572c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x55573c` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x555744` | No | Yes | CTaskSimpleShakeFist |
| `operator_new` | `CTask` | `0x32c460` | `0x555768` | No | Yes | operator_new |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x32c690` | `0x555778` | No | Yes | CTaskComplexEvasiveStep |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x5557bc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5557c0` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5557e0` | No | Yes | SetRotateZOnly |
| `operator_new` | `CTask` | `0x32c460` | `0x5557ec` | No | Yes | operator_new |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x31a150` | `0x555804` | No | Yes | CTaskComplexEvasiveDiveAndGetUp |
| `operator_new` | `CTask` | `0x32c460` | `0x555828` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x555830` | No | Yes | CTaskComplexSequence |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x555868` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x55586c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x555878` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x55589c` | No | Yes | CTaskSimpleAchieveHeading |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5558a8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5558b0` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x5558b8` | No | Yes | CTaskSimpleShakeFist |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5558c4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5558d4` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x555900` | No | Yes | CTaskSimpleRunTimedAnim |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x555978` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x55597c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x555988` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x5559ac` | No | Yes | CTaskSimpleAchieveHeading |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x555a04` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751e8` | — | — | INDIRECTION | No | Yes |
| `0x8c26b0` | — | — | DATA | No | Yes |
| `0x550f84` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

