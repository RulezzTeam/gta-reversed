# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarDrive::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704dd0` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarDrive * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x704dd0` .. `0x705003` |

## Function Metadata

**Comment:**

TaskCar.cpp:6405
DWARF DIE: f06721
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704dd0
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: bool ProcessPed(CTaskSimpleCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasRadioRetuneJustStarted @ 0x322bd0 | CAudioEngine
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsCarUpsideDown @ 0x31a260 | CUpsideDownCarCheck
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: CEventCarUpsideDown @ 0x329280 | CEventCarUpsideDown
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventCarUpsideDown @ 0x320b10 | CEventCarUpsideDown
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: e843419@0262_00004126_7860 @ 0x70886c | (global)
 * CALLEE: CEventCopCarBeingStolen @ 0x320dc0 | CEventCopCarBeingStolen
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: ~CEventCopCarBeingStolen @ 0x31b580 | CEventCopCarBeingStolen
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: CanPedLeanOut @ 0x3296e0 | CVehicle
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: IsClosed @ 0x31dcf0 | CDoor
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined1 | undefined1
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CVehicle * | CVehicle
 * TYPE: AnimationId | AnimationId
 * TYPE: undefined8 | undefined8
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPad * | CPad
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6405
   DWARF DIE: f06721
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarDrive * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarDrive::ProcessPed(CTaskSimpleCarDrive *this,CPed *pPed)

{
  uint32 uVar1;
  byte bVar2;
  Bool8 BVar3;
  bool bVar4;
  undefined1 uVar5;
  bool8 bVar6;
  int16 iVar7;
  uint32 uVar8;
  uint uVar9;
  int iVar10;
  AssocGroupId groupId;
  CVehicle *pCVar11;
  CPedGroup *pCVar12;
  CPlayerPed *pCVar13;
  CEventGroup *this_00;
  CPad *this_01;
  CTaskSimpleGangDriveBy *pCVar14;
  CAnimBlendAssociation *pCVar15;
  CEntity *pCVar16;
  CTaskSimpleHoldEntity *this_02;
  CTaskComplexSequence *this_03;
  CTaskComplex *pCVar17;
  AnimationId nAnimId;
  CVehicle *this_04;
  undefined8 uVar18;
  CPed *pCVar19;
  ulong uVar20;
  RpClump *pClump;
  CVehicle **ppAddress;
  float fVar21;
  float fVar22;
  CEventScriptCommand CStack_68;
  
                    /* Unresolved local var: bool8 playRadioAnim@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CEntity * pHoldingEntity@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSmoke@[???] */
  bVar2 = CAudioEngine::HasRadioRetuneJustStarted(&AudioEngine);
  if (((((byte)this->field_0x70 >> 2 & 1) != 0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) &&
     (pCVar11 = pPed->m_pMyVehicle, pCVar11 != (CVehicle *)0x0)) {
    ppAddress = &this->m_pTargetVehicle;
    this_04 = *ppAddress;
    if (pCVar11 != this_04) {
      if (this_04 == (CVehicle *)0x0) {
        *ppAddress = pCVar11;
      }
      else {
        CEntity::CleanUpOldReference((CEntity *)this_04,(CEntity **)ppAddress);
        pCVar11 = pPed->m_pMyVehicle;
        *ppAddress = pCVar11;
        if (pCVar11 == (CVehicle *)0x0) goto LAB_00704e54;
      }
      CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)ppAddress);
    }
  }
LAB_00704e54:
  uVar18 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  uVar20 = *(ulong *)&pPed->m_nPedFlags;
  if ((this->m_pTargetVehicle == (CVehicle *)0x0) || (((uint)uVar20 >> 8 & 1) == 0)) {
    *(ulong *)&pPed->m_nPedFlags = uVar20 & 0xfffffffffffffeff;
    *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar18;
                    /* Begin: inline void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed) */
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar6 == '\0') {
      return true;
    }
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    return true;
  }
  pCVar12 = CPedGroups::GetPedsGroup(pPed);
  BVar3 = CUpsideDownCarCheck::IsCarUpsideDown(&CTheScripts::UpsideDownCars,this->m_pTargetVehicle);
  if (BVar3 == '\0') {
    this->m_nUpsideDownCounter = 0;
  }
  else {
    pCVar13 = FindPlayerPed(-1);
    if (((pCVar13 != (CPlayerPed *)pPed) &&
        (pCVar13 = FindPlayerPed(-1), ((pCVar13->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) &&
       (pCVar13 = FindPlayerPed(-1), (pCVar13->super_CPed).m_pMyVehicle == this->m_pTargetVehicle))
    {
      CPed::Say(pPed,0x22,0,1.0,'\0','\0','\0');
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    if (((pCVar12 == (CPedGroup *)0x0) ||
        (bVar4 = CPedGroupMembership::IsLeader(&pCVar12->m_membership,pPed), bVar4)) &&
       (uVar9 = this->m_nUpsideDownCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0),
       this->m_nUpsideDownCounter = uVar9, 2000 < uVar9)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventCarUpsideDown event@[???] */
      CEventCarUpsideDown::CEventCarUpsideDown
                ((CEventCarUpsideDown *)&CStack_68,this->m_pTargetVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
      CEventCarUpsideDown::~CEventCarUpsideDown((CEventCarUpsideDown *)&CStack_68);
    }
  }
  bVar4 = CPed::IsPlayer(pPed);
  if ((bVar4) &&
     (BVar3 = CVehicle::IsLawEnforcementVehicle(this->m_pTargetVehicle),
     uVar8 = CTimer::m_snTimeInMilliseconds, BVar3 != '\0')) {
    if ((this->m_broadcastStolenCarTimer).m_bIsActive == '\0') {
      uVar5 = e843419_0262_00004126_7860();
      return (bool)uVar5;
    }
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_broadcastStolenCarTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_broadcastStolenCarTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_broadcastStolenCarTimer).m_bIsStopped = '\0';
      (this->m_broadcastStolenCarTimer).m_iStartTime = uVar8;
      uVar1 = uVar8;
    }
    if ((this->m_broadcastStolenCarTimer).m_iDuration + uVar1 <= uVar8) {
      pCVar11 = this->m_pTargetVehicle;
      (this->m_broadcastStolenCarTimer).m_iStartTime = uVar8;
      (this->m_broadcastStolenCarTimer).m_iDuration = 2000;
      (this->m_broadcastStolenCarTimer).m_bIsActive = '\x01';
      CEventCopCarBeingStolen::CEventCopCarBeingStolen
                ((CEventCopCarBeingStolen *)&CStack_68,pPed,pCVar11);
      this_00 = &GetEventGlobalGroup()->super_CEventGroup;
      CEventGroup::Add(this_00,&CStack_68.super_CEvent,false);
      CEventCopCarBeingStolen::~CEventCopCarBeingStolen((CEventCopCarBeingStolen *)&CStack_68);
    }
  }
  pCVar11 = this->m_pTargetVehicle;
  if (((pCVar11->m_baseVehicleType == 9) || (pCVar11->m_vehicleType == 2)) ||
     ((pCVar11->super_CPhysical).super_CEntity.m_nModelIndex == 0x213)) {
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
         *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 0x10000000000000;
  }
  bVar4 = CPed::IsPlayer(pPed);
  pCVar11 = this->m_pTargetVehicle;
  if ((bVar4) && (pCVar11->pDriver == pPed)) {
    this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    if (((CCheat::m_aCheatsActive[0x51] != '\0') &&
        (pPed->m_WeaponSlots[4].m_eWeaponType != WEAPONTYPE_UNARMED)) &&
       ((0 < pPed->m_WeaponSlots[4].m_nAmmoTotal &&
        (bVar4 = CVehicle::CanPedLeanOut(this->m_pTargetVehicle,pPed), bVar4)))) {
      pCVar14 = CTask::operator_new(0x60);
      CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                (pCVar14,(CEntity *)0x0,(CVector *)0x0,100.0,'d','\b',false);
      CEventScriptCommand::CEventScriptCommand(&CStack_68,3,(CTask *)pCVar14,false);
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
      CEventScriptCommand::~CEventScriptCommand(&CStack_68);
    }
    pCVar11 = pPed->m_pMyVehicle;
    if (((pCVar11->super_CPhysical).super_CEntity.m_nModelIndex != 0x23a) &&
       (pCVar11->m_baseVehicleType == 6)) {
      bVar4 = CDoor::IsClosed((CDoor *)&pCVar11[1].super_CPhysical.m_vecTurnSpeed.super_RwV3d.y);
      if (!bVar4) {
        if ((this_01 == (CPad *)0x0) ||
           (((iVar7 = CPad::GetAccelerate(this_01), iVar7 == 0 &&
             (iVar7 = CPad::GetSteeringLeftRight(this_01), iVar7 == 0)) &&
            (iVar7 = CPad::GetBrake(this_01), iVar7 == 0)))) {
          uVar9 = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups +
                             this->m_pTargetVehicle->pHandling->AnimGroup,0x182);
          (*(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
            [0x1d])(0x3f800000,pPed->m_pMyVehicle,pPed,10,(ulong)uVar9,0x182);
        }
        goto LAB_007053f8;
      }
      pCVar11 = pPed->m_pMyVehicle;
    }
    if ((pCVar11->m_baseVehicleType != 0) ||
       (uVar8 = CDamageManager::GetDoorStatus((CDamageManager *)(pCVar11 + 1),FRONT_LEFT_DOOR),
       uVar8 != 1)) {
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x2f])(this->m_pTargetVehicle,pPed,(ulong)bVar2);
      goto LAB_007053e8;
    }
    uVar9 = (*(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x22])(pPed->m_pMyVehicle,2);
    if ((uVar9 & 1) != 0) goto LAB_007053f8;
    pCVar15 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x182);
    pCVar11 = pPed->m_pMyVehicle;
    if ((((pCVar11->m_nGettingOutFlags & 1) == 0) && (pCVar15 == (CAnimBlendAssociation *)0x0)) &&
       ((pCVar11->m_nGettingInFlags & 1) == 0)) {
      if (this_01 == (CPad *)0x0) {
LAB_00705858:
        CVehicle::SetGettingOutFlags(pCVar11,'\x01');
        this->field_0x70 = this->field_0x70 | 0x20;
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups +
                             pPed->m_pMyVehicle->pHandling->AnimGroup,0x182);
        pCVar15 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                             ANIM_VEH_CLOSE_DOOR_ROLLING);
        this->m_pAnimCloseDoor = pCVar15;
        CAnimBlendAssociation::SetFinishCallback(pCVar15,FinishAnimCloseDoorRollingCB,this);
        return false;
      }
      iVar7 = CPad::GetAccelerate(this_01);
      if (((iVar7 == 0) && (iVar7 = CPad::GetSteeringLeftRight(this_01), iVar7 == 0)) &&
         (iVar7 = CPad::GetBrake(this_01), iVar7 == 0)) {
        pCVar11 = pPed->m_pMyVehicle;
        goto LAB_00705858;
      }
    }
    if (pCVar15 != (CAnimBlendAssociation *)0x0) {
      uVar9 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,(int)pCVar15->m_animId);
      (*(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1d])
                (pCVar15->m_fCurrentTime,pPed->m_pMyVehicle,pPed,10,(ulong)uVar9,0x182);
    }
    bVar6 = '\0';
  }
  else {
    if (pCVar11->pDriver != pPed) {
      bVar4 = CVehicle::IsPassenger(pCVar11,pPed);
      if (bVar4) {
        if ((this->field_0x70 & 0x18) == 0) {
          iVar10 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                     _vptr_CPlaceable[0x30])();
          if (iVar10 != 0) {
            pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
            uVar9 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                      _vptr_CPlaceable[0x30])();
            CAnimManager::BlendAnimation(pClump,*(AssocGroupId *)(ulong)uVar9,ANIM_BIKE_RIDE_P,8.0);
          }
          this->field_0x70 = this->field_0x70 | 0x10;
        }
        ProcessBopping(this,pPed,'\x01');
        bVar4 = CPed::IsPlayer(pPed);
        if (((((bVar4) && (bVar4 = CGameLogic::IsCoopGameGoingOn(), bVar4)) &&
             (pPed->m_WeaponSlots[4].m_eWeaponType != WEAPONTYPE_UNARMED)) &&
            ((0 < pPed->m_WeaponSlots[4].m_nAmmoTotal &&
             (bVar4 = CVehicle::CanPedLeanOut(this->m_pTargetVehicle,pPed), bVar4)))) &&
           (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x31)) {
          pCVar19 = this->m_pTargetVehicle->pPassengers[1];
          pCVar14 = CTask::operator_new(0x60);
          CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                    (pCVar14,(CEntity *)0x0,(CVector *)0x0,100.0,'d','\b',pCVar19 != pPed);
          CEventScriptCommand::CEventScriptCommand(&CStack_68,3,(CTask *)pCVar14,false);
          CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
          CEventScriptCommand::~CEventScriptCommand(&CStack_68);
        }
      }
      goto LAB_007053f8;
    }
    (*(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2f])
              (pCVar11,pPed,(ulong)bVar2);
LAB_007053e8:
    bVar6 = '\x01';
  }
  ProcessBopping(this,pPed,bVar6);
LAB_007053f8:
  pCVar16 = CPed::GetEntityThatThisPedIsHolding(pPed);
  if (((pCVar16 != (CEntity *)0x0) && ((int)pCVar16->m_nModelIndex == (uint)MI_GANG_SMOKE)) &&
     ((bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar6 == '\0' &&
      ((uVar9 = rand(), (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 60.0) == 0xf &&
       (this_02 = (CTaskSimpleHoldEntity *)
                  CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x133)
       , this_02 != (CTaskSimpleHoldEntity *)0x0)))))) {
    bVar4 = CVehicle::IsPassenger(this->m_pTargetVehicle,pPed);
    if (bVar4) {
      nAnimId = ANIM_STD_CAR_SMOKING_PASS;
    }
    else {
      nAnimId = ANIM_STD_CAR_SMOKING;
    }
    CTaskSimpleHoldEntity::PlayAnim(this_02,nAnimId,ANIM_STD_PED);
  }
  pCVar15 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xa9);
  if (pCVar15 == (CAnimBlendAssociation *)0x0) {
    TriggerIK(this,pPed);
  }
  else {
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar6 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    if (this->m_bopStartTime != -1) {
      this->m_bopStartTime = -1;
    }
  }
  if ((pPed->CharCreatedBy == '\x01') &&
     (pCVar12 = CPedGroups::GetPedsGroup(pPed), uVar8 = CTimer::m_snTimeInMilliseconds,
     pCVar12 == (CPedGroup *)0x0)) {
    if ((this->m_pTargetVehicle->pDriver == (CPed *)0x0) &&
       (this->m_pTargetVehicle->pPassengers[0] == pPed)) {
      if ((this->m_passengerTimer).m_bIsActive == '\0') {
        (this->m_passengerTimer).m_bIsActive = '\x01';
        (this->m_passengerTimer).m_iStartTime = uVar8;
        (this->m_passengerTimer).m_iDuration = 4000;
      }
      uVar8 = CTimer::m_snTimeInMilliseconds;
      if ((this->m_passengerTimer).m_bIsStopped == '\0') {
        uVar1 = (this->m_passengerTimer).m_iStartTime;
      }
      else {
        (this->m_passengerTimer).m_bIsStopped = '\0';
        (this->m_passengerTimer).m_iStartTime = uVar8;
        uVar1 = uVar8;
      }
      if ((this->m_passengerTimer).m_iDuration + uVar1 <= uVar8) {
        this_03 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(this_03);
        pCVar17 = CTask::operator_new(0x50);
        pCVar11 = this->m_pTargetVehicle;
        CTaskComplex::CTaskComplex(pCVar17);
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
        pCVar17[1].super_CTask._vptr_CTask = (_func_int **)pCVar11;
        *(undefined8 *)((long)&pCVar17[2].super_CTask.m_pParent + 4) = 0x408000000000000f;
        pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
        *(undefined2 *)&pCVar17[1].m_pSubTask = 1;
        *(undefined1 *)((long)&pCVar17[1].m_pSubTask + 2) = 0;
        pCVar17[2].super_CTask._vptr_CTask = (_func_int **)0x0;
        *(undefined2 *)&pCVar17[2].super_CTask.m_pParent = 0;
        *(undefined4 *)((long)&pCVar17[2].m_pSubTask + 4) = 0x3f800000;
        *(undefined1 *)&pCVar17[3].super_CTask._vptr_CTask = 0;
        if (pCVar11 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)(pCVar17 + 1));
        }
        CTaskComplexSequence::AddTask(this_03,&pCVar17->super_CTask);
        pCVar17 = CTask::operator_new(0x38);
        pCVar11 = this->m_pTargetVehicle;
        CTaskComplex::CTaskComplex(pCVar17);
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
        pCVar17[1].super_CTask._vptr_CTask = (_func_int **)pCVar11;
        pCVar17[1].super_CTask.m_pParent = (CTask *)0xffffffff41200000;
        *(undefined4 *)&pCVar17[1].m_pSubTask = 0;
        *(undefined1 *)((long)&pCVar17[1].m_pSubTask + 4) = 1;
        *(undefined1 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
        if (pCVar11 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)(pCVar17 + 1));
        }
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936718;
        CTaskComplexSequence::AddTask(this_03,&pCVar17->super_CTask);
        CEventScriptCommand::CEventScriptCommand(&CStack_68,3,(CTask *)this_03,false);
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_68.super_CEvent,false);
        CEventScriptCommand::~CEventScriptCommand(&CStack_68);
      }
    }
    else {
      (this->m_passengerTimer).m_bIsActive = '\0';
    }
  }
  if ((CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed & 0x3fff) == 0) {
    pCVar19 = this->m_pTargetVehicle->pDriver;
    if (pCVar19 == (CPed *)0x0) {
      return false;
    }
    if (pCVar19 == pPed) {
      return false;
    }
    bVar4 = CPed::IsPlayer(pCVar19);
    if (bVar4) {
      fVar21 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar22 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      if (0.7 < SQRT(fVar22 * fVar22 + fVar21 * fVar21)) {
        CPed::Say(pPed,0x20,0,1.0,'\0','\0','\0');
        fVar21 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar22 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      }
      if (SQRT(fVar22 * fVar22 + fVar21 * fVar21) < 0.1) {
        CPed::Say(pPed,0x27,0,1.0,'\0','\0','\0');
      }
      CPed::Say(pPed,0x29,0,1.0,'\0','\0','\0');
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322bd0, 8), (unique, 0x10000456, 8)` | Direct function call |
| 1 | `0x704df8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x704df8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x704df8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x704df8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x704df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x704df8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x704df8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x704df8` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x704dfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x704dfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x704e04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ee, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x704e04` | **CBRANCH** | `` | `(ram, 0x704e54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x704e04` | **INT_RIGHT** | `(unique, 0x100003ed, 1)` | `(unique, 0x10000fb4, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x704e04` | **INT_AND** | `(unique, 0x100003ee, 1)` | `(unique, 0x100003ed, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x704e04` | **CAST** | `(unique, 0x10000fb4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x704e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x704e08` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x704e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x704e0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x704e0c` | **CBRANCH** | `` | `(ram, 0x704e54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x704e0c` | **INT_AND** | `(unique, 0x100003ef, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x704e10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x704e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x704e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x704e14` | **CBRANCH** | `` | `(ram, 0x704e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x704e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 27 | `0x704e1c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x704e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 29 | `0x704e24` | **CBRANCH** | `` | `(ram, 0x704e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x704e28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x704e28` | **CBRANCH** | `` | `(ram, 0x704e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x704e34` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000fb5, 8), (unique, 0x10000fbd, 8)` | Direct function call |
| 33 | `0x704e34` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x704e34` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x704e34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x704e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x704e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x704e34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x704e34` | **CAST** | `(unique, 0x10000fb5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 40 | `0x704e34` | **CAST** | `(unique, 0x10000fbd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 41 | `0x704e38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x704e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x704e3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x704e3c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x704e3c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x704e3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x704e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x704e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x704e3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x704e40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x704e40` | **CBRANCH** | `` | `(ram, 0x704e4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x704e48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x704e48` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x704e48` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x704e48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x704e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x704e48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x704e48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x704e4c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x704e4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x704e50` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8)` | Direct function call |
| 67 | `0x704e50` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x704e50` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x704e50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x704e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x704e50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x704e50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x704e50` | **CAST** | `(unique, 0x10000fc5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x704e50` | **CAST** | `(unique, 0x10000fcd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 75 | `0x704e54` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x704e54` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x704e54` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x704e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x704e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x704e54` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x704e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x704e58` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x704e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x704e5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x704e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x704e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fd5, 8)` | Load value from memory address |
| 87 | `0x704e60` | **CAST** | `(unique, 0x10000fd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x704e64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fdd, 8)` | Load value from memory address |
| 89 | `0x704e64` | **CAST** | `(unique, 0x10000fdd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x704e68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x704e68` | **CBRANCH** | `` | `(ram, 0x704f68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x704e6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x704e6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x704e6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x704e6c` | **CBRANCH** | `` | `(ram, 0x704f68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x704e6c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x704e74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 98 | `0x704e74` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x704e74` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x704e74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x704e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x704e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x704e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x704e80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x704e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x704e88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a260, 8), (unique, 0x1000044e, 8), (register, 0x4008, 8)` | Direct function call |
| 107 | `0x704e88` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x704e88` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x704e88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x704e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x704e88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x704e88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x704e88` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xaf5ecc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x704e90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x704e90` | **CBRANCH** | `` | `(ram, 0x704fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x704e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 117 | `0x704e98` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x704e98` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x704e98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x704e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x704e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x704e98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x704e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000ff5, 8)` | Integer inequality comparison (!=) |
| 124 | `0x704e9c` | **CAST** | `(unique, 0x10000ff5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 125 | `0x704ea0` | **CBRANCH** | `` | `(ram, 0x704eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x704ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 127 | `0x704ea8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x704ea8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x704ea8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x704ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x704ea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x704ea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x704eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x704eac` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x704eac` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x704eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000526, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x704eb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x704eb0` | **CBRANCH** | `` | `(ram, 0x704eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x704eb0` | **INT_AND** | `(unique, 0x100003f0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 140 | `0x704eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 141 | `0x704eb8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x704eb8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x704eb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x704eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x704eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x704eb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x704ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x704ebc` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x704ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x704ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x704ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x704ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 153 | `0x704ec8` | **CBRANCH** | `` | `(ram, 0x704eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x704ee8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x22, 2), (const, ...` | Direct function call |
| 155 | `0x704ee8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x704ee8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x704ee8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x704ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x704ee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x704ee8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x704eec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x704eec` | **CBRANCH** | `` | `(ram, 0x704f00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x704eec` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x704eec` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x704eec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x704eec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x704eec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x704eec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x704ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x704ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 171 | `0x704ef8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x704ef8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x704ef8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x704ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x704ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x704ef8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x704efc` | **CBRANCH** | `` | `(ram, 0x704fa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x704f00` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x704f00` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x704f00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x704f00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x704f00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x704f00` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x704f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x704f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x704f20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 187 | `0x704f24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 188 | `0x704f28` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 189 | `0x704f2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 190 | `0x704f30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7d0, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 191 | `0x704f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 192 | `0x704f34` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x704f34` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x704f34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x704f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x704f34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x704f34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x704f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x704f38` | **CBRANCH** | `` | `(ram, 0x704fa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 200 | `0x704f3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x704f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x704f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x704f44` | **CALL** | `` | `(ram, 0x329280, 8), (unique, 0x10000ffd, 8), (register, 0x4008, 8)` | Direct function call |
| 204 | `0x704f44` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x704f44` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x704f44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x704f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x704f44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x704f44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x704f44` | **CAST** | `(unique, 0x10000ffd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x704f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x704f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x704f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x704f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x704f58` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001005, 8), (c...` | Direct function call |
| 216 | `0x704f58` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x704f58` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x704f58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x704f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x704f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x704f58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x704f58` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x704f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x704f60` | **CALL** | `` | `(ram, 0x320b10, 8), (unique, 0x1000100d, 8)` | Direct function call |
| 225 | `0x704f60` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x704f60` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x704f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x704f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x704f60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x704f60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x704f60` | **CAST** | `(unique, 0x1000100d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x704f64` | **BRANCH** | `` | `(ram, 0x704fa8, 1)` | Unconditional jump to target address |
| 233 | `0x704f68` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 234 | `0x704f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 235 | `0x704f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fed, 8), (register, 0x4040, 8)` | Store value to memory address |
| 236 | `0x704f6c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x704f6c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x704f6c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x704f6c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x704f6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x704f6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x704f6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x704f6c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x704f6c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x704f6c` | **CAST** | `(unique, 0x10000fe5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x704f6c` | **CAST** | `(unique, 0x10000fed, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 252 | `0x704f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000046e, 8), (register, 0x4008, 8)` | Direct function call |
| 253 | `0x704f7c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x704f7c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x704f7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x704f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x704f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x704f7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x731, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x704f7c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x704f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 261 | `0x704f84` | **CBRANCH** | `` | `(ram, 0x704ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x704f98` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000476, 8), (register, 0x4008, 8), (...` | Direct function call |
| 263 | `0x704f98` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x704f98` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x704f98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x704f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x704f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x704f98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x704f98` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x704fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x704fa4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x704fa4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x704fa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x704fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x704fa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x704fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x704fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x704fa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x704fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 285 | `0x704fac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x704fac` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x704fac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x704fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x704fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x704fac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x704fb0` | **CBRANCH** | `` | `(ram, 0x705060, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 292 | `0x704fb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x704fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x704fb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 295 | `0x704fb8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x704fb8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x704fb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x704fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x704fb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x704fb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x704fb8` | **COPY** | `(unique, 0x10000fa0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 302 | `0x704fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 303 | `0x704fc0` | **CBRANCH** | `` | `(ram, 0x705060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x704fc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x704fc4` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x704fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x704fc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 308 | `0x704fc8` | **CBRANCH** | `` | `(ram, 0x704ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x704fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x704fcc` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x704fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x704fd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x704fd0` | **CBRANCH** | `` | `(ram, 0x705008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x704fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 315 | `0x704fe0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x704fe0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x704fe0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x704fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x704fe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x704fe0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x704fe0` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x704fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fe, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x704fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8), (unique, 0x10000fa0, 4)` | Store value to memory address |
| 324 | `0x704fe8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x704fe8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x704fe8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x704fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x704fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x704fe8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x704fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x704fe8` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x704fec` | **BRANCH** | `` | `(ram, 0x705018, 1)` | Unconditional jump to target address |
| 333 | `0x704fec` | **COPY** | `(unique, 0x10000fac, 4)` | `(unique, 0x10000fa0, 4)` | Direct copy/assignment of a value |
| 334 | `0x705000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x70886c, 8)` | Direct function call |
| 335 | `0x705000` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 336 | `0x705000` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10001015, 1)` | Direct copy/assignment of a value |
| 337 | `0x705000` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x705000` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 339 | `0x705000` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x705000` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 341 | `0x705000` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x705000` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 343 | `0x705000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x705000` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 345 | `0x705000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x705000` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 347 | `0x705000` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x705000` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 349 | `0x705000` | **CAST** | `(unique, 0x10001015, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 350 | `0x70500c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 351 | `0x70500c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x70500c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x705018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x705018` | **MULTIEQUAL** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000fac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x705018` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x705018` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x705018` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x705018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x705018` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x705018` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x705018` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x705018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x70501c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000036c, 4)` | Integer addition |
| 364 | `0x705024` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000fa0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 365 | `0x705024` | **CBRANCH** | `` | `(ram, 0x705060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x705028` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x705028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x705030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (unique, 0x10000fa0, 4)` | Store value to memory address |
| 369 | `0x705030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 370 | `0x705030` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x705030` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x705030` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x705030` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x705030` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x705030` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x705030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x705030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x705030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x705030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x705030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x705030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x705030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x705030` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x705030` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x705030` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x705038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x705040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 388 | `0x705040` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x705040` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x705040` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x705040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x705040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x705040` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x705040` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x705040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000686, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x705044` | **CALL** | `` | `(ram, 0x320dc0, 8), (unique, 0x10001016, 8), (register, 0x4008, 8), (...` | Direct function call |
| 397 | `0x705044` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x705044` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x705044` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x705044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x705044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x705044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x705044` | **CAST** | `(unique, 0x10001016, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 404 | `0x705048` | **CALL** | `(unique, 0x1000101e, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 405 | `0x705048` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x705048` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x705048` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x705048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x705048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x705048` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x705048` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000101e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x70504c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x705054` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10001026, 8), (...` | Direct function call |
| 414 | `0x705054` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x705054` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x705054` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x705054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x705054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x705054` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x705054` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x705058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x70505c` | **CALL** | `` | `(ram, 0x31b580, 8), (unique, 0x1000102e, 8)` | Direct function call |
| 423 | `0x70505c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x70505c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x70505c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x70505c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x70505c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x70505c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x70505c` | **CAST** | `(unique, 0x1000102e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 430 | `0x705060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x705060` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x705060` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x705060` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x705060` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x705060` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x705060` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x705060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x705064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x705064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x705068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 441 | `0x70506c` | **CBRANCH** | `` | `(ram, 0x705088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x705070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x705070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x705074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 445 | `0x705078` | **CBRANCH** | `` | `(ram, 0x705088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x70507c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 447 | `0x70507c` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x70507c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x70507c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x705080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 451 | `0x705084` | **CBRANCH** | `` | `(ram, 0x705094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x705088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001036, 8)` | Load value from memory address |
| 453 | `0x705088` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x705088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x705088` | **CAST** | `(unique, 0x10001036, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 456 | `0x70508c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10000000000000, 8)` | Bitwise OR |
| 457 | `0x705090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 458 | `0x705090` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x705090` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x705090` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x705090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x705090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x705090` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x705090` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x705090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000706, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x705090` | **CAST** | `(unique, 0x1000103e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 467 | `0x705094` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x705094` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x705094` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x705094` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x705094` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x705094` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x705098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 474 | `0x705098` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x705098` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x705098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x705098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x705098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x705098` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x70509c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x70509c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7050a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x7050a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7050a4` | **CBRANCH** | `` | `(ram, 0x70526c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7050a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 486 | `0x7050ac` | **CBRANCH** | `` | `(ram, 0x70526c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7050b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10001066, 8)` | Direct function call |
| 488 | `0x7050b4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7050b4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7050b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7050b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7050b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7050b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7050b4` | **CAST** | `(unique, 0x10001066, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 495 | `0x7050c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76931, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 496 | `0x7050c8` | **CBRANCH** | `` | `(ram, 0x70514c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x7050cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073e, 8)` | Load value from memory address |
| 498 | `0x7050cc` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7050cc` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7050cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x7050d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x7050d0` | **CBRANCH** | `` | `(ram, 0x70514c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x7050d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x7050d4` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7050d4` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000074e, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7050d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7050dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 508 | `0x7050dc` | **CBRANCH** | `` | `(ram, 0x70514c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 509 | `0x7050e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x7050e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7050e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 512 | `0x7050e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7050e8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7050e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7050e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7050e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7050e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7050ec` | **CBRANCH** | `` | `(ram, 0x70514c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7050f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 520 | `0x7050f4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7050f4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7050f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7050f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7050f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7050f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x705118` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 527 | `0x705118` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x705118` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x705118` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x705118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x705118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x705118` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x70511c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x70512c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 535 | `0x70512c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x70512c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x70512c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x70512c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x70512c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x70512c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x70512c` | **CAST** | `(unique, 0x1000106e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 542 | `0x705130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x705130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x705134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x70513c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x705140` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001076, 8), (c...` | Direct function call |
| 547 | `0x705140` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x705140` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x705140` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x705140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x705140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x705140` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x705140` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x705144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x705148` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 556 | `0x705148` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x705148` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x705148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x705148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x705148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x705148` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x70514c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x70514c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x70514c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x70514c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x70514c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x70514c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x70514c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x70514c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x705150` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 571 | `0x705150` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x705150` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x705150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x705154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23a, 2)` | Integer inequality comparison (!=) |
| 575 | `0x705158` | **CBRANCH** | `` | `(ram, 0x705178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x70515c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x70515c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x705160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 579 | `0x705164` | **CBRANCH** | `` | `(ram, 0x705178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x705168` | **PTRADD** | `(unique, 0x100007d6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x705168` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x705168` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x100007de, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x705168` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x705168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x70516c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dcf0, 8), (unique, 0x1000107e, 8)` | Direct function call |
| 586 | `0x70516c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x70516c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x70516c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x70516c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x70516c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x70516c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x70516c` | **CAST** | `(unique, 0x1000107e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 593 | `0x705170` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 594 | `0x705170` | **CBRANCH** | `` | `(ram, 0x705494, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 595 | `0x705174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x705174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x705178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x705178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x705178` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x705178` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x705178` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x705178` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x705178` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x705178` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x705178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x70517c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 607 | `0x70517c` | **CBRANCH** | `` | `(ram, 0x7053b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 608 | `0x705180` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x705188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x10001086, 8), (const, 0x2, 4)` | Direct function call |
| 610 | `0x705188` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x705188` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x705188` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x705188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x705188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x705188` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x705188` | **CAST** | `(unique, 0x10001086, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 617 | `0x70518c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 618 | `0x705190` | **CBRANCH** | `` | `(ram, 0x7053b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x705194` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x705194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x70519c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f26, 8)` | Load value from memory address |
| 622 | `0x70519c` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x70519c` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x70519c` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0x10000e66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x70519c` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(unique, 0x10000eee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7051a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x7051a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x7051a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Indirect (virtual/computed) function call |
| 629 | `0x7051a4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7051a4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7051a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7051a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7051a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7051a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7051a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 636 | `0x7051a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 637 | `0x7051a8` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x7051ac` | **LOAD** | `(unique, 0x1000108e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x7051ac` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7051ac` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7051ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7051ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000108e, 8)` | Type cast without changing bit representation |
| 643 | `0x7051b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x182, 4)` | Direct function call |
| 644 | `0x7051b4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7051b4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7051b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7051b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7051b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7051b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7051b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x7051b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7051c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 653 | `0x7051c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7051c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 655 | `0x7051c4` | **CBRANCH** | `` | `(ram, 0x705208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x7051c4` | **INT_AND** | `(unique, 0x100003f1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 657 | `0x7051c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 658 | `0x7051c8` | **CBRANCH** | `` | `(ram, 0x705208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 659 | `0x7051cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 660 | `0x7051cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x7051d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 662 | `0x7051d0` | **CBRANCH** | `` | `(ram, 0x705208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x7051d0` | **INT_AND** | `(unique, 0x100003f2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 664 | `0x7051d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 665 | `0x7051d4` | **CBRANCH** | `` | `(ram, 0x705858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 666 | `0x7051dc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 667 | `0x7051dc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7051dc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7051dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7051dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7051dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7051dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7051e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 674 | `0x7051e4` | **CBRANCH** | `` | `(ram, 0x705208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 675 | `0x7051ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 676 | `0x7051ec` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7051ec` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7051ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7051ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7051ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7051ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7051f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 683 | `0x7051f4` | **CBRANCH** | `` | `(ram, 0x705208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 684 | `0x7051fc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 685 | `0x7051fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7051fc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7051fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7051fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7051fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7051fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x705204` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 692 | `0x705204` | **CBRANCH** | `` | `(ram, 0x705854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 693 | `0x705208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 694 | `0x705208` | **CBRANCH** | `` | `(ram, 0x70525c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 695 | `0x705208` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x705208` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x705208` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x705208` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x705208` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x705208` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x70520c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x70520c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x705214` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 704 | `0x705214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x70521c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x70521c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x705220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 708 | `0x705220` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 709 | `0x705220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x70522c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x70522c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000496, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x705230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 713 | `0x705230` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 714 | `0x705230` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x705230` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x705230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x705230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x705230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x705230` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x705234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 721 | `0x705234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x705238` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 723 | `0x705238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x70523c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 725 | `0x705244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8)` | Load value from memory address |
| 726 | `0x705244` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x705244` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x705244` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(unique, 0x10000e6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x705244` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000ef6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x705254` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x705254` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x705258` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 4), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 733 | `0x705258` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x705258` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x705258` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x705258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x705258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x705258` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x70525c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x70525c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x70525c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x70525c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x70525c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x70525c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x705264` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 746 | `0x705268` | **BRANCH** | `` | `(ram, 0x7053f4, 1)` | Unconditional jump to target address |
| 747 | `0x70526c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 748 | `0x705270` | **CBRANCH** | `` | `(ram, 0x7053d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 749 | `0x70527c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 750 | `0x70527c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x70527c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x70527c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x70527c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x70527c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x70527c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x705280` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 757 | `0x705284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 758 | `0x705284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x705288` | **INT_AND** | `(unique, 0x100003f3, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Bitwise AND |
| 760 | `0x70528c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100003f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 761 | `0x70528c` | **CBRANCH** | `` | `(ram, 0x7052d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 762 | `0x705290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 763 | `0x705290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x705294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f36, 8)` | Load value from memory address |
| 765 | `0x705294` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x705294` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x705294` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000e76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x705294` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(unique, 0x10000efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x705298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 770 | `0x705298` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x70529c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 772 | `0x70529c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x70529c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x70529c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x70529c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x70529c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x70529c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7052a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 779 | `0x7052a0` | **CBRANCH** | `` | `(ram, 0x7052cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 780 | `0x7052a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x7052a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x7052a8` | **LOAD** | `(unique, 0x10001046, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 783 | `0x7052a8` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x7052a8` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7052a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ee, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7052a8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001046, 8)` | Type cast without changing bit representation |
| 787 | `0x7052ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f3e, 8)` | Load value from memory address |
| 788 | `0x7052ac` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x7052ac` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7052ac` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(unique, 0x10000e7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7052ac` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7052b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x7052b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x7052b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 795 | `0x7052b4` | **INT_ZEXT** | `(unique, 0x1000104e, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 796 | `0x7052b4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7052b4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7052b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7052b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7052b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7052b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7052b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000104e, 8)` | Type cast without changing bit representation |
| 803 | `0x7052b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 804 | `0x7052c8` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 805 | `0x7052c8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7052c8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7052c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7052c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7052c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7052c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7052cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 812 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7052cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7052cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7052d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 820 | `0x7052d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 821 | `0x7052d4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7052d4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7052d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7052d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7052d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7052d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7052d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7052d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7052e4` | **CALL** | `` | `(ram, 0x705930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 835 | `0x7052e4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7052e4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7052e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7052e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7052e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7052e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7052ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 842 | `0x7052ec` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7052ec` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7052ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7052ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7052ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7052ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7052f0` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 849 | `0x7052f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 850 | `0x7052f4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7052f4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7052f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7052f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7052f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7052f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7052f8` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 857 | `0x7052fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092e, 8)` | Load value from memory address |
| 858 | `0x7052fc` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x7052fc` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x7052fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000091e, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x705300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 862 | `0x705300` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 863 | `0x705304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x705304` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x705304` | **PTRADD** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000093e, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x705304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x70530c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 868 | `0x70530c` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 869 | `0x705310` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x705310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x705318` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 872 | `0x705318` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x705318` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x705318` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x705318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x705318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x705318` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x70531c` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 879 | `0x70532c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 880 | `0x705338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 881 | `0x705338` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x705338` | **PTRSUB** | `(unique, 0x10000e46, 8)` | `(unique, 0x1000045e, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x705338` | **PTRADD** | `(unique, 0x10000e56, 8)` | `(unique, 0x10000e46, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x705338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e56, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x70533c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 886 | `0x705340` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x705344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x705344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x70534c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 890 | `0x70534c` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x70534c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x705350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 893 | `0x705358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 894 | `0x705358` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x705358` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x705358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x705358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x705358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x705358` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x70537c` | **CALL** | `` | `(ram, 0x3259b0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 901 | `0x70537c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x70537c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x70537c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x70537c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x70537c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x70537c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x705380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x705390` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 909 | `0x705390` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x705390` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x705390` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x705390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x705390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x705390` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x705390` | **CAST** | `(unique, 0x10001056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 916 | `0x705394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 917 | `0x705394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x705398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x7053a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7053a4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000105e, 8), (c...` | Direct function call |
| 921 | `0x7053a4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7053a4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7053a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7053a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7053a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7053a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7053a4` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x7053a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x7053ac` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 930 | `0x7053ac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7053ac` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7053ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7053ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7053ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7053ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7053b0` | **BRANCH** | `` | `(ram, 0x7053f8, 1)` | Unconditional jump to target address |
| 937 | `0x7053b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 938 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7053b4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7053b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x7053c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f46, 8)` | Load value from memory address |
| 946 | `0x7053c0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x7053c0` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x7053c0` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000e86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x7053c0` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000f0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7053c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x7053c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x7053c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 953 | `0x7053c8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7053c8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7053c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7053c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7053c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7053c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7053cc` | **BRANCH** | `` | `(ram, 0x7053e8, 1)` | Unconditional jump to target address |
| 960 | `0x7053d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4e, 8)` | Load value from memory address |
| 961 | `0x7053d0` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7053d0` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7053d0` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x7053d0` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(unique, 0x10000f16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x7053e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 966 | `0x7053e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x7053e4` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 968 | `0x7053e4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7053e4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7053e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7053e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7053e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7053e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7053e8` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 975 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7053e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7053f4` | **CALL** | `` | `(ram, 0x705930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 982 | `0x7053f4` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7053f4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7053f4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7053f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7053f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7053f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7053f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7053f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7053f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7053fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 1002 | `0x7053fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7053fc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7053fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7053fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7053fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7053fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x705400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1009 | `0x705400` | **CBRANCH** | `` | `(ram, 0x70552c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x705408` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1011 | `0x705408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x705414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1013 | `0x705414` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1014 | `0x705414` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 1015 | `0x705418` | **CBRANCH** | `` | `(ram, 0x70552c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x705428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000047e, 8), (register, 0x4008, 8)` | Direct function call |
| 1017 | `0x705428` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x705428` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x705428` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x705428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x705428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x705428` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x705428` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x705430` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1025 | `0x705430` | **CBRANCH** | `` | `(ram, 0x70552c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x705434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1027 | `0x705434` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x705434` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x705434` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x705434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x705434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x705434` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x705448` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1034 | `0x70544c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1035 | `0x705450` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1036 | `0x705454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 1037 | `0x705458` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1038 | `0x70545c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 1039 | `0x705460` | **CBRANCH** | `` | `(ram, 0x70552c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x705464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1041 | `0x705464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x70546c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x705470` | **CALL** | `(unique, 0x1000109e, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 1044 | `0x705470` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x705470` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x705470` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x705470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x705470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x705470` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x705470` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000109e, 8)` | Type cast without changing bit representation |
| 1051 | `0x705478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1052 | `0x705478` | **CBRANCH** | `` | `(ram, 0x70552c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x70547c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1054 | `0x70547c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x705484` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1056 | `0x705484` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x705484` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x705484` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x705484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x705484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x705484` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x705488` | **CBRANCH** | `` | `(ram, 0x70551c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x70548c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xaa, 4)` | Direct copy/assignment of a value |
| 1064 | `0x705490` | **BRANCH** | `` | `(ram, 0x705520, 1)` | Unconditional jump to target address |
| 1065 | `0x705494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1066 | `0x705494` | **CBRANCH** | `` | `(ram, 0x7054c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x70549c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1068 | `0x70549c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x70549c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x70549c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x70549c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x70549c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x70549c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7054a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1075 | `0x7054a4` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x7054ac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 1077 | `0x7054ac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7054ac` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7054ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7054ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7054ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7054ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7054b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1084 | `0x7054b4` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x7054bc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1086 | `0x7054bc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7054bc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7054bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7054bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7054bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7054bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7054c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1093 | `0x7054c4` | **CBRANCH** | `` | `(ram, 0x7053f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x7054c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7054c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7054c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x7054d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1103 | `0x7054d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x7054dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1105 | `0x7054dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1106 | `0x7054dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x7054e8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x7054e8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000049e, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x7054ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4)` | Direct function call |
| 1110 | `0x7054ec` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7054ec` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7054ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7054ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7054ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7054ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7054f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1117 | `0x7054f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7054f4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1119 | `0x705500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f56, 8)` | Load value from memory address |
| 1120 | `0x705500` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x705500` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x705500` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000e96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x705500` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000f1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x705510` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1125 | `0x705510` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x705514` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 1127 | `0x705514` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x705514` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x705514` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x705514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x705514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x705514` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x705518` | **BRANCH** | `` | `(ram, 0x7053f8, 1)` | Unconditional jump to target address |
| 1134 | `0x70551c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa9, 4)` | Direct copy/assignment of a value |
| 1135 | `0x705520` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x705528` | **CALL** | `` | `(ram, 0x32bc80, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1137 | `0x705528` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x705528` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x705528` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x705528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x705528` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x705528` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x70552c` | **LOAD** | `(unique, 0x100010a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1144 | `0x70552c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x70552c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x70552c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x70552c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x70552c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x70552c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x70552c` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x70552c` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x10000a1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x70552c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x70552c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100010a6, 8)` | Type cast without changing bit representation |
| 1154 | `0x705534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa9, 4)` | Direct function call |
| 1155 | `0x705534` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x705534` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x705534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x705534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x705534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x705534` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x705538` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1162 | `0x705538` | **CBRANCH** | `` | `(ram, 0x705580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x705548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000486, 8), (register, 0x4008, 8)` | Direct function call |
| 1164 | `0x705548` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x705548` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x705548` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x705548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x705548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x705548` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x705548` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x705550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1172 | `0x705550` | **CBRANCH** | `` | `(ram, 0x705568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x705564` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000048e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1174 | `0x705564` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x705564` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x705564` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x705564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x705564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x705564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x705564` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x705568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1182 | `0x705568` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x705568` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x705568` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x705568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x705568` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x705568` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x705568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x70556c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1190 | `0x705570` | **CBRANCH** | `` | `(ram, 0x70558c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x705578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1192 | `0x705578` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x705578` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x705578` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x705578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x705578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x705578` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x705578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x70557c` | **BRANCH** | `` | `(ram, 0x70558c, 1)` | Unconditional jump to target address |
| 1200 | `0x705588` | **CALL** | `` | `(ram, 0x704aec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1201 | `0x705588` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x705588` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x705588` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x705588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x705588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x705588` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x70558c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1208 | `0x70558c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x70558c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x70558c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x70558c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x70558c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x70558c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x70558c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x705590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1216 | `0x705594` | **CBRANCH** | `` | `(ram, 0x7055c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1217 | `0x70559c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 1218 | `0x70559c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x70559c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x70559c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x70559c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x70559c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x70559c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x70559c` | **COPY** | `(unique, 0x10000fa4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1225 | `0x7055a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1226 | `0x7055a0` | **CBRANCH** | `` | `(ram, 0x7055c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1227 | `0x7055a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1228 | `0x7055a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x7055a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1230 | `0x7055a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7055ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1232 | `0x7055ac` | **CBRANCH** | `` | `(ram, 0x7055bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x7055b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1234 | `0x7055b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x7055b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 1236 | `0x7055b8` | **CBRANCH** | `` | `(ram, 0x7056c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x7055bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1238 | `0x7055bc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7055bc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7055bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7055bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7055bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7055bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7055bc` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x7055bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7055c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7055c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1253 | `0x7055c8` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x7055c8` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(unique, 0x10000a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x7055c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a9e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7055d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 1257 | `0x7055d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1258 | `0x7055d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 1259 | `0x7055d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1260 | `0x7055d8` | **CBRANCH** | `` | `(ram, 0x7055f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7055dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x7055e0` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1268 | `0x7055e0` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1269 | `0x7055e0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1270 | `0x7055e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1271 | `0x7055e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1272 | `0x7055e0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1273 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1274 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1275 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1276 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1277 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1278 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1279 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1280 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1281 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1282 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1283 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1284 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1285 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1286 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1287 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1288 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1289 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1290 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1291 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1292 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1293 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1294 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1295 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1296 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1297 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1298 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1299 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1300 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1301 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1302 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1303 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1304 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1305 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1306 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1307 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1308 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1309 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1310 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1311 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1312 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1313 | `0x7055f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1314 | `0x7055f4` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1315 | `0x7055f4` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 1316 | `0x7055f4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1317 | `0x7055f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1318 | `0x7055f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1319 | `0x7055f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1320 | `0x7055f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1321 | `0x7055f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1322 | `0x7055f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x705600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1324 | `0x705600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x705604` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1326 | `0x705604` | **CBRANCH** | `` | `(ram, 0x7055e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x705608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 1328 | `0x70560c` | **CBRANCH** | `` | `(ram, 0x7055e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x705614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 1330 | `0x705614` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x705614` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x705614` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x705614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x705614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x705614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x705618` | **CBRANCH** | `` | `(ram, 0x7055dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x70561c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1338 | `0x70561c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x705620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e9e, 8)` | Load value from memory address |
| 1340 | `0x705620` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1341 | `0x705620` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x705620` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x705620` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x705620` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ace, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x705620` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000ae6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x705620` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000afe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x705620` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b0e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x705620` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x70562c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1350 | `0x705630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1351 | `0x705630` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1352 | `0x705634` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1353 | `0x70563c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f333333, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1354 | `0x70563c` | **CBRANCH** | `` | `(ram, 0x705668, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x70565c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x20, 2), (const, ...` | Direct function call |
| 1356 | `0x70565c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x70565c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x70565c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x70565c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x70565c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x70565c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x705660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1363 | `0x705660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x705664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea6, 8)` | Load value from memory address |
| 1365 | `0x705664` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1366 | `0x705664` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x705664` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x705664` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x705664` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b2e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x705664` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x10000b46, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x705664` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(unique, 0x10000b5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x705664` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b6e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x705664` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x705668` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x705668` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x705668` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x705668` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x705668` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x705668` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x705668` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x705668` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x705670` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1383 | `0x705674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1384 | `0x705674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1385 | `0x705678` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1386 | `0x70567c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1387 | `0x705680` | **CBRANCH** | `` | `(ram, 0x7056a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x7056a0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x27, 2), (const, ...` | Direct function call |
| 1389 | `0x7056a0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7056a0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7056a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7056a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7056a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7056a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7056a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7056c0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x29, 2), (const, ...` | Direct function call |
| 1402 | `0x7056c0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7056c0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7056c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7056c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7056c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7056c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7056c4` | **BRANCH** | `` | `(ram, 0x7055dc, 1)` | Unconditional jump to target address |
| 1409 | `0x7056c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1410 | `0x7056c8` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x7056c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x7056cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1413 | `0x7056cc` | **CBRANCH** | `` | `(ram, 0x7056ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x7056e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1415 | `0x7056e4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7056e4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7056e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7056e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7056e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7056e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7056e4` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7056e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x7056e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbe, 8), (unique, 0x10000fa4, 4)` | Store value to memory address |
| 1424 | `0x7056e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xfa0, 4)` | Store value to memory address |
| 1425 | `0x7056e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7056e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7056e8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7056e8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7056e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7056e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x7056e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x7056e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x7056e8` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x7056e8` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7056e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000bc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x7056ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1442 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x7056ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x7056ec` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7056ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bde, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7056ec` | **COPY** | `(unique, 0x10000fa8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1451 | `0x7056f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1452 | `0x7056f0` | **CBRANCH** | `` | `(ram, 0x705710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x705700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1454 | `0x705700` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x705700` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x705700` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x705700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x705700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x705700` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x705700` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x705700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bf6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x705708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c16, 8), (unique, 0x10000fa8, 4)` | Store value to memory address |
| 1463 | `0x705708` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x705708` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x705708` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x705708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x705708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x705708` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x705708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x705708` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x70570c` | **BRANCH** | `` | `(ram, 0x705720, 1)` | Unconditional jump to target address |
| 1472 | `0x70570c` | **COPY** | `(unique, 0x10000fb0, 4)` | `(unique, 0x10000fa8, 4)` | Direct copy/assignment of a value |
| 1473 | `0x705714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c26, 8)` | Load value from memory address |
| 1474 | `0x705714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x705714` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x705720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1477 | `0x705720` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000fb0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x705720` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x705720` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x705720` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x705720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x705720` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x705720` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x705720` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x705720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x705724` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003e5, 4)` | Integer addition |
| 1487 | `0x70572c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000fa8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1488 | `0x70572c` | **CBRANCH** | `` | `(ram, 0x7055c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x705734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1490 | `0x705734` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x705734` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x705734` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x705734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x705734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x705734` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x70573c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 1497 | `0x70573c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x70573c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x70573c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x70573c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x70573c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x70573c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x705744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1504 | `0x705744` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x705744` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x705744` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x705744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x705744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x705744` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x705748` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1511 | `0x705748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x705750` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1513 | `0x705750` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x705750` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x705750` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x705750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x705750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x705750` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x705768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eae, 8), (unique, 0x100010ae, 8)` | Store value to memory address |
| 1520 | `0x705768` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x705768` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x705768` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x705768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x705768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x705768` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x705768` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x705768` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x705768` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000c4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x705768` | **CAST** | `(unique, 0x100010ae, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 1530 | `0x705774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb6, 8), (unique, 0x100010b6, 8)` | Store value to memory address |
| 1531 | `0x705774` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x705774` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x705774` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x705774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x705774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x705774` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x705774` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x705774` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x705774` | **PTRSUB** | `(unique, 0x10000eb6, 8)` | `(unique, 0x10000c5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x705774` | **CAST** | `(unique, 0x100010b6, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1541 | `0x705778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 1542 | `0x705778` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x705778` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x705778` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x705778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x705778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x705778` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x705778` | **PTRADD** | `(unique, 0x10000c66, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1549 | `0x705778` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(unique, 0x10000c66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x705778` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000c6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x705778` | **INT_ADD** | `(unique, 0x100010c6, 8)` | `(unique, 0x100010be, 8), (const, 0x4, 8)` | Integer addition |
| 1552 | `0x705778` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x10000c7e, 8)` | Type cast without changing bit representation |
| 1553 | `0x705778` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100010c6, 8)` | Type cast without changing bit representation |
| 1554 | `0x705780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1555 | `0x705780` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x705780` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x705780` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x705780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x705780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x705780` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x705780` | **PTRADD** | `(unique, 0x10000c8e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x705780` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000c8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x705780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c96, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x705784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ce, 8), (const, 0x1, 2)` | Store value to memory address |
| 1565 | `0x705784` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x705784` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x705784` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x705784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x705784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x705784` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x705784` | **PTRADD** | `(unique, 0x10000cae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x705784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x705784` | **CAST** | `(unique, 0x100010ce, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1574 | `0x705788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1575 | `0x705788` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x705788` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x705788` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x705788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x705788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x705788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x705788` | **PTRADD** | `(unique, 0x10000cbe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1582 | `0x705788` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000cbe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x705788` | **INT_ADD** | `(unique, 0x100010de, 8)` | `(unique, 0x100010d6, 8), (const, 0x2, 8)` | Integer addition |
| 1584 | `0x705788` | **CAST** | `(unique, 0x100010d6, 8)` | `(unique, 0x10000cc6, 8)` | Type cast without changing bit representation |
| 1585 | `0x705788` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010de, 8)` | Type cast without changing bit representation |
| 1586 | `0x70578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8), (const, 0x0, 8)` | Store value to memory address |
| 1587 | `0x70578c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x70578c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x70578c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x70578c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x70578c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x70578c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x70578c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1594 | `0x70578c` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x70578c` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000cde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x705790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e6, 8), (const, 0x0, 2)` | Store value to memory address |
| 1597 | `0x705790` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x705790` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x705790` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x705790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x705790` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x705790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x705790` | **PTRADD** | `(unique, 0x10000ce6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x705790` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000ce6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x705790` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x705790` | **CAST** | `(unique, 0x100010e6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1607 | `0x705794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1608 | `0x705794` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x705794` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x705794` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x705794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x705794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x705794` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x705794` | **PTRADD** | `(unique, 0x10000d06, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x705794` | **PTRSUB** | `(unique, 0x10000d0e, 8)` | `(unique, 0x10000d06, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x705794` | **INT_ADD** | `(unique, 0x100010f6, 8)` | `(unique, 0x100010ee, 8), (const, 0x4, 8)` | Integer addition |
| 1617 | `0x705794` | **CAST** | `(unique, 0x100010ee, 8)` | `(unique, 0x10000d0e, 8)` | Type cast without changing bit representation |
| 1618 | `0x705794` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010f6, 8)` | Type cast without changing bit representation |
| 1619 | `0x705798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 1620 | `0x705798` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x705798` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x705798` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x705798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x705798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x705798` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x705798` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x705798` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x705798` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000d26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x705798` | **CAST** | `(unique, 0x100010fe, 8)` | `(unique, 0x10000ec6, 8)` | Type cast without changing bit representation |
| 1630 | `0x70579c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1631 | `0x70579c` | **CBRANCH** | `` | `(ram, 0x7057a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x7057a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001106, 8), (unique, 0x1000110e, 8)` | Direct function call |
| 1633 | `0x7057a4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7057a4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7057a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7057a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7057a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7057a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7057a4` | **CAST** | `(unique, 0x10001106, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1640 | `0x7057a4` | **CAST** | `(unique, 0x1000110e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1641 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x7057a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x7057b0` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10001116, 8)` | Direct function call |
| 1648 | `0x7057b0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7057b0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7057b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7057b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7057b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7057b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7057b0` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1655 | `0x7057b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1656 | `0x7057b8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7057b8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7057b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7057b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7057b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7057b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7057bc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1663 | `0x7057bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x7057c4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1665 | `0x7057c4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7057c4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7057c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7057c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7057c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7057c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7057e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ece, 8), (unique, 0x1000111e, 8)` | Store value to memory address |
| 1672 | `0x7057e0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7057e0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7057e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7057e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7057e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7057e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7057e0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x7057e0` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x7057e0` | **PTRSUB** | `(unique, 0x10000ece, 8)` | `(unique, 0x10000d36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x7057e0` | **CAST** | `(unique, 0x1000111e, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 1682 | `0x7057e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed6, 8), (unique, 0x10001126, 8)` | Store value to memory address |
| 1683 | `0x7057e4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7057e4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7057e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7057e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7057e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7057e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7057e4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1690 | `0x7057e4` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7057e4` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(unique, 0x10000d46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x7057e4` | **CAST** | `(unique, 0x10001126, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1693 | `0x7057e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff41200000, 8)` | Store value to memory address |
| 1694 | `0x7057e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7057e8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7057e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7057e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7057e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7057e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7057e8` | **PTRADD** | `(unique, 0x10000d4e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x7057e8` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000d4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x7057e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x7057ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000112e, 8), (const, 0x0, 4)` | Store value to memory address |
| 1704 | `0x7057ec` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x7057ec` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x7057ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x7057ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7057ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7057ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7057ec` | **PTRADD** | `(unique, 0x10000d6e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1711 | `0x7057ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x7057ec` | **CAST** | `(unique, 0x1000112e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1713 | `0x7057f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1714 | `0x7057f0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x7057f0` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x7057f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x7057f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x7057f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x7057f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x7057f0` | **PTRADD** | `(unique, 0x10000d7e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1721 | `0x7057f0` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d7e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x7057f0` | **INT_ADD** | `(unique, 0x1000113e, 8)` | `(unique, 0x10001136, 8), (const, 0x4, 8)` | Integer addition |
| 1723 | `0x7057f0` | **CAST** | `(unique, 0x10001136, 8)` | `(unique, 0x10000d86, 8)` | Type cast without changing bit representation |
| 1724 | `0x7057f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000113e, 8)` | Type cast without changing bit representation |
| 1725 | `0x7057f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001146, 8), (const, 0x0, 1)` | Store value to memory address |
| 1726 | `0x7057f4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x7057f4` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x7057f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x7057f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x7057f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x7057f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x7057f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1733 | `0x7057f4` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x7057f4` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x10000d9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x7057f4` | **CAST** | `(unique, 0x10001146, 8)` | `(unique, 0x10000ede, 8)` | Type cast without changing bit representation |
| 1736 | `0x7057f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1737 | `0x7057f8` | **CBRANCH** | `` | `(ram, 0x705804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x705800` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000114e, 8), (unique, 0x10001156, 8)` | Direct function call |
| 1739 | `0x705800` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x705800` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x705800` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x705800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x705800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x705800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x705800` | **CAST** | `(unique, 0x1000114e, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1746 | `0x705800` | **CAST** | `(unique, 0x10001156, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1747 | `0x705804` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x705804` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x705804` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x705804` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x705804` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x705804` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x705818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee6, 8), (unique, 0x1000115e, 8)` | Store value to memory address |
| 1754 | `0x705818` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x705818` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x705818` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x705818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x705818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x705818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x705818` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(const, 0x0, 8), (const, 0x936718, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x705818` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x705818` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x705818` | **CAST** | `(unique, 0x1000115e, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 1764 | `0x70581c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10001166, 8)` | Direct function call |
| 1765 | `0x70581c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x70581c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x70581c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x70581c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x70581c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x70581c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x70581c` | **PTRSUB** | `(unique, 0x10001166, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1772 | `0x705820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x705830` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 1774 | `0x705830` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x705830` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x705830` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x705830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x705830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x705830` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x705830` | **CAST** | `(unique, 0x1000116e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1781 | `0x705834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1782 | `0x705834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x705838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x705840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x705844` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001176, 8), (c...` | Direct function call |
| 1786 | `0x705844` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x705844` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x705844` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x705844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x705844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x705844` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x705844` | **PTRSUB** | `(unique, 0x10001176, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1793 | `0x705848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x70584c` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1795 | `0x70584c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x70584c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x70584c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x70584c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x70584c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x70584c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x705850` | **BRANCH** | `` | `(ram, 0x7055c0, 1)` | Unconditional jump to target address |
| 1802 | `0x705854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1803 | `0x705854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x705858` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x705858` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x705858` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x705858` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x705858` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x705858` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x705858` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x705860` | **CALL** | `` | `(ram, 0x32f3c0, 8), (register, 0x4040, 8), (const, 0x1, 1)` | Direct function call |
| 1812 | `0x705860` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x705860` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x705860` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x705860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x705860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x705860` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x705864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1819 | `0x705864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x705874` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise OR |
| 1821 | `0x705878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1822 | `0x705878` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x705878` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x705878` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x705878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x705878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x705878` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x705878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x70587c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1830 | `0x70587c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x705880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1832 | `0x705880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x705884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1834 | `0x705884` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1835 | `0x705884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x705890` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x705890` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100004a6, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 1838 | `0x705894` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (const, 0x182, 4)` | Direct function call |
| 1839 | `0x705894` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x705894` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x705894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x705894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x705894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x705894` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x705898` | **LOAD** | `(unique, 0x10001096, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1846 | `0x705898` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x705898` | **PTRSUB** | `(unique, 0x10000e1e, 8)` | `(unique, 0x10000e0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x705898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x705898` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001096, 8)` | Type cast without changing bit representation |
| 1850 | `0x7058a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4040, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 1851 | `0x7058a8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7058a8` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7058a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7058a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7058a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7058a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7058ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1858 | `0x7058ac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7058ac` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7058ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7058ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7058ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7058ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7058ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x7058bc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000042e, 8), (...` | Direct function call |
| 1866 | `0x7058bc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7058bc` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7058bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7058bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7058bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7058bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7058bc` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0x705c90, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 775 | 10052 | 9277 |
| bVar4 | (register, 0x4000, 1) | ? | — | 198 | 203 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 306 | 311 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 463 | 472 | 9 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1593 | 1598 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1655 | 1660 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1662 | 1667 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1692 | 1697 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 520 | 525 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 630 | 633 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 877 | 882 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1049 | 1054 | 5 |
| BVar3 | (register, 0x4000, 1) | ? | — | 123 | 126 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 315 | 318 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1841 | 1844 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 806 | 809 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 902 | 905 | 3 |
| bVar6 | (register, 0x4010, 1) | ? | — | 775 | 8708 | 7933 |
| bVar6 | (register, 0x4010, 1) | ? | — | 8706 | 8708 | 2 |
| bVar6 | (register, 0x4010, 1) | ? | — | 8707 | 8708 | 1 |
| uVar5 | (register, 0x4000, 1) | ? | — | 1824 | 10204 | 8380 |
| uVar8 | (unique, 0x10000fa0, 4) | ? | — | 342 | 10189 | 9847 |
| uVar8 | (unique, 0x10000fa4, 4) | ? | — | 1221 | 10187 | 8966 |
| uVar8 | (unique, 0x10000fa8, 4) | ? | — | 1241 | 10190 | 8949 |
| uVar8 | (register, 0x4000, 4) | ? | — | 652 | 658 | 6 |
| iVar7 | (register, 0x4000, 2) | ? | — | 1525 | 1528 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 1532 | 1535 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 1539 | 1542 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 710 | 713 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 717 | 720 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 724 | 727 | 3 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1614 | 1615 | 1 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 245 | 260 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1627 | 3830 | 2203 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1559 | 1562 | 3 |
| uVar9 | (register, 0x4000, 4) | ? | — | 674 | 676 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 748 | 757 | 9 |
| uVar9 | (register, 0x4000, 4) | ? | — | 812 | 827 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 115 | 10215 | 10100 |
| bVar2 | (register, 0x4000, 1) | ? | — | 38 | 3762 | 3724 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1814 | 7571 | 5757 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1448 | 7685 | 6237 |
| uVar1 | (unique, 0x1000036c, 4) | ? | — | 350 | 7571 | 7221 |
| uVar1 | (unique, 0x100003e5, 4) | ? | — | 1249 | 7685 | 6436 |
| uVar1 | (unique, 0x10000fac, 4) | ? | — | 7571 | 10189 | 2618 |
| uVar1 | (unique, 0x10000fb0, 4) | ? | — | 7685 | 10190 | 2505 |
| this_02 | (register, 0x4000, 8) | ? | — | 871 | 10222 | 9351 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 778 | 9911 | 9133 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1275 | 10237 | 8962 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1343 | 10247 | 8904 |
| this_03 | (register, 0x4000, 8) | ? | — | 1269 | 10248 | 8979 |
| this_04 | (register, 0x4040, 8) | ? | — | 62 | 10192 | 10130 |
| nAnimId | (register, 0x4008, 4) | ? | — | 889 | 7640 | 6751 |
| nAnimId | (register, 0x4008, 4) | ? | — | 7638 | 7640 | 2 |
| nAnimId | (register, 0x4008, 4) | ? | — | 7639 | 7640 | 1 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 1728 | 1733 | 5 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 1034 | 1049 | 15 |
| uVar18 | (register, 0x4040, 8) | ? | — | 103 | 1835 | 1732 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3939 | 10194 | 6255 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 80 | 3939 | 3859 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 57 | 3939 | 3882 |
| pCVar11 | (register, 0x4010, 8) | ? | — | 367 | 388 | 21 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 412 | 9814 | 9402 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 465 | 9910 | 9445 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 4787 | 9858 | 5071 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 592 | 9848 | 9256 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 637 | 4787 | 4150 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1465 | 4771 | 3306 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 686 | 9868 | 9182 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1461 | 4771 | 3310 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 1277 | 10235 | 8958 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 1345 | 10244 | 8899 |
| groupId | (register, 0x4000, 4) | ? | — | 1489 | 1496 | 7 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 130 | 135 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 143 | 9760 | 9617 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 154 | 9765 | 9611 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 115 | 9769 | 9654 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 949 | 950 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 486 | 1539 | 1053 |
| this_00 | (register, 0x4000, 8) | ? | — | 401 | 10206 | 9805 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 684 | 9875 | 9191 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1496 | 1504 | 8 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 894 | 895 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1741 | 10213 | 8472 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 530 | 10216 | 9686 |
| pClump | (register, 0x40a8, 8) | ? | — | 1639 | 10211 | 8572 |
| uVar20 | (register, 0x4048, 8) | ? | — | 105 | 4805 | 4700 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1146 | 5250 | 4104 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1058 | 5250 | 4192 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1123 | 5250 | 4127 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 62 | 10195 | 10133 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1141 | 5851 | 4710 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1064 | 5851 | 4787 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1129 | 5851 | 4722 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| uVar5 | undefined1 | (register, 0x4000, 1) |
| bVar2 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4010, 1) | 0x7053f4 | CALL@0x7053f4 |
| uVar1 | (unique, 0x1000036c, 4) | 0x705018 | INT_ADD@0x70501c |
| uVar1 | (unique, 0x100003e5, 4) | 0x705720 | INT_ADD@0x705724 |
| nAnimId | (register, 0x4008, 4) | 0x705520 | CALL@0x705528 |
| pCVar11 | (register, 0x4000, 8) | 0x704e4c | CAST@0x704e50 |
| pCVar11 | (register, 0x4040, 8) | 0x705178 | PTRSUB@0x705178, PTRADD@0x705180 |
| pCVar11 | (register, 0x4040, 8) | 0x705858 | CALL@0x705860 |
| fVar21 | (register, 0x5000, 4) | 0x705668 | FLOAT_MULT@0x705674, FLOAT_MULT@0x705674 |
| fVar22 | (register, 0x5020, 4) | 0x705668 | FLOAT_MULT@0x705670, FLOAT_MULT@0x705670 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 389

## Decompiler AST

Nodes: 3874 | Edges: 3873

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704dd0 | — |
| block_1 | BlockNode | B1 | 0x704e08 | — |
| block_2 | BlockNode | B2 | 0x704e10 | — |
| block_3 | BlockNode | B3 | 0x704e18 | — |
| block_4 | BlockNode | B4 | 0x704e28 | — |
| block_5 | BlockNode | B5 | 0x704e48 | — |
| block_6 | BlockNode | B6 | 0x704e2c | — |
| block_7 | BlockNode | B7 | 0x704e4c | — |
| block_8 | BlockNode | B8 | 0x704e54 | — |
| block_9 | BlockNode | B9 | 0x704e6c | — |
| block_10 | BlockNode | B10 | 0x704f68 | — |
| block_11 | BlockNode | B11 | 0x704f88 | — |
| block_12 | BlockNode | B12 | 0x704ff0 | — |
| block_13 | BlockNode | B13 | 0x704e70 | — |
| block_14 | BlockNode | B14 | 0x704fa4 | — |
| block_15 | BlockNode | B15 | 0x704e94 | — |
| block_16 | BlockNode | B16 | 0x704ea4 | — |
| block_17 | BlockNode | B17 | 0x704eb4 | — |
| block_18 | BlockNode | B18 | 0x704ecc | — |
| block_19 | BlockNode | B19 | 0x704eec | — |
| block_20 | BlockNode | B20 | 0x704ef0 | — |
| block_21 | BlockNode | B21 | 0x704f00 | — |
| block_22 | BlockNode | B22 | 0x704f3c | — |
| block_23 | BlockNode | B23 | 0x704fa8 | — |
| block_24 | BlockNode | B24 | 0x704fb4 | — |
| block_25 | BlockNode | B25 | 0x704fc4 | — |
| block_26 | BlockNode | B26 | 0x704ff8 | — |
| block_27 | BlockNode | B27 | 0x704fcc | — |
| block_28 | BlockNode | B28 | 0x705008 | — |
| block_29 | BlockNode | B29 | 0x704fd4 | — |
| block_30 | BlockNode | B30 | 0x705018 | — |
| block_31 | BlockNode | B31 | 0x705028 | — |
| block_32 | BlockNode | B32 | 0x705060 | — |
| block_33 | BlockNode | B33 | 0x705070 | — |
| block_34 | BlockNode | B34 | 0x70507c | — |
| block_35 | BlockNode | B35 | 0x705088 | — |
| block_36 | BlockNode | B36 | 0x705094 | — |
| block_37 | BlockNode | B37 | 0x7050a8 | — |
| block_38 | BlockNode | B38 | 0x70526c | — |
| block_39 | BlockNode | B39 | 0x7053d0 | — |
| block_40 | BlockNode | B40 | 0x705274 | — |
| block_41 | BlockNode | B41 | 0x705284 | — |
| block_42 | BlockNode | B42 | 0x705290 | — |
| block_43 | BlockNode | B43 | 0x7052a4 | — |
| block_44 | BlockNode | B44 | 0x7052cc | — |
| block_45 | BlockNode | B45 | 0x7052d8 | — |
| block_46 | BlockNode | B46 | 0x7052f4 | — |
| block_47 | BlockNode | B47 | 0x7052fc | — |
| block_48 | BlockNode | B48 | 0x705304 | — |
| block_49 | BlockNode | B49 | 0x705310 | — |
| block_50 | BlockNode | B50 | 0x705320 | — |
| block_51 | BlockNode | B51 | 0x705344 | — |
| block_52 | BlockNode | B52 | 0x7050b0 | — |
| block_53 | BlockNode | B53 | 0x7050cc | — |
| block_54 | BlockNode | B54 | 0x7050d4 | — |
| block_55 | BlockNode | B55 | 0x7050e0 | — |
| block_56 | BlockNode | B56 | 0x7050f0 | — |
| block_57 | BlockNode | B57 | 0x70514c | — |
| block_58 | BlockNode | B58 | 0x70515c | — |
| block_59 | BlockNode | B59 | 0x705168 | — |
| block_60 | BlockNode | B60 | 0x705494 | — |
| block_61 | BlockNode | B61 | 0x705498 | — |
| block_62 | BlockNode | B62 | 0x7054a8 | — |
| block_63 | BlockNode | B63 | 0x7054b8 | — |
| block_64 | BlockNode | B64 | 0x7054c8 | — |
| block_65 | BlockNode | B65 | 0x705174 | — |
| block_66 | BlockNode | B66 | 0x705178 | — |
| block_67 | BlockNode | B67 | 0x705180 | — |
| block_68 | BlockNode | B68 | 0x7053b4 | — |
| block_69 | BlockNode | B69 | 0x7053e8 | — |
| block_70 | BlockNode | B70 | 0x705194 | — |
| block_71 | BlockNode | B71 | 0x7051ac | — |
| block_72 | BlockNode | B72 | 0x7051c8 | — |
| block_73 | BlockNode | B73 | 0x7051cc | — |
| block_74 | BlockNode | B74 | 0x7051d4 | — |
| block_75 | BlockNode | B75 | 0x7051d8 | — |
| block_76 | BlockNode | B76 | 0x7051e8 | — |
| block_77 | BlockNode | B77 | 0x7051f8 | — |
| block_78 | BlockNode | B78 | 0x705854 | — |
| block_79 | BlockNode | B79 | 0x7055dc | — |
| block_80 | BlockNode | B80 | 0x705208 | — |
| block_81 | BlockNode | B81 | 0x70520c | — |
| block_82 | BlockNode | B82 | 0x70525c | — |
| block_83 | BlockNode | B83 | 0x7053f4 | — |
| block_84 | BlockNode | B84 | 0x7053f8 | — |
| block_85 | BlockNode | B85 | 0x705404 | — |
| block_86 | BlockNode | B86 | 0x70541c | — |
| block_87 | BlockNode | B87 | 0x705434 | — |
| block_88 | BlockNode | B88 | 0x705464 | — |
| block_89 | BlockNode | B89 | 0x70547c | — |
| block_90 | BlockNode | B90 | 0x70551c | — |
| block_91 | BlockNode | B91 | 0x70548c | — |
| block_92 | BlockNode | B92 | 0x705520 | — |
| block_93 | BlockNode | B93 | 0x70552c | — |
| block_94 | BlockNode | B94 | 0x705580 | — |
| block_95 | BlockNode | B95 | 0x70553c | — |
| block_96 | BlockNode | B96 | 0x705554 | — |
| block_97 | BlockNode | B97 | 0x705568 | — |
| block_98 | BlockNode | B98 | 0x705574 | — |
| block_99 | BlockNode | B99 | 0x70558c | — |
| block_100 | BlockNode | B100 | 0x705598 | — |
| block_101 | BlockNode | B101 | 0x7055a4 | — |
| block_102 | BlockNode | B102 | 0x7055b0 | — |
| block_103 | BlockNode | B103 | 0x7055bc | — |
| block_104 | BlockNode | B104 | 0x7056c8 | — |
| block_105 | BlockNode | B105 | 0x7056d0 | — |
| block_106 | BlockNode | B106 | 0x7056ec | — |
| block_107 | BlockNode | B107 | 0x705710 | — |
| block_108 | BlockNode | B108 | 0x7056f4 | — |
| block_109 | BlockNode | B109 | 0x705720 | — |
| block_110 | BlockNode | B110 | 0x705730 | — |
| block_111 | BlockNode | B111 | 0x7057a0 | — |
| block_112 | BlockNode | B112 | 0x7057a8 | — |
| block_113 | BlockNode | B113 | 0x7057fc | — |
| block_114 | BlockNode | B114 | 0x705804 | — |
| block_115 | BlockNode | B115 | 0x7055c0 | — |
| block_116 | BlockNode | B116 | 0x7055f8 | — |
| block_117 | BlockNode | B117 | 0x7055e0 | — |
| block_118 | BlockNode | B118 | 0x705608 | — |
| block_119 | BlockNode | B119 | 0x7055e0 | — |
| block_120 | BlockNode | B120 | 0x705610 | — |
| block_121 | BlockNode | B121 | 0x70561c | — |
| block_122 | BlockNode | B122 | 0x705640 | — |
| block_123 | BlockNode | B123 | 0x705668 | — |
| block_124 | BlockNode | B124 | 0x705684 | — |
| block_125 | BlockNode | B125 | 0x7056a4 | — |
| block_126 | BlockNode | B126 | 0x7055dc | — |
| stmt_0 | StmtNode | call | 0x704df8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322bd0, 8), (unique, 0x10000456, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x704df8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x704df8 | 2 |
| expr_5 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x704df8 | 3 |
| expr_7 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x704df8 | 4 |
| expr_9 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x704df8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x704df8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x704df8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x704df8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000456, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x704dfc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x704dfc | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x704e04 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003ee, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x704e04 | 12 |
| expr_25 | ExprNode | None (ram, 0x704e54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x704e04 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ed, 1) (unique, 0x10000fb4, 1), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x704e04 | 14 |
| expr_29 | ExprNode | (unique, 0x100003ee, 1) (unique, 0x100003ed, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x704e04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000fb4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x704e08 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x704e08 | 17 |
| expr_35 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x704e08 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b6, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x704e0c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003ef, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x704e0c | 20 |
| expr_41 | ExprNode | None (ram, 0x704e54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x704e0c | 21 |
| expr_43 | ExprNode | (unique, 0x100003ef, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x704e10 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x704e10 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x704e14 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x704e14 | 25 |
| expr_51 | ExprNode | None (ram, 0x704e54, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x704e1c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x704e1c | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x704e20 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x704e24 | 29 |
| expr_59 | ExprNode | None (ram, 0x704e54, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x704e28 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x704e28 | 31 |
| expr_63 | ExprNode | None (ram, 0x704e48, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x704e34 | 32 |
| expr_65 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000fb5, 8), (unique, 0x10000fbd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x704e34 | 33 |
| expr_67 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x704e34 | 34 |
| expr_69 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x704e34 | 35 |
| expr_71 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x704e34 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x704e34 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x704e34 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x704e34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000fb5, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x704e34 | 40 |
| expr_81 | ExprNode | (unique, 0x10000fbd, 8) (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x704e38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x704e38 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_86 | StmtNode | store | 0x704e3c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704e3c | 44 |
| expr_89 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x704e3c | 45 |
| expr_91 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x704e3c | 46 |
| expr_93 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x704e3c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x704e3c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x704e3c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x704e40 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x704e40 | 51 |
| expr_103 | ExprNode | None (ram, 0x704e4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | store | 0x704e48 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704e48 | 53 |
| expr_107 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x745, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x704e48 | 54 |
| expr_109 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x745, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x704e48 | 55 |
| expr_111 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x745, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x704e48 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x745, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x704e48 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x745, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x704e48 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x745, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x704e4c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x704e4c | 60 |
| expr_121 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x704e4c | 61 |
| expr_123 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (ram, 0xa76931, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x704e4c | 62 |
| expr_125 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x704e4c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x704e4c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x704e4c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_132 | StmtNode | call | 0x704e50 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x704e50 | 67 |
| expr_135 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x743, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x704e50 | 68 |
| expr_137 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x743, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x704e50 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x743, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x704e50 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x743, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x704e50 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x743, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x704e50 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x743, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x704e50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000fc5, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x704e50 | 74 |
| expr_149 | ExprNode | (unique, 0x10000fcd, 8) (register, 0x40b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x704e54 | 75 |
| expr_151 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)... | — | — |
| stmt_152 | StmtNode | assignment | 0x704e54 | 76 |
| expr_153 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)... | — | — |
| stmt_154 | StmtNode | assignment | 0x704e54 | 77 |
| expr_155 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_156 | StmtNode | assignment | 0x704e54 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x704e54 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x704e54 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x704e54 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x704e58 | 82 |
| expr_165 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x704e58 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ee, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x704e5c | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x704e5c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x704e60 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000fd5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x704e60 | 87 |
| expr_175 | ExprNode | (unique, 0x10000fd5, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x704e64 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x704e64 | 89 |
| expr_179 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x704e68 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x704e68 | 91 |
| expr_183 | ExprNode | None (ram, 0x704f68, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x704e6c | 92 |
| expr_185 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x704e6c | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x704e6c | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x704e6c | 95 |
| expr_191 | ExprNode | None (ram, 0x704f68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x704e6c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x704e74 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x704e74 | 98 |
| expr_197 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x704e74 | 99 |
| expr_199 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x704e74 | 100 |
| expr_201 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x704e74 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x704e74 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x704e74 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | load | 0x704e80 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x704e80 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | call | 0x704e88 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x31a260, 8), (unique, 0x1000044e, 8), (register,... | — | — |
| stmt_214 | StmtNode | assignment | 0x704e88 | 107 |
| expr_215 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x7b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x704e88 | 108 |
| expr_217 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x7b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x704e88 | 109 |
| expr_219 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x704e88 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x704e88 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x704e88 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x704e88 | 113 |
| expr_227 | ExprNode | (unique, 0x1000044e, 8) (const, 0x0, 8), (const, 0xaf5ecc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x704e90 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x704e90 | 115 |
| expr_231 | ExprNode | None (ram, 0x704fa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x704e98 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x704e98 | 117 |
| expr_235 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x82, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x704e98 | 118 |
| expr_237 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x82, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x704e98 | 119 |
| expr_239 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x82, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x704e98 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x704e98 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x82, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x704e98 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x82, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x704e9c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000ff5, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x704e9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000ff5, 8) (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x704ea0 | 125 |
| expr_251 | ExprNode | None (ram, 0x704eec, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | call | 0x704ea8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x704ea8 | 127 |
| expr_255 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x8f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x704ea8 | 128 |
| expr_257 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x8f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x704ea8 | 129 |
| expr_259 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x704ea8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x704ea8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x704ea8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8f, 4) | — | — |
| stmt_266 | StmtNode | load | 0x704eac | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x704eac | 134 |
| expr_269 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x704eac | 135 |
| expr_271 | ExprNode | (unique, 0x10000526, 8) (unique, 0x10000516, 8), (const, 0x584, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x704eac | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000526, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x704eb0 | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003f0, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x704eb0 | 138 |
| expr_277 | ExprNode | None (ram, 0x704eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x704eb0 | 139 |
| expr_279 | ExprNode | (unique, 0x100003f0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | call | 0x704eb8 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x704eb8 | 141 |
| expr_283 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x9a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x704eb8 | 142 |
| expr_285 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x9a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x704eb8 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x9a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x704eb8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x704eb8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x704eb8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9a, 4) | — | — |
| stmt_294 | StmtNode | load | 0x704ebc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x704ebc | 148 |
| expr_297 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x704ebc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053e, 8), (const, 0x708, 8) | — | — |
| stmt_300 | StmtNode | load | 0x704ec0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x704ec0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x704ec4 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x704ec8 | 153 |
| expr_307 | ExprNode | None (ram, 0x704eec, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x704ee8 | 154 |
| expr_309 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x22, 2), (const, 0x0... | — | — |
| stmt_310 | StmtNode | assignment | 0x704ee8 | 155 |
| expr_311 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xba, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x704ee8 | 156 |
| expr_313 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0xba, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x704ee8 | 157 |
| expr_315 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xba, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x704ee8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x704ee8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x704ee8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xba, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x704eec | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x704eec | 162 |
| expr_325 | ExprNode | None (ram, 0x704f00, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x704eec | 163 |
| expr_327 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)... | — | — |
| stmt_328 | StmtNode | assignment | 0x704eec | 164 |
| expr_329 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)... | — | — |
| stmt_330 | StmtNode | assignment | 0x704eec | 165 |
| expr_331 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_332 | StmtNode | assignment | 0x704eec | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x704eec | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x704eec | 168 |
| expr_337 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_338 | StmtNode | assignment | 0x704ef0 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | call | 0x704ef8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x704ef8 | 171 |
| expr_343 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xc6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x704ef8 | 172 |
| expr_345 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0xc6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x704ef8 | 173 |
| expr_347 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x704ef8 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x704ef8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x704ef8 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc6, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x704efc | 177 |
| expr_355 | ExprNode | None (ram, 0x704fa8, 1), (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x704f00 | 178 |
| expr_357 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x704f00 | 179 |
| expr_359 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (ram, 0xa76931, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x704f00 | 180 |
| expr_361 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x704f00 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x704f00 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x704f00 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_368 | StmtNode | load | 0x704f1c | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x704f1c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704df8 | (register, 0x4000, 1) = (ram, 0x322bd0, 8)((unique, 0x10000456, 8)) | (register, 0x4000, 1) | (ram, 0x322bd0, 8), (unique, 0x10000456, 8) | inferred |
| 1 | 0x704df8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x704df8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x26, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x26, 4) | inferred |
| 3 | 0x704df8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x26, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x26, 4) | inferred |
| 4 | 0x704df8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x26, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x26, 4) | inferred |
| 5 | 0x704df8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 6 | 0x704df8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 7 | 0x704df8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26, 4) | inferred |
| 8 | 0x704df8 | (unique, 0x10000456, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000456, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 9 | 0x704dfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x704dfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 11 | 0x704e04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003ee, 1), (const, 0x0, 1) | inferred |
| 12 | 0x704e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x704e54, 1) |  | (ram, 0x704e54, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x704e04 | (unique, 0x100003ed, 1) = int_right((unique, 0x10000fb4, 1), (const, 0x2, 4)) | (unique, 0x100003ed, 1) | (unique, 0x10000fb4, 1), (const, 0x2, 4) | inferred |
| 14 | 0x704e04 | (unique, 0x100003ee, 1) = int_and((unique, 0x100003ed, 1), (const, 0x1, 1)) | (unique, 0x100003ee, 1) | (unique, 0x100003ed, 1), (const, 0x1, 1) | inferred |
| 15 | 0x704e04 | (unique, 0x10000fb4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fb4, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x704e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x704e08 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100004b6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 18 | 0x704e08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b6, 8), (const, 0x1, 8) | inferred |
| 19 | 0x704e0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003ef, 1), (const, 0x0, 1) | inferred |
| 20 | 0x704e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x704e54, 1) |  | (ram, 0x704e54, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x704e0c | (unique, 0x100003ef, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003ef, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x704e10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x704e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 24 | 0x704e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x704e14 | if ((unique, 0x31600, 1)) goto (ram, 0x704e54, 1) |  | (ram, 0x704e54, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x704e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 27 | 0x704e1c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x704e20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x704e24 | if ((register, 0x108, 1)) goto (ram, 0x704e54, 1) |  | (ram, 0x704e54, 1), (register, 0x108, 1) | inferred |
| 30 | 0x704e28 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x704e28 | if ((unique, 0x31600, 1)) goto (ram, 0x704e48, 1) |  | (ram, 0x704e48, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x704e34 | (ram, 0x32e120, 8)((unique, 0x10000fb5, 8), (unique, 0x10000fbd, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000fb5, 8), (unique, 0x10000fbd, 8) | inferred |
| 33 | 0x704e34 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x4e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x4e, 4) | inferred |
| 34 | 0x704e34 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x4e, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x4e, 4) | inferred |
| 35 | 0x704e34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4e, 4) | inferred |
| 36 | 0x704e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x704e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 38 | 0x704e34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4e, 4) | inferred |
| 39 | 0x704e34 | (unique, 0x10000fb5, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fb5, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x704e34 | (unique, 0x10000fbd, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fbd, 8) | (register, 0x40b0, 8) | inferred |
| 41 | 0x704e38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x704e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 43 | 0x704e3c | *((register, 0x40b0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | exact |
| 44 | 0x704e3c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x52, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x52, 4) | inferred |
| 45 | 0x704e3c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x52, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x52, 4) | inferred |
| 46 | 0x704e3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52, 4) | inferred |
| 47 | 0x704e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 48 | 0x704e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 49 | 0x704e3c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x52, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x52, 4) | inferred |
| 50 | 0x704e40 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x704e40 | if ((unique, 0x31400, 1)) goto (ram, 0x704e4c, 1) |  | (ram, 0x704e4c, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x704e48 | *((register, 0x40b0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4000, 8) | exact |
| 53 | 0x704e48 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x745, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x745, 4) | inferred |
| 54 | 0x704e48 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x745, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x745, 4) | inferred |
| 55 | 0x704e48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x745, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x745, 4) | inferred |
| 56 | 0x704e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x745, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x745, 4) | inferred |
| 57 | 0x704e48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x745, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x745, 4) | inferred |
| 58 | 0x704e48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x745, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x745, 4) | inferred |
| 59 | 0x704e4c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x704e4c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 61 | 0x704e4c | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1) | inferred |
| 62 | 0x704e4c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 63 | 0x704e4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x704e4c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 65 | 0x704e4c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 66 | 0x704e50 | (ram, 0x325aa0, 8)((unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000fc5, 8), (unique, 0x10000fcd, 8) | inferred |
| 67 | 0x704e50 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x743, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x743, 4) | inferred |
| 68 | 0x704e50 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x743, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x743, 4) | inferred |
| 69 | 0x704e50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x743, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x743, 4) | inferred |
| 70 | 0x704e50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x743, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x743, 4) | inferred |
| 71 | 0x704e50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x743, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x743, 4) | inferred |
| 72 | 0x704e50 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x743, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x743, 4) | inferred |
| 73 | 0x704e50 | (unique, 0x10000fc5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fc5, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x704e50 | (unique, 0x10000fcd, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fcd, 8) | (register, 0x40b0, 8) | inferred |
| 75 | 0x704e54 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 76 | 0x704e54 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0... | inferred |
| 77 | 0x704e54 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 78 | 0x704e54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 79 | 0x704e54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 80 | 0x704e54 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 81 | 0x704e54 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 82 | 0x704e58 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100004ee, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 83 | 0x704e58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ee, 8), (const, 0x8, 8) | inferred |
| 84 | 0x704e5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x704e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x704e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000fd5, 8) | exact |
| 87 | 0x704e60 | (unique, 0x10000fd5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fd5, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x704e64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | exact |
| 89 | 0x704e64 | (unique, 0x10000fdd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fdd, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x704e68 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 91 | 0x704e68 | if ((unique, 0x31600, 1)) goto (ram, 0x704f68, 1) |  | (ram, 0x704f68, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x704e6c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 93 | 0x704e6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x704e6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x704e6c | if ((unique, 0x30c00, 1)) goto (ram, 0x704f68, 1) |  | (ram, 0x704f68, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x704e6c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 97 | 0x704e74 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 98 | 0x704e74 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x73, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x73, 4) | inferred |
| 99 | 0x704e74 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x73, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x73, 4) | inferred |
| 100 | 0x704e74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x73, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x73, 4) | inferred |
| 101 | 0x704e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 102 | 0x704e74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 103 | 0x704e74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x73, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x73, 4) | inferred |
| 104 | 0x704e80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x704e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x704e88 | (register, 0x4000, 1) = (ram, 0x31a260, 8)((unique, 0x1000044e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31a260, 8), (unique, 0x1000044e, 8), (register, 0x4008, 8) | inferred |
| 107 | 0x704e88 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x7b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x7b, 4) | inferred |
| 108 | 0x704e88 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x7b, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x7b, 4) | inferred |
| 109 | 0x704e88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7b, 4) | inferred |
| 110 | 0x704e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 111 | 0x704e88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7b, 4) | inferred |
| 112 | 0x704e88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7b, 4) | inferred |
| 113 | 0x704e88 | (unique, 0x1000044e, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5ecc, 8)) | (unique, 0x1000044e, 8) | (const, 0x0, 8), (const, 0xaf5ecc, 8) | inferred |
| 114 | 0x704e90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 115 | 0x704e90 | if ((unique, 0x31500, 1)) goto (ram, 0x704fa4, 1) |  | (ram, 0x704fa4, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x704e98 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 117 | 0x704e98 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x82, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x82, 4) | inferred |
| 118 | 0x704e98 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x82, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x82, 4) | inferred |
| 119 | 0x704e98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x82, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x82, 4) | inferred |
| 120 | 0x704e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 121 | 0x704e98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x82, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x82, 4) | inferred |
| 122 | 0x704e98 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x82, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x82, 4) | inferred |
| 123 | 0x704e9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000ff5, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000ff5, 8) | inferred |
| 124 | 0x704e9c | (unique, 0x10000ff5, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ff5, 8) | (register, 0x4008, 8) | inferred |
| 125 | 0x704ea0 | if ((register, 0x108, 1)) goto (ram, 0x704eec, 1) |  | (ram, 0x704eec, 1), (register, 0x108, 1) | inferred |
| 126 | 0x704ea8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 127 | 0x704ea8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x8f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x8f, 4) | inferred |
| 128 | 0x704ea8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x8f, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x8f, 4) | inferred |
| 129 | 0x704ea8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8f, 4) | inferred |
| 130 | 0x704ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 131 | 0x704ea8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 132 | 0x704ea8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8f, 4) | inferred |
| 133 | 0x704eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x704eac | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x704eac | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x584, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000516, 8), (const, 0x584, 8) | inferred |
| 136 | 0x704eac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000526, 8), (const, 0x1, 8) | inferred |
| 137 | 0x704eb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003f0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003f0, 1), (const, 0x0, 1) | inferred |
| 138 | 0x704eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x704eec, 1) |  | (ram, 0x704eec, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x704eb0 | (unique, 0x100003f0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100003f0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 140 | 0x704eb8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 141 | 0x704eb8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x9a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x9a, 4) | inferred |
| 142 | 0x704eb8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x9a, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x9a, 4) | inferred |
| 143 | 0x704eb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9a, 4) | inferred |
| 144 | 0x704eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 145 | 0x704eb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 146 | 0x704eb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9a, 4) | inferred |
| 147 | 0x704ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x704ebc | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x704ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8), (const, 0x708, 8) | inferred |
| 150 | 0x704ec0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x704ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x704ec4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 153 | 0x704ec8 | if ((register, 0x108, 1)) goto (ram, 0x704eec, 1) |  | (ram, 0x704eec, 1), (register, 0x108, 1) | inferred |
| 154 | 0x704ee8 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x22, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x22, 2), (const... | inferred |
| 155 | 0x704ee8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xba, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xba, 4) | inferred |
| 156 | 0x704ee8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0xba, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0xba, 4) | inferred |
| 157 | 0x704ee8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xba, 4) | inferred |
| 158 | 0x704ee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 159 | 0x704ee8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 160 | 0x704ee8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xba, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xba, 4) | inferred |
| 161 | 0x704eec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x704eec | if ((unique, 0x31600, 1)) goto (ram, 0x704f00, 1) |  | (ram, 0x704f00, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x704eec | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 164 | 0x704eec | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0... | inferred |
| 165 | 0x704eec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 166 | 0x704eec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 167 | 0x704eec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 168 | 0x704eec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 169 | 0x704ef0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x704ef8 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x704ef8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xc6, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xc6, 4) | inferred |
| 172 | 0x704ef8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0xc6, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0xc6, 4) | inferred |
| 173 | 0x704ef8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc6, 4) | inferred |
| 174 | 0x704ef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 175 | 0x704ef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 176 | 0x704ef8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc6, 4) | inferred |
| 177 | 0x704efc | if ((register, 0x4000, 1)) goto (ram, 0x704fa8, 1) |  | (ram, 0x704fa8, 1), (register, 0x4000, 1) | inferred |
| 178 | 0x704f00 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 179 | 0x704f00 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1) | inferred |
| 180 | 0x704f00 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 181 | 0x704f00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x704f00 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 183 | 0x704f00 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 184 | 0x704f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x704f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 186 | 0x704f20 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 187 | 0x704f24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 188 | 0x704f28 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 189 | 0x704f2c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 190 | 0x704f30 | (register, 0x105, 1) = int_less((const, 0x7d0, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x7d0, 4), (unique, 0x23d00, 4) | inferred |
| 191 | 0x704f34 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 192 | 0x704f34 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x104, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x104, 4) | inferred |
| 193 | 0x704f34 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x104, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x104, 4) | inferred |
| 194 | 0x704f34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x104, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x104, 4) | inferred |
| 195 | 0x704f34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 196 | 0x704f34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 197 | 0x704f34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x104, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x104, 4) | inferred |
| 198 | 0x704f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 199 | 0x704f38 | if ((register, 0x105, 1)) goto (ram, 0x704fa8, 1) |  | (ram, 0x704fa8, 1), (register, 0x105, 1) | inferred |
| 200 | 0x704f3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x704f3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x704f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 203 | 0x704f44 | (ram, 0x329280, 8)((unique, 0x10000ffd, 8), (register, 0x4008, 8)) |  | (ram, 0x329280, 8), (unique, 0x10000ffd, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x704f44 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x111, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x111, 4) | inferred |
| 205 | 0x704f44 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x111, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x111, 4) | inferred |
| 206 | 0x704f44 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x111, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x111, 4) | inferred |
| 207 | 0x704f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 208 | 0x704f44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x111, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x111, 4) | inferred |
| 209 | 0x704f44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x111, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x111, 4) | inferred |
| 210 | 0x704f44 | (unique, 0x10000ffd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ffd, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x704f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x704f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 213 | 0x704f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x704f54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 215 | 0x704f58 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10001005, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001005, 8), ... | inferred |
| 216 | 0x704f58 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x125, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x125, 4) | inferred |
| 217 | 0x704f58 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x125, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x125, 4) | inferred |
| 218 | 0x704f58 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x125, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x125, 4) | inferred |
| 219 | 0x704f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 220 | 0x704f58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 221 | 0x704f58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x125, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x125, 4) | inferred |
| 222 | 0x704f58 | (unique, 0x10001005, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001005, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 223 | 0x704f5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 224 | 0x704f60 | (ram, 0x320b10, 8)((unique, 0x1000100d, 8)) |  | (ram, 0x320b10, 8), (unique, 0x1000100d, 8) | inferred |
| 225 | 0x704f60 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x12e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x12e, 4) | inferred |
| 226 | 0x704f60 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x12e, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x12e, 4) | inferred |
| 227 | 0x704f60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12e, 4) | inferred |
| 228 | 0x704f60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 229 | 0x704f60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12e, 4) | inferred |
| 230 | 0x704f60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12e, 4) | inferred |
| 231 | 0x704f60 | (unique, 0x1000100d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000100d, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x704f64 | branch((ram, 0x704fa8, 1)) |  | (ram, 0x704fa8, 1) | inferred |
| 233 | 0x704f68 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 234 | 0x704f6c | *((unique, 0x10000fe5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000fe5, 8), (register, 0x4048, 8) | exact |
| 235 | 0x704f6c | *((unique, 0x10000fed, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000fed, 8), (register, 0x4040, 8) | exact |
| 236 | 0x704f6c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x729, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x729, 4) | inferred |
| 237 | 0x704f6c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x72b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x72b, 4) | inferred |
| 238 | 0x704f6c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x729, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x729, 4) | inferred |
| 239 | 0x704f6c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x72b, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x72b, 4) | inferred |
| 240 | 0x704f6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x729, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x729, 4) | inferred |
| 241 | 0x704f6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x72b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x72b, 4) | inferred |
| 242 | 0x704f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x729, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x729, 4) | inferred |
| 243 | 0x704f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72b, 4) | inferred |
| 244 | 0x704f6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x729, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x729, 4) | inferred |
| 245 | 0x704f6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72b, 4) | inferred |
| 246 | 0x704f6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x729, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x729, 4) | inferred |
| 247 | 0x704f6c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x72b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x72b, 4) | inferred |
| 248 | 0x704f6c | (unique, 0x100005a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005a6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 249 | 0x704f6c | (unique, 0x74100, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 250 | 0x704f6c | (unique, 0x10000fe5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x704f6c | (unique, 0x10000fed, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000fed, 8) | (unique, 0x74100, 8) | inferred |
| 252 | 0x704f7c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000046e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000046e, 8), (register, 0x4008, 8) | inferred |
| 253 | 0x704f7c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x731, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x731, 4) | inferred |
| 254 | 0x704f7c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x731, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x731, 4) | inferred |
| 255 | 0x704f7c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x731, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x731, 4) | inferred |
| 256 | 0x704f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x731, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x731, 4) | inferred |
| 257 | 0x704f7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x731, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x731, 4) | inferred |
| 258 | 0x704f7c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x731, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x731, 4) | inferred |
| 259 | 0x704f7c | (unique, 0x1000046e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000046e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 260 | 0x704f84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 261 | 0x704f84 | if ((unique, 0x31500, 1)) goto (ram, 0x704ff0, 1) |  | (ram, 0x704ff0, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x704f98 | (ram, 0x331160, 8)((unique, 0x10000476, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000476, 8), (register, 0x4008, 8),... | inferred |
| 263 | 0x704f98 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x73c, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x73c, 4) | inferred |
| 264 | 0x704f98 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x73c, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x73c, 4) | inferred |
| 265 | 0x704f98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x73c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x73c, 4) | inferred |
| 266 | 0x704f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73c, 4) | inferred |
| 267 | 0x704f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73c, 4) | inferred |
| 268 | 0x704f98 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x73c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x73c, 4) | inferred |
| 269 | 0x704f98 | (unique, 0x10000476, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000476, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 270 | 0x704fa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 271 | 0x704fa4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x724, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x724, 4) | inferred |
| 272 | 0x704fa4 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x724, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x724, 4) | inferred |
| 273 | 0x704fa4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x724, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x724, 4) | inferred |
| 274 | 0x704fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x724, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x724, 4) | inferred |
| 275 | 0x704fa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x724, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x724, 4) | inferred |
| 276 | 0x704fa4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x724, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x724, 4) | inferred |
| 277 | 0x704fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 278 | 0x704fa8 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 279 | 0x704fa8 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0... | inferred |
| 280 | 0x704fa8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 281 | 0x704fa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 282 | 0x704fa8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 283 | 0x704fa8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 284 | 0x704fac | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 285 | 0x704fac | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x132, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x132, 4) | inferred |
| 286 | 0x704fac | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x132, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x132, 4) | inferred |
| 287 | 0x704fac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x132, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x132, 4) | inferred |
| 288 | 0x704fac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 289 | 0x704fac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 290 | 0x704fac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x132, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x132, 4) | inferred |
| 291 | 0x704fb0 | if ((register, 0x4000, 1)) goto (ram, 0x705060, 1) |  | (ram, 0x705060, 1), (register, 0x4000, 1) | inferred |
| 292 | 0x704fb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x704fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 294 | 0x704fb8 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x704fb8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x13b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x13b, 4) | inferred |
| 296 | 0x704fb8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x13b, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x13b, 4) | inferred |
| 297 | 0x704fb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13b, 4) | inferred |
| 298 | 0x704fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 299 | 0x704fb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13b, 4) | inferred |
| 300 | 0x704fb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13b, 4) | inferred |
| 301 | 0x704fb8 | (unique, 0x10000fa0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000fa0, 4) | (ram, 0xcdc558, 4) | inferred |
| 302 | 0x704fc0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 303 | 0x704fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x705060, 1) |  | (ram, 0x705060, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x704fc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x704fc4 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 306 | 0x704fc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 307 | 0x704fc8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 308 | 0x704fc8 | if ((unique, 0x31500, 1)) goto (ram, 0x704ff8, 1) |  | (ram, 0x704ff8, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x704fcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x704fcc | (unique, 0x100005e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100005e6, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 311 | 0x704fcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e6, 8), (const, 0x9, 8) | inferred |
| 312 | 0x704fd0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 313 | 0x704fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x705008, 1) |  | (ram, 0x705008, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x704fe0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 315 | 0x704fe0 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x153, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x153, 4) | inferred |
| 316 | 0x704fe0 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x153, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x153, 4) | inferred |
| 317 | 0x704fe0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x153, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x153, 4) | inferred |
| 318 | 0x704fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 319 | 0x704fe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x153, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x153, 4) | inferred |
| 320 | 0x704fe0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x153, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x153, 4) | inferred |
| 321 | 0x704fe0 | (unique, 0x100005fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100005fe, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 322 | 0x704fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fe, 8), (const, 0x9, 8) | inferred |
| 323 | 0x704fe8 | *((unique, 0x1000061e, 8)) = (unique, 0x10000fa0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061e, 8), (unique, 0x10000fa0, 4) | exact |
| 324 | 0x704fe8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x156, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x156, 4) | inferred |
| 325 | 0x704fe8 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x156, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x156, 4) | inferred |
| 326 | 0x704fe8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x156, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x156, 4) | inferred |
| 327 | 0x704fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 328 | 0x704fe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 329 | 0x704fe8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x156, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x156, 4) | inferred |
| 330 | 0x704fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 331 | 0x704fe8 | (unique, 0x1000061e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x704fec | branch((ram, 0x705018, 1)) |  | (ram, 0x705018, 1) | inferred |
| 333 | 0x704fec | (unique, 0x10000fac, 4) = copy((unique, 0x10000fa0, 4)) | (unique, 0x10000fac, 4) | (unique, 0x10000fa0, 4) | inferred |
| 334 | 0x705000 | (register, 0x4000, 1) = (ram, 0x70886c, 8)() | (register, 0x4000, 1) | (ram, 0x70886c, 8) | inferred |
| 335 | 0x705000 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 336 | 0x705000 | (register, 0x4000, 1) = copy((unique, 0x10001015, 1)) | (register, 0x4000, 1) | (unique, 0x10001015, 1) | inferred |
| 337 | 0x705000 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x720, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x720, 4) | inferred |
| 338 | 0x705000 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 339 | 0x705000 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x720, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x720, 4) | inferred |
| 340 | 0x705000 | (ram, 0xa76931, 1) = copy((ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1) | inferred |
| 341 | 0x705000 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x720, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x720, 4) | inferred |
| 342 | 0x705000 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 343 | 0x705000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x720, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x720, 4) | inferred |
| 344 | 0x705000 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 345 | 0x705000 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x720, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x720, 4) | inferred |
| 346 | 0x705000 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 347 | 0x705000 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x720, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x720, 4) | inferred |
| 348 | 0x705000 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 349 | 0x705000 | (unique, 0x10001015, 1) = cast((register, 0x4000, 1)) | (unique, 0x10001015, 1) | (register, 0x4000, 1) | inferred |
| 350 | 0x70500c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 351 | 0x70500c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 352 | 0x70500c | (unique, 0x1000062e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x705018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x705018 | (unique, 0x1000036c, 4) = phi((unique, 0x10000fac, 4), (unique, 0x48f00, 4)) | (unique, 0x1000036c, 4) | (unique, 0x10000fac, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x705018 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 356 | 0x705018 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1) | inferred |
| 357 | 0x705018 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 358 | 0x705018 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 359 | 0x705018 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 360 | 0x705018 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 361 | 0x705018 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 362 | 0x705018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (const, 0x4, 8) | inferred |
| 363 | 0x70501c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000036c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000036c, 4) | exact |
| 364 | 0x705024 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000fa0, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000fa0, 4) | inferred |
| 365 | 0x705024 | if ((unique, 0x1d00, 1)) goto (ram, 0x705060, 1) |  | (ram, 0x705060, 1), (unique, 0x1d00, 1) | inferred |
| 366 | 0x705028 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x705028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 368 | 0x705030 | *((unique, 0x1000065e, 8)) = (unique, 0x10000fa0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065e, 8), (unique, 0x10000fa0, 4) | exact |
| 369 | 0x705030 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 370 | 0x705030 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x174, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x174, 4) | inferred |
| 371 | 0x705030 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x176, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x176, 4) | inferred |
| 372 | 0x705030 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x174, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x174, 4) | inferred |
| 373 | 0x705030 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x176, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x176, 4) | inferred |
| 374 | 0x705030 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x174, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x174, 4) | inferred |
| 375 | 0x705030 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x176, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x176, 4) | inferred |
| 376 | 0x705030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 377 | 0x705030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 378 | 0x705030 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x174, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x174, 4) | inferred |
| 379 | 0x705030 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x176, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x176, 4) | inferred |
| 380 | 0x705030 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x174, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x174, 4) | inferred |
| 381 | 0x705030 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x176, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x176, 4) | inferred |
| 382 | 0x705030 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 383 | 0x705030 | (unique, 0x1000065e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 384 | 0x705030 | (unique, 0x10000666, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 385 | 0x705030 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 386 | 0x705038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 387 | 0x705040 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 388 | 0x705040 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x182, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x182, 4) | inferred |
| 389 | 0x705040 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x182, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x182, 4) | inferred |
| 390 | 0x705040 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x182, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x182, 4) | inferred |
| 391 | 0x705040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 392 | 0x705040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182, 4) | inferred |
| 393 | 0x705040 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x182, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x182, 4) | inferred |
| 394 | 0x705040 | (unique, 0x10000686, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000686, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 395 | 0x705040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000686, 8), (const, 0x8, 8) | inferred |
| 396 | 0x705044 | (ram, 0x320dc0, 8)((unique, 0x10001016, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x320dc0, 8), (unique, 0x10001016, 8), (register, 0x4008, 8),... | inferred |
| 397 | 0x705044 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x184, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x184, 4) | inferred |
| 398 | 0x705044 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x184, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x184, 4) | inferred |
| 399 | 0x705044 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x184, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x184, 4) | inferred |
| 400 | 0x705044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 401 | 0x705044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 402 | 0x705044 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x184, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x184, 4) | inferred |
| 403 | 0x705044 | (unique, 0x10001016, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001016, 8) | (unique, 0x23700, 8) | inferred |
| 404 | 0x705048 | (unique, 0x1000101e, 8) = (ram, 0x325430, 8)() | (unique, 0x1000101e, 8) | (ram, 0x325430, 8) | inferred |
| 405 | 0x705048 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x186, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x186, 4) | inferred |
| 406 | 0x705048 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x186, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x186, 4) | inferred |
| 407 | 0x705048 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x186, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x186, 4) | inferred |
| 408 | 0x705048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 409 | 0x705048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x186, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x186, 4) | inferred |
| 410 | 0x705048 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x186, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x186, 4) | inferred |
| 411 | 0x705048 | (register, 0x4000, 8) = ptrsub((unique, 0x1000101e, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000101e, 8), (const, 0x0, 4) | inferred |
| 412 | 0x70504c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 413 | 0x705054 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10001026, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10001026, 8),... | inferred |
| 414 | 0x705054 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x191, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x191, 4) | inferred |
| 415 | 0x705054 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x191, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x191, 4) | inferred |
| 416 | 0x705054 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x191, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x191, 4) | inferred |
| 417 | 0x705054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 418 | 0x705054 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x191, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x191, 4) | inferred |
| 419 | 0x705054 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x191, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x191, 4) | inferred |
| 420 | 0x705054 | (unique, 0x10001026, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001026, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 421 | 0x705058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 422 | 0x70505c | (ram, 0x31b580, 8)((unique, 0x1000102e, 8)) |  | (ram, 0x31b580, 8), (unique, 0x1000102e, 8) | inferred |
| 423 | 0x70505c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x19a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x19a, 4) | inferred |
| 424 | 0x70505c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x19a, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x19a, 4) | inferred |
| 425 | 0x70505c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19a, 4) | inferred |
| 426 | 0x70505c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 427 | 0x70505c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 428 | 0x70505c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19a, 4) | inferred |
| 429 | 0x70505c | (unique, 0x1000102e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000102e, 8) | (unique, 0x23700, 8) | inferred |
| 430 | 0x705060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x705060 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 432 | 0x705060 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0xa76931, 1), (ram, 0... | inferred |
| 433 | 0x705060 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 434 | 0x705060 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 435 | 0x705060 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 436 | 0x705060 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 437 | 0x705060 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 438 | 0x705064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x705064 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 440 | 0x705068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 441 | 0x70506c | if ((register, 0x108, 1)) goto (ram, 0x705088, 1) |  | (ram, 0x705088, 1), (register, 0x108, 1) | inferred |
| 442 | 0x705070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x705070 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 444 | 0x705074 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 445 | 0x705078 | if ((register, 0x108, 1)) goto (ram, 0x705088, 1) |  | (ram, 0x705088, 1), (register, 0x108, 1) | inferred |
| 446 | 0x70507c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 447 | 0x70507c | (unique, 0x100006c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 448 | 0x70507c | (unique, 0x100006d6, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 449 | 0x70507c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d6, 8), (const, 0x32, 8) | inferred |
| 450 | 0x705080 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x213, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x213, 2) | inferred |
| 451 | 0x705084 | if ((register, 0x108, 1)) goto (ram, 0x705094, 1) |  | (ram, 0x705094, 1), (register, 0x108, 1) | inferred |
| 452 | 0x705088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001036, 8) | exact |
| 453 | 0x705088 | (unique, 0x100006ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100006ee, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 454 | 0x705088 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 455 | 0x705088 | (unique, 0x10001036, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001036, 8) | (unique, 0xc200, 8) | inferred |
| 456 | 0x70508c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x10000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10000000000000, 8) | inferred |
| 457 | 0x705090 | *((unique, 0x1000103e, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000103e, 8), (register, 0x4040, 8) | exact |
| 458 | 0x705090 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x1cc, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x1cc, 4) | inferred |
| 459 | 0x705090 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x1cc, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x1cc, 4) | inferred |
| 460 | 0x705090 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cc, 4) | inferred |
| 461 | 0x705090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 462 | 0x705090 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cc, 4) | inferred |
| 463 | 0x705090 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1cc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1cc, 4) | inferred |
| 464 | 0x705090 | (unique, 0x10000706, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000706, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 465 | 0x705090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000706, 8), (const, 0x8, 8) | inferred |
| 466 | 0x705090 | (unique, 0x1000103e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000103e, 8) | (unique, 0xc200, 8) | inferred |
| 467 | 0x705094 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 468 | 0x705094 | (ram, 0xa76931, 1) = phi((ram, 0xa76931, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (ram, 0xa76931, 1) | inferred |
| 469 | 0x705094 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 470 | 0x705094 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 471 | 0x705094 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 472 | 0x705094 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 473 | 0x705098 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 474 | 0x705098 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x1cf, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x1cf, 4) | inferred |
| 475 | 0x705098 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x1cf, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x1cf, 4) | inferred |
| 476 | 0x705098 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cf, 4) | inferred |
| 477 | 0x705098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 478 | 0x705098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cf, 4) | inferred |
| 479 | 0x705098 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1cf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1cf, 4) | inferred |
| 480 | 0x70509c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x70509c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 482 | 0x7050a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x7050a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 484 | 0x7050a4 | if ((register, 0x4000, 1)) goto (ram, 0x70526c, 1) |  | (ram, 0x70526c, 1), (register, 0x4000, 1) | inferred |
| 485 | 0x7050a8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 486 | 0x7050ac | if ((register, 0x108, 1)) goto (ram, 0x70526c, 1) |  | (ram, 0x70526c, 1), (register, 0x108, 1) | inferred |
| 487 | 0x7050b4 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x10001066, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x10001066, 8) | inferred |
| 488 | 0x7050b4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x1e6, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x1e6, 4) | inferred |
| 489 | 0x7050b4 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x1e6, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x1e6, 4) | inferred |
| 490 | 0x7050b4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e6, 4) | inferred |
| 491 | 0x7050b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 492 | 0x7050b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e6, 4) | inferred |
| 493 | 0x7050b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1e6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1e6, 4) | inferred |
| 494 | 0x7050b4 | (unique, 0x10001066, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001066, 8) | (register, 0x4008, 8) | inferred |
| 495 | 0x7050c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76931, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76931, 1), (const, 0x0, 1) | inferred |
| 496 | 0x7050c8 | if ((unique, 0x31500, 1)) goto (ram, 0x70514c, 1) |  | (ram, 0x70514c, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x7050cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000073e, 8) | exact |
| 498 | 0x7050cc | (unique, 0x1000072e, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000072e, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 499 | 0x7050cc | (unique, 0x1000073e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 127 | **Edges:** 202

```mermaid
flowchart TD
    BB0["Block 0\n0x704dd0\n0x704e04"]
    BB1["Block 1\n0x704e08\n0x704e0c"]
    BB2["Block 2\n0x704e10\n0x704e14"]
    BB3["Block 3\n0x704e18\n0x704e24"]
    BB4["Block 4\n0x704e28\n0x704e28"]
    BB5["Block 5\n0x704e48\n0x704e48"]
    BB6["Block 6\n0x704e2c\n0x704e40"]
    BB7["Block 7\n0x704e4c\n0x704e50"]
    BB8["Block 8\n0x704e54\n0x704e68"]
    BB9["Block 9\n0x704e6c\n0x704e6c"]
    BB10["Block 10\n0x704f68\n0x704f84"]
    BB11["Block 11\n0x704f88\n0x7055f4"]
    BB12["Block 12\n0x704ff0\n0x7055f4"]
    BB13["Block 13\n0x704e70\n0x704e90"]
    BB14["Block 14\n0x704fa4\n0x704fa4"]
    BB15["Block 15\n0x704e94\n0x704ea0"]
    BB16["Block 16\n0x704ea4\n0x704eb0"]
    BB17["Block 17\n0x704eb4\n0x704ec8"]
    BB18["Block 18\n0x704ecc\n0x704ee8"]
    BB19["Block 19\n0x704eec\n0x704eec"]
    BB20["Block 20\n0x704ef0\n0x704efc"]
    BB21["Block 21\n0x704f00\n0x704f38"]
    BB22["Block 22\n0x704f3c\n0x704f64"]
    BB23["Block 23\n0x704fa8\n0x704fb0"]
    BB24["Block 24\n0x704fb4\n0x704fc0"]
    BB25["Block 25\n0x704fc4\n0x704fc8"]
    BB26["Block 26\n0x704ff8\n0x705000"]
    BB27["Block 27\n0x704fcc\n0x704fd0"]
    BB28["Block 28\n0x705008\n0x705014"]
    BB29["Block 29\n0x704fd4\n0x704fec"]
    BB30["Block 30\n0x705018\n0x705024"]
    BB31["Block 31\n0x705028\n0x70505c"]
    BB32["Block 32\n0x705060\n0x70506c"]
    BB33["Block 33\n0x705070\n0x705078"]
    BB34["Block 34\n0x70507c\n0x705084"]
    BB35["Block 35\n0x705088\n0x705090"]
    BB36["Block 36\n0x705094\n0x7050a4"]
    BB37["Block 37\n0x7050a8\n0x7050ac"]
    BB38["Block 38\n0x70526c\n0x705270"]
    BB39["Block 39\n0x7053d0\n0x7053e4"]
    BB40["Block 40\n0x705274\n0x705280"]
    BB41["Block 41\n0x705284\n0x70528c"]
    BB42["Block 42\n0x705290\n0x7052a0"]
    BB43["Block 43\n0x7052a4\n0x7052c8"]
    BB44["Block 44\n0x7052cc\n0x7052d4"]
    BB45["Block 45\n0x7052d8\n0x7052f0"]
    BB46["Block 46\n0x7052f4\n0x7052f8"]
    BB47["Block 47\n0x7052fc\n0x705300"]
    BB48["Block 48\n0x705304\n0x70530c"]
    BB49["Block 49\n0x705310\n0x70531c"]
    BB50["Block 50\n0x705320\n0x705340"]
    BB51["Block 51\n0x705344\n0x7053b0"]
    BB52["Block 52\n0x7050b0\n0x7050c8"]
    BB53["Block 53\n0x7050cc\n0x7050d0"]
    BB54["Block 54\n0x7050d4\n0x7050dc"]
    BB55["Block 55\n0x7050e0\n0x7050ec"]
    BB56["Block 56\n0x7050f0\n0x705148"]
    BB57["Block 57\n0x70514c\n0x705158"]
    BB58["Block 58\n0x70515c\n0x705164"]
    BB59["Block 59\n0x705168\n0x705170"]
    BB60["Block 60\n0x705494\n0x705494"]
    BB61["Block 61\n0x705498\n0x7054a4"]
    BB62["Block 62\n0x7054a8\n0x7054b4"]
    BB63["Block 63\n0x7054b8\n0x7054c4"]
    BB64["Block 64\n0x7054c8\n0x705518"]
    BB65["Block 65\n0x705174\n0x705174"]
    BB66["Block 66\n0x705178\n0x70517c"]
    BB67["Block 67\n0x705180\n0x705190"]
    BB68["Block 68\n0x7053b4\n0x7053cc"]
    BB69["Block 69\n0x7053e8\n0x7053f0"]
    BB70["Block 70\n0x705194\n0x7051a8"]
    BB71["Block 71\n0x7051ac\n0x7051c4"]
    BB72["Block 72\n0x7051c8\n0x7051c8"]
    BB73["Block 73\n0x7051cc\n0x7051d0"]
    BB74["Block 74\n0x7051d4\n0x7051d4"]
    BB75["Block 75\n0x7051d8\n0x7051e4"]
    BB76["Block 76\n0x7051e8\n0x7051f4"]
    BB77["Block 77\n0x7051f8\n0x705204"]
    BB78["Block 78\n0x705854\n0x705854"]
    BB79["Block 79\n0x7055dc\n0x7058c0"]
    BB80["Block 80\n0x705208\n0x705208"]
    BB81["Block 81\n0x70520c\n0x705258"]
    BB82["Block 82\n0x70525c\n0x705268"]
    BB83["Block 83\n0x7053f4\n0x7053f4"]
    BB84["Block 84\n0x7053f8\n0x705400"]
    BB85["Block 85\n0x705404\n0x705418"]
    BB86["Block 86\n0x70541c\n0x705430"]
    BB87["Block 87\n0x705434\n0x705460"]
    BB88["Block 88\n0x705464\n0x705478"]
    BB89["Block 89\n0x70547c\n0x705488"]
    BB90["Block 90\n0x70551c\n0x70551c"]
    BB91["Block 91\n0x70548c\n0x705490"]
    BB92["Block 92\n0x705520\n0x705528"]
    BB93["Block 93\n0x70552c\n0x705538"]
    BB94["Block 94\n0x705580\n0x705588"]
    BB95["Block 95\n0x70553c\n0x705550"]
    BB96["Block 96\n0x705554\n0x705564"]
    BB97["Block 97\n0x705568\n0x705570"]
    BB98["Block 98\n0x705574\n0x70557c"]
    BB99["Block 99\n0x70558c\n0x705594"]
    BB100["Block 100\n0x705598\n0x7055a0"]
    BB101["Block 101\n0x7055a4\n0x7055ac"]
    BB102["Block 102\n0x7055b0\n0x7055b8"]
    BB103["Block 103\n0x7055bc\n0x7055bc"]
    BB104["Block 104\n0x7056c8\n0x7056cc"]
    BB105["Block 105\n0x7056d0\n0x7056e8"]
    BB106["Block 106\n0x7056ec\n0x7056f0"]
    BB107["Block 107\n0x705710\n0x70571c"]
    BB108["Block 108\n0x7056f4\n0x70570c"]
    BB109["Block 109\n0x705720\n0x70572c"]
    BB110["Block 110\n0x705730\n0x70579c"]
    BB111["Block 111\n0x7057a0\n0x7057a4"]
    BB112["Block 112\n0x7057a8\n0x7057f8"]
    BB113["Block 113\n0x7057fc\n0x705800"]
    BB114["Block 114\n0x705804\n0x705850"]
    BB115["Block 115\n0x7055c0\n0x7055d8"]
    BB116["Block 116\n0x7055f8\n0x705604"]
    BB117["Block 117\n0x7055e0\n0x7055f4"]
    BB118["Block 118\n0x705608\n0x70560c"]
    BB119["Block 119\n0x7055e0\n0x7055f4"]
    BB120["Block 120\n0x705610\n0x705618"]
    BB121["Block 121\n0x70561c\n0x70563c"]
    BB122["Block 122\n0x705640\n0x705664"]
    BB123["Block 123\n0x705668\n0x705680"]
    BB124["Block 124\n0x705684\n0x7056a0"]
    BB125["Block 125\n0x7056a4\n0x7056c4"]
    BB126["Block 126\n0x7055dc\n0x7055f4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB52
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB69
    BB40 -->|"branch false"| BB84
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB84
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB84
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB84
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB84
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB84
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB84
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB84
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB84
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB84
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB84
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB84
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB83
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB84
    BB71 -->|"branch false"| BB80
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB80
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB126
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB126
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB93
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB93
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB93
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB93
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB93
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB99
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB115
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB115
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB115
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB115
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB126
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB119
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB120 -->|"branch false"| BB126
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704dd0 | 0x704e04 | 0 | 2 |
| 1 | 0x704e08 | 0x704e0c | 1 | 2 |
| 2 | 0x704e10 | 0x704e14 | 1 | 2 |
| 3 | 0x704e18 | 0x704e24 | 1 | 2 |
| 4 | 0x704e28 | 0x704e28 | 1 | 2 |
| 5 | 0x704e48 | 0x704e48 | 1 | 1 |
| 6 | 0x704e2c | 0x704e40 | 1 | 2 |
| 7 | 0x704e4c | 0x704e50 | 2 | 1 |
| 8 | 0x704e54 | 0x704e68 | 6 | 2 |
| 9 | 0x704e6c | 0x704e6c | 1 | 2 |
| 10 | 0x704f68 | 0x704f84 | 2 | 2 |
| 11 | 0x704f88 | 0x7055f4 | 1 | 0 |
| 12 | 0x704ff0 | 0x7055f4 | 1 | 0 |
| 13 | 0x704e70 | 0x704e90 | 1 | 2 |
| 14 | 0x704fa4 | 0x704fa4 | 1 | 1 |
| 15 | 0x704e94 | 0x704ea0 | 1 | 2 |
| 16 | 0x704ea4 | 0x704eb0 | 1 | 2 |
| 17 | 0x704eb4 | 0x704ec8 | 1 | 2 |
| 18 | 0x704ecc | 0x704ee8 | 1 | 1 |
| 19 | 0x704eec | 0x704eec | 4 | 2 |
| 20 | 0x704ef0 | 0x704efc | 1 | 2 |
| 21 | 0x704f00 | 0x704f38 | 2 | 2 |
| 22 | 0x704f3c | 0x704f64 | 1 | 1 |
| 23 | 0x704fa8 | 0x704fb0 | 4 | 2 |
| 24 | 0x704fb4 | 0x704fc0 | 1 | 2 |
| 25 | 0x704fc4 | 0x704fc8 | 1 | 2 |
| 26 | 0x704ff8 | 0x705000 | 1 | 0 |
| 27 | 0x704fcc | 0x704fd0 | 1 | 2 |
| 28 | 0x705008 | 0x705014 | 1 | 1 |
| 29 | 0x704fd4 | 0x704fec | 1 | 1 |
| 30 | 0x705018 | 0x705024 | 2 | 2 |
| 31 | 0x705028 | 0x70505c | 1 | 1 |
| 32 | 0x705060 | 0x70506c | 4 | 2 |
| 33 | 0x705070 | 0x705078 | 1 | 2 |
| 34 | 0x70507c | 0x705084 | 1 | 2 |
| 35 | 0x705088 | 0x705090 | 3 | 1 |
| 36 | 0x705094 | 0x7050a4 | 2 | 2 |
| 37 | 0x7050a8 | 0x7050ac | 1 | 2 |
| 38 | 0x70526c | 0x705270 | 2 | 2 |
| 39 | 0x7053d0 | 0x7053e4 | 1 | 1 |
| 40 | 0x705274 | 0x705280 | 1 | 2 |
| 41 | 0x705284 | 0x70528c | 1 | 2 |
| 42 | 0x705290 | 0x7052a0 | 1 | 2 |
| 43 | 0x7052a4 | 0x7052c8 | 1 | 1 |
| 44 | 0x7052cc | 0x7052d4 | 2 | 1 |
| 45 | 0x7052d8 | 0x7052f0 | 2 | 2 |
| 46 | 0x7052f4 | 0x7052f8 | 1 | 2 |
| 47 | 0x7052fc | 0x705300 | 1 | 2 |
| 48 | 0x705304 | 0x70530c | 1 | 2 |
| 49 | 0x705310 | 0x70531c | 1 | 2 |
| 50 | 0x705320 | 0x705340 | 1 | 2 |
| 51 | 0x705344 | 0x7053b0 | 1 | 1 |
| 52 | 0x7050b0 | 0x7050c8 | 1 | 2 |
| 53 | 0x7050cc | 0x7050d0 | 1 | 2 |
| 54 | 0x7050d4 | 0x7050dc | 1 | 2 |
| 55 | 0x7050e0 | 0x7050ec | 1 | 2 |
| 56 | 0x7050f0 | 0x705148 | 1 | 1 |
| 57 | 0x70514c | 0x705158 | 5 | 2 |
| 58 | 0x70515c | 0x705164 | 1 | 2 |
| 59 | 0x705168 | 0x705170 | 1 | 2 |
| 60 | 0x705494 | 0x705494 | 1 | 2 |
| 61 | 0x705498 | 0x7054a4 | 1 | 2 |
| 62 | 0x7054a8 | 0x7054b4 | 1 | 2 |
| 63 | 0x7054b8 | 0x7054c4 | 1 | 2 |
| 64 | 0x7054c8 | 0x705518 | 2 | 1 |
| 65 | 0x705174 | 0x705174 | 1 | 1 |
| 66 | 0x705178 | 0x70517c | 3 | 2 |
| 67 | 0x705180 | 0x705190 | 1 | 2 |
| 68 | 0x7053b4 | 0x7053cc | 2 | 1 |
| 69 | 0x7053e8 | 0x7053f0 | 2 | 1 |
| 70 | 0x705194 | 0x7051a8 | 1 | 2 |
| 71 | 0x7051ac | 0x7051c4 | 1 | 2 |
| 72 | 0x7051c8 | 0x7051c8 | 1 | 2 |
| 73 | 0x7051cc | 0x7051d0 | 1 | 2 |
| 74 | 0x7051d4 | 0x7051d4 | 1 | 2 |
| 75 | 0x7051d8 | 0x7051e4 | 1 | 2 |
| 76 | 0x7051e8 | 0x7051f4 | 1 | 2 |
| 77 | 0x7051f8 | 0x705204 | 1 | 2 |
| 78 | 0x705854 | 0x705854 | 1 | 1 |
| 79 | 0x7055dc | 0x7058c0 | 2 | 0 |
| 80 | 0x705208 | 0x705208 | 6 | 2 |
| 81 | 0x70520c | 0x705258 | 1 | 1 |
| 82 | 0x70525c | 0x705268 | 2 | 1 |
| 83 | 0x7053f4 | 0x7053f4 | 2 | 1 |
| 84 | 0x7053f8 | 0x705400 | 14 | 2 |
| 85 | 0x705404 | 0x705418 | 1 | 2 |
| 86 | 0x70541c | 0x705430 | 1 | 2 |
| 87 | 0x705434 | 0x705460 | 1 | 2 |
| 88 | 0x705464 | 0x705478 | 1 | 2 |
| 89 | 0x70547c | 0x705488 | 1 | 2 |
| 90 | 0x70551c | 0x70551c | 1 | 1 |
| 91 | 0x70548c | 0x705490 | 1 | 1 |
| 92 | 0x705520 | 0x705528 | 2 | 1 |
| 93 | 0x70552c | 0x705538 | 6 | 2 |
| 94 | 0x705580 | 0x705588 | 1 | 1 |
| 95 | 0x70553c | 0x705550 | 1 | 2 |
| 96 | 0x705554 | 0x705564 | 1 | 1 |
| 97 | 0x705568 | 0x705570 | 2 | 2 |
| 98 | 0x705574 | 0x70557c | 1 | 1 |
| 99 | 0x70558c | 0x705594 | 3 | 2 |
| 100 | 0x705598 | 0x7055a0 | 1 | 2 |
| 101 | 0x7055a4 | 0x7055ac | 1 | 2 |
| 102 | 0x7055b0 | 0x7055b8 | 1 | 2 |
| 103 | 0x7055bc | 0x7055bc | 2 | 1 |
| 104 | 0x7056c8 | 0x7056cc | 1 | 2 |
| 105 | 0x7056d0 | 0x7056e8 | 1 | 1 |
| 106 | 0x7056ec | 0x7056f0 | 2 | 2 |
| 107 | 0x705710 | 0x70571c | 1 | 1 |
| 108 | 0x7056f4 | 0x70570c | 1 | 1 |
| 109 | 0x705720 | 0x70572c | 2 | 2 |
| 110 | 0x705730 | 0x70579c | 1 | 2 |
| 111 | 0x7057a0 | 0x7057a4 | 1 | 1 |
| 112 | 0x7057a8 | 0x7057f8 | 2 | 2 |
| 113 | 0x7057fc | 0x705800 | 1 | 1 |
| 114 | 0x705804 | 0x705850 | 2 | 1 |
| 115 | 0x7055c0 | 0x7055d8 | 5 | 2 |
| 116 | 0x7055f8 | 0x705604 | 1 | 2 |
| 117 | 0x7055e0 | 0x7055f4 | 1 | 0 |
| 118 | 0x705608 | 0x70560c | 1 | 2 |
| 119 | 0x7055e0 | 0x7055f4 | 1 | 0 |
| 120 | 0x705610 | 0x705618 | 1 | 2 |
| 121 | 0x70561c | 0x70563c | 1 | 2 |
| 122 | 0x705640 | 0x705664 | 1 | 1 |
| 123 | 0x705668 | 0x705680 | 2 | 2 |
| 124 | 0x705684 | 0x7056a0 | 1 | 1 |
| 125 | 0x7056a4 | 0x7056c4 | 2 | 1 |
| 126 | 0x7055dc | 0x7055f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x704dd0\n0x704e07"]
    BB1["Block 1\n0x704e08\n0x704e0f"]
    BB2["Block 2\n0x704e10\n0x704e17"]
    BB3["Block 3\n0x704e18\n0x704e27"]
    BB4["Block 4\n0x704e28\n0x704e2b"]
    BB5["Block 5\n0x704e2c\n0x704e43"]
    BB6["Block 6\n0x704e44\n0x704e47"]
    BB7["Block 7\n0x704e48\n0x704e4b"]
    BB8["Block 8\n0x704e4c\n0x704e53"]
    BB9["Block 9\n0x704e54\n0x704e6b"]
    BB10["Block 10\n0x704e6c\n0x704e6f"]
    BB11["Block 11\n0x704e70\n0x704e93"]
    BB12["Block 12\n0x704e94\n0x704ea3"]
    BB13["Block 13\n0x704ea4\n0x704eb3"]
    BB14["Block 14\n0x704eb4\n0x704ecb"]
    BB15["Block 15\n0x704ecc\n0x704eeb"]
    BB16["Block 16\n0x704eec\n0x704eef"]
    BB17["Block 17\n0x704ef0\n0x704eff"]
    BB18["Block 18\n0x704f00\n0x704f3b"]
    BB19["Block 19\n0x704f3c\n0x704f67"]
    BB20["Block 20\n0x704f68\n0x704f87"]
    BB21["Block 21\n0x704f88\n0x704fa3"]
    BB22["Block 22\n0x704fa4\n0x704fa7"]
    BB23["Block 23\n0x704fa8\n0x704fb3"]
    BB24["Block 24\n0x704fb4\n0x704fc3"]
    BB25["Block 25\n0x704fc4\n0x704fcb"]
    BB26["Block 26\n0x704fcc\n0x704fd3"]
    BB27["Block 27\n0x704fd4\n0x704fef"]
    BB28["Block 28\n0x704ff0\n0x704ff7"]
    BB29["Block 29\n0x704ff8\n0x705003"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704dd0 | 0x704e07 | 14 |
| 1 | 0x704e08 | 0x704e0f | 2 |
| 2 | 0x704e10 | 0x704e17 | 2 |
| 3 | 0x704e18 | 0x704e27 | 4 |
| 4 | 0x704e28 | 0x704e2b | 1 |
| 5 | 0x704e2c | 0x704e43 | 6 |
| 6 | 0x704e44 | 0x704e47 | 1 |
| 7 | 0x704e48 | 0x704e4b | 1 |
| 8 | 0x704e4c | 0x704e53 | 2 |
| 9 | 0x704e54 | 0x704e6b | 6 |
| 10 | 0x704e6c | 0x704e6f | 1 |
| 11 | 0x704e70 | 0x704e93 | 9 |
| 12 | 0x704e94 | 0x704ea3 | 4 |
| 13 | 0x704ea4 | 0x704eb3 | 4 |
| 14 | 0x704eb4 | 0x704ecb | 6 |
| 15 | 0x704ecc | 0x704eeb | 8 |
| 16 | 0x704eec | 0x704eef | 1 |
| 17 | 0x704ef0 | 0x704eff | 4 |
| 18 | 0x704f00 | 0x704f3b | 15 |
| 19 | 0x704f3c | 0x704f67 | 11 |
| 20 | 0x704f68 | 0x704f87 | 8 |
| 21 | 0x704f88 | 0x704fa3 | 7 |
| 22 | 0x704fa4 | 0x704fa7 | 1 |
| 23 | 0x704fa8 | 0x704fb3 | 3 |
| 24 | 0x704fb4 | 0x704fc3 | 4 |
| 25 | 0x704fc4 | 0x704fcb | 2 |
| 26 | 0x704fcc | 0x704fd3 | 2 |
| 27 | 0x704fd4 | 0x704fef | 7 |
| 28 | 0x704ff0 | 0x704ff7 | 2 |
| 29 | 0x704ff8 | 0x705003 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 13 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 23 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 37 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 52 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 60 | 64 |
| 59 | 65 |
| 57 | 66 |
| 66 | 67 |
| 66 | 68 |
| 36 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 71 | 80 |
| 80 | 81 |
| 80 | 82 |
| 36 | 83 |
| 36 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 84 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 93 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 106 | 108 |
| 106 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 112 | 114 |
| 99 | 115 |
| 115 | 116 |
| 116 | 118 |
| 116 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 36 | 126 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322bd0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329280, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x320b10, 8) |
| global_write | addr: (unique, 0x10000fe5, 8) |
| global_write | addr: (unique, 0x10000fed, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000061e, 8) |
| call_arg | callee: (ram, 0x70886c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000065e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    HasRadioRetuneJustStarted_callee["HasRadioRetuneJustStarted"]
    ProcessPed -->|"call"| HasRadioRetuneJustStarted_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessPed -->|"call"| GetPedsGroup_callee
    IsCarUpsideDown_callee["IsCarUpsideDown"]
    ProcessPed -->|"call"| IsCarUpsideDown_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    IsLeader_callee["IsLeader"]
    ProcessPed -->|"call"| IsLeader_callee
    CEventCarUpsideDown_callee["CEventCarUpsideDown"]
    ProcessPed -->|"call"| CEventCarUpsideDown_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventCarUpsideDown_callee["~CEventCarUpsideDown"]
    ProcessPed -->|"call"| _CEventCarUpsideDown_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    ProcessPed -->|"call"| IsLawEnforcementVehicle_callee
    e843419_0262_00004126_7860_callee["e843419@0262_00004126_7860"]
    ProcessPed -->|"call"| e843419_0262_00004126_7860_callee
    CEventCopCarBeingStolen_callee["CEventCopCarBeingStolen"]
    ProcessPed -->|"call"| CEventCopCarBeingStolen_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventCopCarBeingStolen_callee["~CEventCopCarBeingStolen"]
    ProcessPed -->|"call"| _CEventCopCarBeingStolen_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    ProcessPed -->|"call"| CanPedLeanOut_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    ProcessPed -->|"call"| CTaskSimpleGangDriveBy_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ProcessPed -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ProcessPed -->|"call"| _CEventScriptCommand_callee
    IsClosed_callee["IsClosed"]
    ProcessPed -->|"call"| IsClosed_callee
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessPed -->|"call"| GetDoorStatus_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPed -->|"call"| GetAccelerate_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessPed -->|"call"| GetSteeringLeftRight_callee
    GetBrake_callee["GetBrake"]
    ProcessPed -->|"call"| GetBrake_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    IsPassenger_callee["IsPassenger"]
    ProcessPed -->|"call"| IsPassenger_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    ProcessBopping_callee["ProcessBopping"]
    ProcessPed -->|"call"| ProcessBopping_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    ProcessPed -->|"call"| IsCoopGameGoingOn_callee
    CanPedLeanOut_callee["CanPedLeanOut"]
    ProcessPed -->|"call"| CanPedLeanOut_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    ProcessPed -->|"call"| CTaskSimpleGangDriveBy_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ProcessPed -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ProcessPed -->|"call"| _CEventScriptCommand_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    ProcessBopping_callee["ProcessBopping"]
    ProcessPed -->|"call"| ProcessBopping_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    ProcessPed -->|"call"| GetEntityThatThisPedIsHolding_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    IsPassenger_callee["IsPassenger"]
    ProcessPed -->|"call"| IsPassenger_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPed -->|"call"| GetAccelerate_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessPed -->|"call"| GetSteeringLeftRight_callee
    GetBrake_callee["GetBrake"]
    ProcessPed -->|"call"| GetBrake_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    PlayAnim_callee["PlayAnim"]
    ProcessPed -->|"call"| PlayAnim_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetTempAction` | `0x708608` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x3248b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasRadioRetuneJustStarted` | `CAudioEngine` | `0x322bd0` | `0x704df8` | No | Yes | HasRadioRetuneJustStarted |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x704e34` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704e50` | No | Yes | RegisterReference |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x704e74` | No | Yes | GetPedsGroup |
| `IsCarUpsideDown` | `CUpsideDownCarCheck` | `0x31a260` | `0x704e88` | No | Yes | IsCarUpsideDown |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x704e98` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x704ea8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x704eb8` | No | Yes | FindPlayerPed |
| `Say` | `CPed` | `0x325d10` | `0x704ee8` | No | Yes | Say |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x704ef8` | No | Yes | IsLeader |
| `CEventCarUpsideDown` | `CEventCarUpsideDown` | `0x329280` | `0x704f44` | No | Yes | CEventCarUpsideDown |
| `Add` | `CEventGroup` | `0x3196e0` | `0x704f58` | No | Yes | Add |
| `~CEventCarUpsideDown` | `CEventCarUpsideDown` | `0x320b10` | `0x704f60` | No | Yes | ~CEventCarUpsideDown |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x704f7c` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x704f98` | No | Yes | AbortLookAt |
| `IsPlayer` | `CPed` | `0x328750` | `0x704fac` | No | Yes | IsPlayer |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x704fb8` | No | Yes | IsLawEnforcementVehicle |
| `e843419@0262_00004126_7860` | `—` | `0x70886c` | `0x705000` | No | No |  |
| `CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x320dc0` | `0x705044` | No | Yes | CEventCopCarBeingStolen |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x705048` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x705054` | No | Yes | Add |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x31b580` | `0x70505c` | No | Yes | ~CEventCopCarBeingStolen |
| `IsPlayer` | `CPed` | `0x328750` | `0x705098` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7050b4` | No | Yes | GetPadFromPlayer |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x7050e8` | No | Yes | CanPedLeanOut |
| `operator_new` | `CTask` | `0x32c460` | `0x7050f4` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x705118` | No | Yes | CTaskSimpleGangDriveBy |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x70512c` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x705140` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x705148` | No | Yes | ~CEventScriptCommand |
| `IsClosed` | `CDoor` | `0x31dcf0` | `0x70516c` | No | Yes | IsClosed |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x705188` | No | Yes | GetDoorStatus |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7051a4` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7051b4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7051dc` | No | Yes | GetAccelerate |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7051ec` | No | Yes | GetSteeringLeftRight |
| `GetBrake` | `CPad` | `0x31a550` | `0x7051fc` | No | Yes | GetBrake |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x705230` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x705258` | Yes | No |  |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x70527c` | No | Yes | IsPassenger |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70529c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7052b4` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7052c8` | No | Yes | BlendAnimation |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` | `0x7052e4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x7052ec` | No | Yes | IsPlayer |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x7052f4` | No | Yes | IsCoopGameGoingOn |
| `CanPedLeanOut` | `CVehicle` | `0x3296e0` | `0x705318` | No | Yes | CanPedLeanOut |
| `operator_new` | `CTask` | `0x32c460` | `0x705358` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x70537c` | No | Yes | CTaskSimpleGangDriveBy |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x705390` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7053a4` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x7053ac` | No | Yes | ~CEventScriptCommand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7053c8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x7053e4` | Yes | No |  |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` | `0x7053f4` | No | No |  |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x7053fc` | No | Yes | GetEntityThatThisPedIsHolding |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x705428` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x705434` | No | Yes | rand |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x705470` | No | Yes | FindActiveTaskByType |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x705484` | No | Yes | IsPassenger |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x70549c` | No | Yes | GetAccelerate |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7054ac` | No | Yes | GetSteeringLeftRight |
| `GetBrake` | `CPad` | `0x31a550` | `0x7054bc` | No | Yes | GetBrake |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x7054ec` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x705514` | Yes | No |  |
| `PlayAnim` | `CTaskSimpleHoldEntity` | `0x32bc80` | `0x705528` | No | Yes | PlayAnim |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x705534` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x705548` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x705564` | No | Yes | AbortLookAt |
| `TriggerIK` | `CTaskSimpleCarDrive` | `0x704aec` | `0x705588` | No | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x70559c` | No | Yes | GetPedsGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x705614` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x70565c` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x7056a0` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x7056c0` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x705734` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x70573c` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x705744` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x705750` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7057a4` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7057b0` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7057b8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7057c4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x705800` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x70581c` | No | Yes | AddTask |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x705830` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x705844` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x70584c` | No | Yes | ~CEventScriptCommand |
| `SetGettingOutFlags` | `CVehicle` | `0x32f3c0` | `0x705860` | No | Yes | SetGettingOutFlags |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x705894` | No | Yes | GetGroup |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x7058a8` | No | Yes | AddAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7058bc` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943508` | — | — | DATA | No | Yes |
| `0x3248bc` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x880978` | — | — | INDIRECTION | No | Yes |
| `0x8f2000` | — | — | DATA | No | Yes |
| `0x708648` | CTaskSimpleCarSetTempAction::ProcessPed | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x936668` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
