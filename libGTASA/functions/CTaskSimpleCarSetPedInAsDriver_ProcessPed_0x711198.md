# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsDriver::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711198` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedInAsDriver` |
| **Class** | `CTaskSimpleCarSetPedInAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x711198` .. `0x711633` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2808
DWARF DIE: f27a15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711198
 * Qualified namespace: CTaskSimpleCarSetPedInAsDriver
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsDriver
 * Signature: bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ProcessPed @ 0x710dc4 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: SetDriver @ 0x31d060 | CVehicle
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ClearAdrenaline @ 0x331600 | CPlayerPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: UpdateStatEnteringVehicle @ 0x327ad0 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ClearGettingInFlags @ 0x321970 | CVehicle
 * CALLEE: RemoveGetInAnims @ 0x31a800 | CCarEnterExit
 * CALLEE: AddInCarAnim @ 0x331830 | CCarEnterExit
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x32e790 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: CEventCopCarBeingStolen @ 0x320dc0 | CEventCopCarBeingStolen
 * TYPE: /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIs | /DWARF/Vehicle.h/CVehicle/CVehicleFlags
pack()
Structure CVehicleFlags {
   0   UInt8:1(0)   1   bIsLawEnforcer   ""
   0   UInt8:1(1)   1   bIsAmbulanceOnDuty   ""
   0   UInt8:1(2)   1   bIsFireTruckOnDuty   ""
   0   UInt8:1(3)   1   bIsLocked   ""
   0   UInt8:1(4)   1   bEngineOn   ""
   0   UInt8:1(5)   1   bIsHandbrakeOn   ""
   0   UInt8:1(6)   1   bLightsOn   ""
   0   UInt8:1(7)   1   bFreebies   ""
   1   UInt8:1(0)   1   bIsVan   ""
   1   UInt8:1(1)   1   bIsBus   ""
   1   UInt8:1(2)   1   bIsBig   ""
   1   UInt8:1(3)   1   bLowVehicle   ""
   1   UInt8:1(4)   1   bComedyControls   ""
   1   UInt8:1(5)   1   bWarnedPeds   ""
   1   UInt8:1(6)   1   bCraneMessageDone   ""
   1   UInt8:1(7)   1   bTakeLessDamage   ""
   2   UInt8:1(0)   1   bIsDamaged   ""
   2   UInt8:1(1)   1   bHasBeenOwnedByPlayer   ""
   2   UInt8:1(2)   1   bFadeOut   ""
   2   UInt8:1(3)   1   bIsBeingCarJacked   ""
   2   UInt8:1(4)   1   bCreateRoadBlockPeds   ""
   2   UInt8:1(5)   1   bCanBeDamaged   ""
   2   UInt8:1(6)   1   bOccupantsHaveBeenGenerated   ""
   2   UInt8:1(7)   1   bGunSwitchedOff   ""
   3   UInt8:1(0)   1   bVehicleColProcessed   ""
   3   UInt8:1(1)   1   bIsCarParkVehicle   ""
   3   UInt8:1(2)   1   bHasAlreadyBeenRecorded   ""
   3   UInt8:1(3)   1   bPartOfConvoy   ""
   3   UInt8:1(4)   1   bHeliMinimumTilt   ""
   3   UInt8:1(5)   1   bAudioChangingGear   ""
   3   UInt8:1(6)   1   bIsDrowning   ""
   3   UInt8:1(7)   1   bTyresDontBurst   ""
   4   UInt8:1(0)   1   bCreatedAsPoliceVehicle   ""
   4   UInt8:1(1)   1   bRestingOnPhysical   ""
   4   UInt8:1(2)   1   bParking   ""
   4   UInt8:1(3)   1   bCanPark   ""
   4   UInt8:1(4)   1   bFireGun   ""
   4   UInt8:1(5)   1   bDriverLastFrame   ""
   4   UInt8:1(6)   1   bNeverUseSmallerRemovalRange   ""
   4   UInt8:1(7)   1   bIsRCVehicle   ""
   5   UInt8:1(0)   1   bAlwaysSkidMarks   ""
   5   UInt8:1(1)   1   bEngineBroken   ""
   5   UInt8:1(2)   1   bVehicleCanBeTargetted   ""
   5   UInt8:1(3)   1   bPartOfAttackWave   ""
   5   UInt8:1(4)   1   bWinchCanPickMeUp   ""
   5   UInt8:1(5)   1   bImpounded   ""
   5   UInt8:1(6)   1   bVehicleCanBeTargettedByHS   ""
   5   UInt8:1(7)   1   bSirenOrAlarm   ""
   6   UInt8:1(0)   1   bHasGangLeaningOn   ""
   6   UInt8:1(1)   1   bGangMembersForRoadBlock   ""
   6   UInt8:1(2)   1   bDoesProvideCover   ""
   6   UInt8:1(3)   1   bMadDriver   ""
   6   UInt8:1(4)   1   bUpgradedStereo   ""
   6   UInt8:1(5)   1   bConsideredByPlayer   ""
   6   UInt8:1(6)   1   bPetrolTankIsWeakPoint   ""
   6   UInt8:1(7)   1   bDisableParticles   ""
   7   UInt8:1(0)   1   bHasBeenResprayed   ""
   7   UInt8:1(1)   1   bUseCarCheats   ""
   7   UInt8:1(2)   1   bDontSetColourWhenRemapping   ""
}
Length: 8 Alignment: 1
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2808
   DWARF DIE: f27a15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedInAsDriver * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarSetPedInAsDriver::ProcessPed(CTaskSimpleCarSetPedInAsDriver *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  Bool8 BVar8;
  int iVar9;
  CVehicle *pCVar10;
  CTask *pCVar11;
  CPedGroup *pCVar12;
  CEventEditableResponse *this_00;
  CPlayerPed *pCommitedby;
  CTaskSimpleCarDrive *this_01;
  CEventGroup *this_02;
  CTaskUtilityLineUpPedWithCar *pUtility;
  CPed *pCVar13;
  undefined8 uVar14;
  CEntityInfo CVar15;
  CMatrix *pCVar16;
  CVehicleFlags CVar17;
  CVehicleFlags CVar18;
  ulong uVar19;
  CMatrix *pCVar20;
  CPedIntelligence *pCVar21;
  CTaskSimpleCarSetPedOut local_78;
  
                    /* Unresolved local var: CPedGroup * pPedGroup@[???] */
  if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pPed->m_pMyVehicle,(CEntity **)&pPed->m_pMyVehicle);
  }
  pCVar10 = this->m_pTargetVehicle;
  pPed->m_pMyVehicle = pCVar10;
  CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)&pPed->m_pMyVehicle);
  pCVar13 = this->m_pTargetVehicle->pDriver;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((((pCVar13 != pPed) && (pCVar13 != (CPed *)0x0)) &&
      (pCVar11 = CTaskManager::FindActiveTaskByType
                           (&pCVar13->m_pPedIntelligence->m_taskManager,0x2c0),
      pCVar11 == (CTask *)0x0)) &&
     (((pCVar11 = CTaskManager::FindActiveTaskByType
                            (&this->m_pTargetVehicle->pDriver->m_pPedIntelligence->m_taskManager,
                             0x338), pCVar11 == (CTask *)0x0 &&
       (pCVar11 = CTaskManager::FindActiveTaskByType
                            (&this->m_pTargetVehicle->pDriver->m_pPedIntelligence->m_taskManager,
                             0x2c1), pCVar11 == (CTask *)0x0)) &&
      (pCVar11 = CTaskManager::FindActiveTaskByType
                           (&this->m_pTargetVehicle->pDriver->m_pPedIntelligence->m_taskManager,
                            0x33a), pCVar11 == (CTask *)0x0)))) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOut@[???] */
    pCVar10 = this->m_pTargetVehicle;
    iVar9 = CCarEnterExit::ComputeTargetDoorToExit(pCVar10,pCVar10->pDriver);
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
    CTaskSimple::CTaskSimple(&local_78.super_CTaskSimple);
    local_78.m_bSwitchOffEngine = true;
    local_78.m_nNumGettingInToClear = '\0';
    local_78.m_bWarpingOutOfCar = false;
    local_78.m_bFallingOutOfCar = false;
    local_78.m_bKnockedOffBike = false;
    local_78.m_nDoorFlagsToClear = '\0';
    local_78.super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
    local_78.m_pTargetVehicle = pCVar10;
    local_78.m_iTargetDoor = iVar9;
    CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)&local_78.m_pTargetVehicle);
    local_78.m_bWarpingOutOfCar = true;
    CTaskSimpleCarSetPedOut::ProcessPed(&local_78,this->m_pTargetVehicle->pDriver);
                    /* Begin: inline void ~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this)
                        */
    local_78.super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
    if (local_78.m_pTargetVehicle != (CVehicle *)0x0) {
      CEntity::CleanUpOldReference
                ((CEntity *)local_78.m_pTargetVehicle,(CEntity **)&local_78.m_pTargetVehicle);
    }
    CTask::~CTask((CTask *)&local_78);
  }
  pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
  if (this->m_bWarpingInToCar != false) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar20 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar16->tx;
    }
    fVar4 = (pCVar3->m_translate).super_RwV3d.x;
    fVar5 = (pCVar3->m_translate).super_RwV3d.y;
    fVar6 = (pCVar3->m_translate).super_RwV3d.z;
    if (pCVar20 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar4;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar5;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar6;
    }
    else {
      pCVar20->tx = fVar4;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar5;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar6;
    }
  }
  pCVar12 = CPedGroups::GetPedsGroup(pPed);
  if (((pCVar12 != (CPedGroup *)0x0) &&
      (bVar7 = CPedGroupMembership::IsLeader(&pCVar12->m_membership,pPed), bVar7)) &&
     ((pCVar12->m_intelligence).m_pCurrentEvent == (CEventGroupEvent *)0x0)) {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CEventLeaderEnteredCarAsDriver *
                       pEventLeaderEnteredCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???]
                       Unresolved local var: bool b@[???] */
    this_00 = CEvent::operator_new(0x20);
    pCVar10 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CEventLeaderEnteredCarAsDriver(CEventLeaderEnteredCarAsDriver * this,
                       CVehicle * pVehicle) */
    CEventEditableResponse::CEventEditableResponse(this_00);
    (this_00->super_CEvent)._vptr_CEvent =
         (_func_int **)&PTR__CEventLeaderEnteredCarAsDriver_0092bec0;
    this_00[1].super_CEvent._vptr_CEvent = (_func_int **)pCVar10;
    if (pCVar10 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)(this_00 + 1));
    }
    CEventGroupEvent::CEventGroupEvent((CEventGroupEvent *)&local_78,pPed,&this_00->super_CEvent);
    CPedGroupIntelligence::AddEvent(&pCVar12->m_intelligence,(CEvent *)&local_78);
    CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)&local_78);
  }
  CVehicle::SetDriver(this->m_pTargetVehicle,pPed);
  pCVar1 = &pPed->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x100;
  bVar7 = CPed::IsPlayer(pPed);
  if (bVar7) {
    pPed->m_pPlayerData->m_playersGangActive = '\x01';
    CPlayerPed::ClearAdrenaline((CPlayerPed *)pPed);
  }
  bVar7 = CPed::IsPlayer(pPed);
  if (bVar7) {
    CVar17 = this->m_pTargetVehicle->m_nVehicleFlags;
    if ((CVar17._0_4_ >> 0x11 & 1) == 0) {
      this->m_pTargetVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar17 | 0x20000);
      pCVar10 = this->m_pTargetVehicle;
      pCommitedby = FindPlayerPed(-1);
      CCrime::ReportCrime(CRIME_STEAL_CAR,(CEntity *)pCVar10,&pCommitedby->super_CPed);
    }
  }
  CPed::UpdateStatEnteringVehicle(pPed);
  CPed::SetMoveState(pPed,PEDMOVE_NONE);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  pCVar10 = this->m_pTargetVehicle;
  if (pCVar10->CarAlarmState == 0xffff) {
    pCVar10->CarAlarmState = 15000;
    pCVar10 = this->m_pTargetVehicle;
  }
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
  CVar18 = pCVar10->m_nVehicleFlags;
  CVar17 = (CVehicleFlags)((ulong)CVar18 | 0x10);
  if (((ulong)CVar18 & 0x20000000000) != 0) {
    CVar17 = (CVehicleFlags)((ulong)CVar18 & 0xffffffffffffffef);
  }
  pCVar10->m_nVehicleFlags = CVar17;
  CPed::SetPedState(pPed,PED_DRIVING);
  bVar7 = CPed::IsPlayer(pPed);
  pCVar10 = this->m_pTargetVehicle;
  CVar15 = (pCVar10->super_CPhysical).super_CEntity.m_info;
  if (bVar7) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar15 = (CEntityInfo)((byte)CVar15 & 7);
  }
  else {
    if ((((byte)CVar15 & 0xf8) == 0x10) && (pPed->CharCreatedBy != '\x02')) goto LAB_00711504;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    bVar2 = (byte)(pCVar10->super_CPhysical).super_CEntity.m_info & 7;
    if (pCVar10->m_vehicleType == 6) {
      CVar15 = (CEntityInfo)(bVar2 | 0x38);
    }
    else {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar15 = (CEntityInfo)(bVar2 | 0x18);
    }
  }
  (pCVar10->super_CPhysical).super_CEntity.m_info = CVar15;
LAB_00711504:
  if (this->m_nDoorFlagsToClear != '\0') {
    CVehicle::ClearGettingInFlags(this->m_pTargetVehicle,this->m_nDoorFlagsToClear);
  }
  if (this->m_nNumGettingInToClear != '\0') {
    this->m_pTargetVehicle->m_nNumGettingIn =
         this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInToClear;
  }
  CCarEnterExit::RemoveGetInAnims(pPed);
  CCarEnterExit::AddInCarAnim(this->m_pTargetVehicle,pPed,true);
  CPed::RemoveWeaponWhenEnteringVehicle(pPed,0);
  if ((((byte)(this->m_pTargetVehicle->m_nVehicleFlags).field_0x1 >> 1 & 1) == 0) ||
     ((this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1af)) {
    uVar14 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
    uVar19 = *(ulong *)pCVar1 | 0x2000;
  }
  else {
    uVar14 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
    uVar19 = *(ulong *)pCVar1 & 0xffffffffffffdfff;
  }
  *(ulong *)pCVar1 = uVar19;
  *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar14;
  bVar7 = this->m_bWarpingInToCar;
  pCVar21 = pPed->m_pPedIntelligence;
  this_01 = CTask::operator_new(0x78);
  if (bVar7 == false) {
    pUtility = this->m_pUtility;
  }
  else {
    pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  }
  CTaskSimpleCarDrive::CTaskSimpleCarDrive(this_01,this->m_pTargetVehicle,pUtility,false);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar21->m_taskManager,(CTask *)this_01,4,false);
  bVar7 = CPed::IsPlayer(pPed);
  if (((bVar7) && (this->m_pTargetVehicle != (CVehicle *)0x0)) &&
     (BVar8 = CVehicle::IsLawEnforcementVehicle(this->m_pTargetVehicle), BVar8 != '\0')) {
                    /* Begin: lexical_block_29
                       Unresolved local var: CEventCopCarBeingStolen event@[???] */
    CEventCopCarBeingStolen::CEventCopCarBeingStolen
              ((CEventCopCarBeingStolen *)&local_78,pPed,this->m_pTargetVehicle);
    this_02 = &GetEventGlobalGroup()->super_CEventGroup;
    CEventGroup::Add(this_02,(CEvent *)&local_78,false);
    CEventCopCarBeingStolen::~CEventCopCarBeingStolen((CEventCopCarBeingStolen *)&local_78);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7111bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7111bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7111c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7111c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7111c4` | **CBRANCH** | `` | `(ram, 0x7111d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7111cc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000916, 8), (unique, 0x1000091e, 8)` | Direct function call |
| 6 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7111cc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7111cc` | **CAST** | `(unique, 0x10000916, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x7111cc` | **CAST** | `(unique, 0x1000091e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x7111d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7111d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7111d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7111d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x7111d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7111dc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000926, 8), (unique, 0x1000092e, 8)` | Direct function call |
| 25 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7111dc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7111dc` | **CAST** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x7111dc` | **CAST** | `(unique, 0x1000092e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x7111e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7111e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7111e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7111e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7111e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7111ec` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7111f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7111f0` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7111f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7111f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7111fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x711200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 45 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x711200` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x711204` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x711204` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x711208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x711208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x711210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x711210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x711214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x711214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x711218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71121c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4)` | Direct function call |
| 61 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x71121c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x711220` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x711220` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x711224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x711224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71122c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x71122c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x711230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x711230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x711234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x711238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1, 4)` | Direct function call |
| 77 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x711238` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x71123c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x71123c` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x711240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x711240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x711248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x711248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71124c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x71124c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x711250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x711254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x33a, 4)` | Direct function call |
| 93 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x711254` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x711258` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x711258` | **CBRANCH** | `` | `(ram, 0x7112e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x71125c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x71125c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x711260` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 104 | `0x711260` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x40b0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x711268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 106 | `0x711270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x711278` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000936, 8)` | Direct function call |
| 108 | `0x711278` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x711284` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x711284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000086a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x711290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7112a4` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x7112a8` | **COPY** | `(stack, 0xffffffffffffffa9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x7112ac` | **PIECE** | `(stack, 0xffffffffffffffa7, 2)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1)` | Concatenate two values into a larger one |
| 115 | `0x7112ac` | **PIECE** | `(stack, 0xffffffffffffffa6, 3)` | `(stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1)` | Concatenate two values into a larger one |
| 116 | `0x7112ac` | **PIECE** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 117 | `0x7112ac` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x7112ac` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x7112ac` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x7112ac` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x7112b0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000946, 8), (unique, 0x1000094e, 8)` | Direct function call |
| 122 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100008f2, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000090a, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000912, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7112b0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7112b0` | **COPY** | `(unique, 0x100008f2, 8)` | `(unique, 0x1000093e, 8)` | Direct copy/assignment of a value |
| 129 | `0x7112b0` | **COPY** | `(unique, 0x1000090a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 130 | `0x7112b0` | **COPY** | `(unique, 0x10000912, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 131 | `0x7112b0` | **CAST** | `(unique, 0x1000093e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x7112b0` | **CAST** | `(unique, 0x10000946, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 133 | `0x7112b0` | **CAST** | `(unique, 0x1000094e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x7112b4` | **SUBPIECE** | `(stack, 0xffffffffffffffa6, 3)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7112b4` | **PIECE** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 136 | `0x7112b4` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x7112b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x7112b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7112bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7112c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x7112c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7112c4` | **CALL** | `` | `(ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7112c4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7112d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x7112d0` | **CBRANCH** | `` | `(ram, 0x7112dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7112d0` | **COPY** | `(unique, 0x10000902, 8)` | `(unique, 0x10000956, 8)` | Direct copy/assignment of a value |
| 152 | `0x7112d0` | **CAST** | `(unique, 0x10000956, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x7112d8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000095e, 8), (unique, 0x10000966, 8)` | Direct function call |
| 154 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100008fa, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7112d8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7112d8` | **COPY** | `(unique, 0x100008fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x7112d8` | **CAST** | `(unique, 0x1000095e, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 162 | `0x7112d8` | **CAST** | `(unique, 0x10000966, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000902, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7112dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7112dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7112e0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000096e, 8)` | Direct function call |
| 171 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7112e0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7112e0` | **CAST** | `(unique, 0x1000096e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x7112e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7112e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7112e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7112e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x7112e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7112ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x7112ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7112f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 191 | `0x7112f0` | **CBRANCH** | `` | `(ram, 0x71133c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7112f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7112f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7112f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x7112f8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7112f8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7112f8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7112f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7112fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x7112fc` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7112fc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7112fc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7112fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x711300` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x711300` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x711300` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x711300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x711304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x711308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x71130c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x71130c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008e2, 8), (unique, 0x100008ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x71130c` | **COPY** | `(unique, 0x100008e2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x71130c` | **COPY** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000976, 8)` | Direct copy/assignment of a value |
| 214 | `0x71130c` | **CAST** | `(unique, 0x10000976, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x711310` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8)` | Load value from memory address |
| 216 | `0x711310` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 217 | `0x711310` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x711310` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x711310` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x711310` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x711310` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x711310` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x711314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x711314` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x711314` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x711314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x711318` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x711318` | **CBRANCH** | `` | `(ram, 0x711334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x71131c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 230 | `0x71131c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x711320` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x711320` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x711320` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x711320` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x711320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x711324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 237 | `0x711324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x711328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x711328` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x711328` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x711328` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x711328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x71132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 244 | `0x71132c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x711330` | **BRANCH** | `` | `(ram, 0x71133c, 1)` | Unconditional jump to target address |
| 246 | `0x711334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 247 | `0x711334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 248 | `0x711334` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x711334` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x711334` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x711334` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x711334` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x711334` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x711334` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x711334` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x711334` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x711334` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x711334` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x711334` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000512, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x711334` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x711334` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x711338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 263 | `0x711338` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x711338` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x711338` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x711338` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000054a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x711338` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x711338` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x711338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x711340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 271 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x711340` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x711348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x711348` | **CBRANCH** | `` | `(ram, 0x7113c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x71134c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x711354` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 281 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x711354` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x711358` | **CBRANCH** | `` | `(ram, 0x7113c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 288 | `0x71135c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x71135c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x71135c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x711360` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x711360` | **CBRANCH** | `` | `(ram, 0x7113c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x711368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x71136c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 295 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x71136c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x711370` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x711370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x711378` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 304 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x711378` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x71138c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000892, 8), (unique, 0x1000097e, 8)` | Store value to memory address |
| 311 | `0x71138c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x92bec0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x71138c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x71138c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x71138c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x71138c` | **CAST** | `(unique, 0x1000097e, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 316 | `0x711390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089a, 8), (unique, 0x10000986, 8)` | Store value to memory address |
| 317 | `0x711390` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x711390` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x711390` | **CAST** | `(unique, 0x10000986, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 320 | `0x711394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x711394` | **CBRANCH** | `` | `(ram, 0x7113a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x71139c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000098e, 8), (unique, 0x10000996, 8)` | Direct function call |
| 323 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x71139c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x71139c` | **CAST** | `(unique, 0x1000098e, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 330 | `0x71139c` | **CAST** | `(unique, 0x10000996, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 331 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7113a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7113a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7113ac` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x1000099e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 339 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7113ac` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7113ac` | **CAST** | `(unique, 0x1000099e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 346 | `0x7113ac` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x7113b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7113b8` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100009ae, 8)` | Direct function call |
| 349 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7113b8` | **CAST** | `(unique, 0x100009ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 356 | `0x7113bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7113c0` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x100009b6, 8)` | Direct function call |
| 358 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7113c0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7113c0` | **CAST** | `(unique, 0x100009b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 365 | `0x7113c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7113c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7113c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7113cc` | **CALL** | `` | `(ram, 0x31d060, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 374 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7113cc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7113d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7113d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009be, 8)` | Load value from memory address |
| 382 | `0x7113d4` | **CAST** | `(unique, 0x100009be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x7113dc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Bitwise OR |
| 384 | `0x7113e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 385 | `0x7113e0` | **CAST** | `(unique, 0x100009c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x7113e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 387 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7113e4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7113e8` | **CBRANCH** | `` | `(ram, 0x711400, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7113ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x7113ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7113f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 397 | `0x7113f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7113fc` | **CALL** | `` | `(ram, 0x331600, 8), (unique, 0x100009ce, 8)` | Direct function call |
| 399 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7113fc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7113fc` | **CAST** | `(unique, 0x100009ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 406 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x711400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x711404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 413 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x711404` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x711408` | **CBRANCH** | `` | `(ram, 0x71143c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 420 | `0x71140c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x71140c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x711410` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x711410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x711414` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x711414` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 426 | `0x711414` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 427 | `0x711414` | **CBRANCH** | `` | `(ram, 0x71143c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x711414` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x711418` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100009d6, 8), (const, 0x20000, 8)` | Bitwise OR |
| 430 | `0x711418` | **CAST** | `(unique, 0x100009d6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 431 | `0x71141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009de, 8)` | Store value to memory address |
| 432 | `0x71141c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x71141c` | **CAST** | `(unique, 0x100009de, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 434 | `0x711420` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x711420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x711428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 437 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x711428` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x711438` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x6, 4), (unique, 0x100009e6, 8), (unique...` | Direct function call |
| 444 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x711438` | **CAST** | `(unique, 0x100009e6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 451 | `0x711438` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 452 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x71143c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x711440` | **CALL** | `` | `(ram, 0x327ad0, 8), (register, 0x4008, 8)` | Direct function call |
| 459 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x711440` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x71144c` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 466 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x71144c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x711450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 473 | `0x711450` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x711450` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x711450` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x711450` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x711458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x711458` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x71145c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 480 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x71145c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x711460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x711460` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x711460` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x711460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x711464` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100009f6, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 491 | `0x711464` | **CAST** | `(unique, 0x100009f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 492 | `0x711468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009fe, 8)` | Store value to memory address |
| 493 | `0x711468` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x711468` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x711468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x711468` | **CAST** | `(unique, 0x100009fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 497 | `0x71146c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x71146c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x711470` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 500 | `0x711470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x711474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 502 | `0x711478` | **CBRANCH** | `` | `(ram, 0x711488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x711480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 504 | `0x711480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x711484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x711484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x711488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x711488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x711488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x711494` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000a06, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 511 | `0x711494` | **CAST** | `(unique, 0x10000a06, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 512 | `0x711498` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x10000a0e, 8), (const, 0x10, 8)` | Bitwise OR |
| 513 | `0x711498` | **CAST** | `(unique, 0x10000a0e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 514 | `0x71149c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000a16, 8), (const, 0x20000000000, 8)` | Bitwise AND |
| 515 | `0x71149c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 516 | `0x71149c` | **CAST** | `(unique, 0x10000a16, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 517 | `0x7114a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x7114a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008d2, 8), (unique, 0x100008da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x7114a0` | **COPY** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000a1e, 8)` | Direct copy/assignment of a value |
| 520 | `0x7114a0` | **COPY** | `(unique, 0x100008da, 8)` | `(unique, 0x10000a26, 8)` | Direct copy/assignment of a value |
| 521 | `0x7114a0` | **CAST** | `(unique, 0x10000a1e, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 522 | `0x7114a0` | **CAST** | `(unique, 0x10000a26, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 523 | `0x7114a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 524 | `0x7114a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7114a8` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x32, 4)` | Direct function call |
| 526 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7114a8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7114b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 533 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7114b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x7114b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7114b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 542 | `0x7114b8` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7114b8` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7114b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7114bc` | **CBRANCH** | `` | `(ram, 0x7114c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 546 | `0x7114c0` | **INT_AND** | `(unique, 0x10000a33, 1)` | `(unique, 0x10000a32, 1), (const, 0x7, 1)` | Bitwise AND |
| 547 | `0x7114c0` | **CAST** | `(unique, 0x10000a32, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 548 | `0x7114c0` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000a33, 1)` | Type cast without changing bit representation |
| 549 | `0x7114c4` | **BRANCH** | `` | `(ram, 0x711500, 1)` | Unconditional jump to target address |
| 550 | `0x7114c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a2e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 551 | `0x7114c8` | **CAST** | `(unique, 0x10000a2e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 552 | `0x7114cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 553 | `0x7114d0` | **CBRANCH** | `` | `(ram, 0x7114e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x7114d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 555 | `0x7114d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7114d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 557 | `0x7114dc` | **CBRANCH** | `` | `(ram, 0x711504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x7114e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x7114e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7114e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x7114e4` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7114e4` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7114e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7114e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 565 | `0x7114ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a2f, 1), (const, 0x7, 1)` | Bitwise AND |
| 566 | `0x7114ec` | **CAST** | `(unique, 0x10000a2f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 567 | `0x7114f0` | **CBRANCH** | `` | `(ram, 0x7114fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7114f4` | **INT_OR** | `(unique, 0x10000a31, 1)` | `(unique, 0x24300, 1), (const, 0x38, 1)` | Bitwise OR |
| 569 | `0x7114f4` | **CAST** | `(unique, 0x59b00, 1)` | `(unique, 0x10000a31, 1)` | Type cast without changing bit representation |
| 570 | `0x7114f8` | **BRANCH** | `` | `(ram, 0x711500, 1)` | Unconditional jump to target address |
| 571 | `0x7114fc` | **INT_OR** | `(unique, 0x10000a30, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Bitwise OR |
| 572 | `0x7114fc` | **CAST** | `(unique, 0x59b00, 1)` | `(unique, 0x10000a30, 1)` | Type cast without changing bit representation |
| 573 | `0x711500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 574 | `0x711500` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x24300, 1), (unique, 0x59b00, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x711500` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x711500` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x711500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000732, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x711504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 579 | `0x711504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x711508` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 581 | `0x711508` | **CBRANCH** | `` | `(ram, 0x711514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 582 | `0x71150c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x71150c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x711510` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 585 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x711510` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x711514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x711514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x711514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x711518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 600 | `0x711518` | **CBRANCH** | `` | `(ram, 0x71152c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 601 | `0x71151c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x71151c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x711520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 604 | `0x711520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x711524` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 606 | `0x711528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 607 | `0x711528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x711530` | **CALL** | `` | `(ram, 0x31a800, 8), (register, 0x4008, 8)` | Direct function call |
| 609 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x711530` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x711534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x711534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x711540` | **CALL** | `` | `(ram, 0x331830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 618 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x711540` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x71154c` | **CALL** | `` | `(ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 625 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x71154c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x711550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x711550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x711554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 634 | `0x711554` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x711554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x711558` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 637 | `0x711558` | **CBRANCH** | `` | `(ram, 0x711568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 638 | `0x711558` | **INT_RIGHT** | `(unique, 0x100001b8, 1)` | `(unique, 0x10000a34, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x711558` | **INT_AND** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 640 | `0x711558` | **CAST** | `(unique, 0x10000a34, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 641 | `0x71155c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 642 | `0x71155c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x71155c` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x71155c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007b2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x711560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1af, 2)` | Integer equality comparison (==) |
| 646 | `0x711564` | **CBRANCH** | `` | `(ram, 0x711574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 647 | `0x711568` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8)` | Load value from memory address |
| 648 | `0x711568` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a4d, 8)` | Load value from memory address |
| 649 | `0x711568` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x711568` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100007ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x711568` | **CAST** | `(unique, 0x10000a45, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 652 | `0x711568` | **CAST** | `(unique, 0x10000a4d, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 653 | `0x71156c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0x2000, 8)` | Bitwise OR |
| 654 | `0x711570` | **BRANCH** | `` | `(ram, 0x71157c, 1)` | Unconditional jump to target address |
| 655 | `0x711574` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8)` | Load value from memory address |
| 656 | `0x711574` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8)` | Load value from memory address |
| 657 | `0x711574` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x711574` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100007e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x711574` | **CAST** | `(unique, 0x10000a35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 660 | `0x711574` | **CAST** | `(unique, 0x10000a3d, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 661 | `0x711578` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 662 | `0x71157c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a55, 8), (register, 0x4048, 8)` | Store value to memory address |
| 663 | `0x71157c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 664 | `0x71157c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x71157c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x71157c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x71157c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x71157c` | **CAST** | `(unique, 0x10000a55, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 669 | `0x71157c` | **CAST** | `(unique, 0x10000a5d, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 670 | `0x711580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 671 | `0x711580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x711584` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x711584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x71158c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 675 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x71158c` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x711590` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x711590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x711598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 684 | `0x711598` | **CBRANCH** | `` | `(ram, 0x7115a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 685 | `0x7115a0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 686 | `0x7115a4` | **BRANCH** | `` | `(ram, 0x7115b0, 1)` | Unconditional jump to target address |
| 687 | `0x7115a8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 688 | `0x7115a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7115b0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7115b4` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 691 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7115b4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7115b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7115c8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000a65, 8), (c...` | Direct function call |
| 699 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7115c8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7115c8` | **CAST** | `(unique, 0x10000a65, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 706 | `0x7115d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 707 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7115d0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7115d4` | **CBRANCH** | `` | `(ram, 0x711614, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 714 | `0x7115d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 715 | `0x7115d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7115dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x7115dc` | **CBRANCH** | `` | `(ram, 0x711614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x7115e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 719 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7115e0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7115e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 726 | `0x7115e8` | **CBRANCH** | `` | `(ram, 0x711614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 727 | `0x7115ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x7115ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7115f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7115f8` | **CALL** | `` | `(ram, 0x320dc0, 8), (unique, 0x10000a6d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 731 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7115f8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7115f8` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 738 | `0x7115fc` | **CALL** | `(unique, 0x10000a75, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 739 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7115fc` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7115fc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000a75, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x711600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x711608` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000a7d, 8), (...` | Direct function call |
| 748 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x711608` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x711608` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 755 | `0x71160c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x711610` | **CALL** | `` | `(ram, 0x31b580, 8), (unique, 0x10000a85, 8)` | Direct function call |
| 757 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 4)` | `(stack, 0xffffffffffffffa5, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x711610` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x711610` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 764 | `0x711630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 765 | `0x711630` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar17 | (unique, 0x3b500, 8) | ? | — | 526 | 991 | 465 |
| CVar17 | (unique, 0x100008d2, 8) | ? | — | 991 | 3221 | 2230 |
| CVar17 | (unique, 0x100008da, 8) | ? | — | 991 | 3222 | 2231 |
| CVar17 | (register, 0x4048, 8) | ? | — | 443 | 3254 | 2811 |
| this | (register, 0x4000, 8) | ? | — | 2993 | 3195 | 202 |
| CVar18 | (register, 0x4048, 8) | ? | — | 509 | 3262 | 2753 |
| uVar19 | (register, 0x4048, 8) | ? | — | 622 | 1954 | 1332 |
| uVar19 | (register, 0x4048, 8) | ? | — | 617 | 1954 | 1337 |
| uVar19 | (register, 0x4048, 8) | ? | — | 757 | 1954 | 1197 |
| pCVar20 | (register, 0x4050, 8) | ? | — | 251 | 3058 | 2807 |
| pCVar21 | (register, 0x40b0, 8) | ? | — | 629 | 3193 | 2564 |
| pPed | (register, 0x4008, 8) | ? | — | 65 | 3253 | 3188 |
| local_78 | (unique, 0x100008f2, 8) | ? | — | 2173 | 3225 | 1052 |
| local_78 | (unique, 0x100008fa, 8) | ? | — | 2175 | 3226 | 1051 |
| local_78 | (unique, 0x10000902, 8) | ? | — | 2212 | 3227 | 1015 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2165 | 2217 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2165 | 2217 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2166 | 2217 | 51 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2166 | 2211 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2167 | 2211 | 44 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2168 | 2211 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2169 | 2211 | 42 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2170 | 2211 | 41 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2173 | 2174 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2174 | 2174 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2175 | 2212 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2176 | 2212 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2176 | 2211 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2177 | 2211 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2177 | 2214 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2178 | 2214 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2179 | 2180 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2180 | 2215 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2181 | 2215 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2182 | 2215 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2182 | 2183 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2183 | 2184 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2184 | 2214 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2185 | 2214 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2185 | 2186 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2186 | 2216 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2187 | 2216 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2188 | 2216 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2188 | 2213 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2189 | 2190 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2190 | 2213 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2191 | 2213 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2191 | 2192 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2192 | 2193 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2193 | 2194 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2194 | 2195 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2195 | 2210 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2196 | 2210 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2197 | 2210 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2197 | 2198 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2198 | 2199 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2199 | 2200 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2200 | 2201 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2201 | 2202 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2202 | 2203 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2203 | 2204 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2204 | 2205 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2205 | 2206 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2206 | 2207 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2207 | 2208 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2208 | 2208 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3122 | 3276 | 154 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 2162 | 2164 | 2 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 992 | 3053 | 2061 |
| pCVar3 | (unique, 0x100008e2, 8) | ? | — | 992 | 3223 | 2231 |
| pCVar3 | (unique, 0x100008ea, 8) | ? | — | 992 | 3224 | 2232 |
| fVar4 | (unique, 0x47c00, 4) | ? | — | 283 | 815 | 532 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 286 | 817 | 531 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 291 | 819 | 528 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 626 | 638 | 12 |
| bVar7 | (register, 0x4000, 1) | ? | — | 321 | 326 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 417 | 422 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 434 | 439 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 531 | 541 | 10 |
| bVar7 | (register, 0x4000, 1) | ? | — | 662 | 667 | 5 |
| BVar8 | (register, 0x4000, 1) | ? | — | 673 | 676 | 3 |
| iVar9 | (register, 0x4000, 4) | ? | — | 147 | 3229 | 3082 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 51 | 3232 | 3181 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1882 | 3145 | 1263 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 486 | 3142 | 2656 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 507 | 1882 | 1375 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 533 | 3159 | 2626 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 453 | 3256 | 2803 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 142 | 3236 | 3094 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 342 | 3245 | 2903 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 138 | 139 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 308 | 3113 | 2805 |
| this_00 | (register, 0x4000, 8) | ? | — | 340 | 3248 | 2908 |
| pCommitedby | (register, 0x4000, 8) | ? | — | 456 | 3257 | 2801 |
| this_01 | (register, 0x4000, 8) | ? | — | 634 | 3278 | 2644 |
| this_02 | (register, 0x4000, 8) | ? | — | 702 | 3280 | 2578 |
| pUtility | (register, 0x4010, 8) | ? | — | 646 | 1753 | 1107 |
| pUtility | (register, 0x4010, 8) | ? | — | 641 | 1753 | 1112 |
| pUtility | (register, 0x4010, 8) | ? | — | 749 | 1753 | 1004 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 60 | 2997 | 2937 |
| uVar14 | (unique, 0x48700, 8) | ? | — | 614 | 1873 | 1259 |
| uVar14 | (unique, 0x48700, 8) | ? | — | 754 | 1873 | 1119 |
| uVar14 | (register, 0x4040, 8) | ? | — | 624 | 1873 | 1249 |
| CVar15 | (unique, 0x24300, 1) | ? | — | 2158 | 3270 | 1112 |
| CVar15 | (unique, 0x4a100, 1) | ? | — | 535 | 3269 | 2734 |
| CVar15 | (unique, 0x59b00, 1) | ? | — | 2158 | 3268 | 1110 |
| CVar15 | (unique, 0x59b00, 1) | ? | — | 2158 | 3267 | 1109 |
| CVar15 | (register, 0x4048, 1) | ? | — | 547 | 2158 | 1611 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 253 | 3046 | 2793 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedInAsDriver * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| BVar8 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar17 | (unique, 0x3b500, 8) | 0x7114a0 | STORE@0x7114a4 |
| uVar19 | (register, 0x4048, 8) | 0x71157c | STORE@0x71157c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7111d0 | INDIRECT@0x7111dc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7112dc | INDIRECT@0x7112e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7112e4 | INDIRECT@0x711340 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7113a0 | INDIRECT@0x7113ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7113c4 | INDIRECT@0x7113cc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x711400 | INDIRECT@0x711404 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x71143c | INDIRECT@0x711440 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x711514 | INDIRECT@0x711530 |
| pCVar3 | (unique, 0x3b500, 8) | 0x71130c | PTRSUB@0x711310, PTRSUB@0x711310, PTRSUB@0x711314 |
| pCVar10 | (register, 0x4040, 8) | 0x711488 | PTRSUB@0x711488, PTRSUB@0x7114a4 |
| pUtility | (register, 0x4010, 8) | 0x7115b0 | CALL@0x7115b4 |
| uVar14 | (register, 0x4040, 8) | 0x71157c | STORE@0x71157c |
| CVar15 | (register, 0x4048, 1) | 0x711500 | STORE@0x711500 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 334

## Decompiler AST

Nodes: 1589 | Edges: 1588

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711198 | — |
| block_1 | BlockNode | B1 | 0x7111c8 | — |
| block_2 | BlockNode | B2 | 0x7111d0 | — |
| block_3 | BlockNode | B3 | 0x7111f0 | — |
| block_4 | BlockNode | B4 | 0x7111f4 | — |
| block_5 | BlockNode | B5 | 0x711208 | — |
| block_6 | BlockNode | B6 | 0x711224 | — |
| block_7 | BlockNode | B7 | 0x711240 | — |
| block_8 | BlockNode | B8 | 0x71125c | — |
| block_9 | BlockNode | B9 | 0x7112d4 | — |
| block_10 | BlockNode | B10 | 0x7112dc | — |
| block_11 | BlockNode | B11 | 0x7112e4 | — |
| block_12 | BlockNode | B12 | 0x7112f4 | — |
| block_13 | BlockNode | B13 | 0x71130c | — |
| block_14 | BlockNode | B14 | 0x71130c | — |
| block_15 | BlockNode | B15 | 0x711334 | — |
| block_16 | BlockNode | B16 | 0x71131c | — |
| block_17 | BlockNode | B17 | 0x71133c | — |
| block_18 | BlockNode | B18 | 0x71134c | — |
| block_19 | BlockNode | B19 | 0x71135c | — |
| block_20 | BlockNode | B20 | 0x711364 | — |
| block_21 | BlockNode | B21 | 0x711398 | — |
| block_22 | BlockNode | B22 | 0x7113a0 | — |
| block_23 | BlockNode | B23 | 0x7113c4 | — |
| block_24 | BlockNode | B24 | 0x7113ec | — |
| block_25 | BlockNode | B25 | 0x711400 | — |
| block_26 | BlockNode | B26 | 0x71140c | — |
| block_27 | BlockNode | B27 | 0x711418 | — |
| block_28 | BlockNode | B28 | 0x71143c | — |
| block_29 | BlockNode | B29 | 0x71147c | — |
| block_30 | BlockNode | B30 | 0x711488 | — |
| block_31 | BlockNode | B31 | 0x7114a0 | — |
| block_32 | BlockNode | B32 | 0x7114a0 | — |
| block_33 | BlockNode | B33 | 0x7114c8 | — |
| block_34 | BlockNode | B34 | 0x7114d4 | — |
| block_35 | BlockNode | B35 | 0x7114e0 | — |
| block_36 | BlockNode | B36 | 0x7114fc | — |
| block_37 | BlockNode | B37 | 0x7114f4 | — |
| block_38 | BlockNode | B38 | 0x7114c0 | — |
| block_39 | BlockNode | B39 | 0x711500 | — |
| block_40 | BlockNode | B40 | 0x711504 | — |
| block_41 | BlockNode | B41 | 0x71150c | — |
| block_42 | BlockNode | B42 | 0x711514 | — |
| block_43 | BlockNode | B43 | 0x71151c | — |
| block_44 | BlockNode | B44 | 0x71152c | — |
| block_45 | BlockNode | B45 | 0x71155c | — |
| block_46 | BlockNode | B46 | 0x711574 | — |
| block_47 | BlockNode | B47 | 0x711568 | — |
| block_48 | BlockNode | B48 | 0x71157c | — |
| block_49 | BlockNode | B49 | 0x7115a8 | — |
| block_50 | BlockNode | B50 | 0x71159c | — |
| block_51 | BlockNode | B51 | 0x7115b0 | — |
| block_52 | BlockNode | B52 | 0x7115d8 | — |
| block_53 | BlockNode | B53 | 0x7115e0 | — |
| block_54 | BlockNode | B54 | 0x7115ec | — |
| block_55 | BlockNode | B55 | 0x711614 | — |
| stmt_0 | StmtNode | load | 0x7111bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7111bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7111c0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7111c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7111c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7111d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7111cc | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000916, 8), (unique, 0x1000091e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7111cc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7111cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7111cc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7111cc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7111cc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7111cc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7111cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000916, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7111cc | 13 |
| expr_27 | ExprNode | (unique, 0x1000091e, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7111d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7111d0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7111d0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7111d0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7111d0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7111d0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7111d0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7111d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7111d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7111d8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7111dc | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000926, 8), (unique, 0x1000092e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7111dc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7111dc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7111dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7111dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7111dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7111dc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7111dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000926, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7111dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7111e0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7111e0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7111e4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7111e4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7111e8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7111ec | 38 |
| expr_77 | ExprNode | None (ram, 0x7112e4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7111f0 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7111f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x7112e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x7111f4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7111f4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7111fc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x711200 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_90 | StmtNode | assignment | 0x711200 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x711200 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x711200 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x711200 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x711200 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x54, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x711200 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x54, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x711204 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x711204 | 52 |
| expr_105 | ExprNode | None (ram, 0x7112e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x711208 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x711208 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x711210 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x711210 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x711214 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x711214 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x711218 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x71121c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338... | — | — |
| stmt_122 | StmtNode | assignment | 0x71121c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71121c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71121c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71121c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71121c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71121c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x711220 | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x711220 | 68 |
| expr_137 | ExprNode | None (ram, 0x7112e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x711224 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x711224 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | load | 0x71122c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71122c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x711230 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x711230 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x711234 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x711238 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1... | — | — |
| stmt_154 | StmtNode | assignment | 0x711238 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x711238 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x711238 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x78, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x711238 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x711238 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x711238 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x78, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71123c | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x71123c | 84 |
| expr_169 | ExprNode | None (ram, 0x7112e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x711240 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x711240 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x711248 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x711248 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x71124c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71124c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x711250 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x711254 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x33a... | — | — |
| stmt_186 | StmtNode | assignment | 0x711254 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x711254 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x711254 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x711254 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0x8a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x711254 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x711254 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x711258 | 99 |
| expr_199 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x711258 | 100 |
| expr_201 | ExprNode | None (ram, 0x7112e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x71125c | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71125c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | load | 0x711260 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x711260 | 104 |
| expr_209 | ExprNode | (unique, 0x1000028a, 8) (register, 0x40b0, 8), (const, 0x5a0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x711268 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x711270 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_214 | StmtNode | call | 0x711278 | 107 |
| expr_215 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000936, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x711278 | 108 |
| expr_217 | ExprNode | (unique, 0x10000936, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x711284 | 109 |
| expr_219 | ExprNode | (unique, 0x1000086a, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x711284 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000086a, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x711290 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7112a4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7112a8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa9, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7112ac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa7, 2) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7112ac | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa6, 3) (stack, 0xffffffffffffffa7, 2), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x7112ac | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa6, 3), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x7112ac | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7112ac | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7112ac | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa7, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7112ac | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | call | 0x7112b0 | 121 |
| expr_243 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000946, 8), (unique, 0x1000094e, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7112b0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x100008f2, 8), (const, 0xcb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7112b0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000090a, 8), (const, 0xcb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7112b0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000912, 4), (const, 0xcb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7112b0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xcb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7112b0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0xcb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7112b0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xcb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7112b0 | 128 |
| expr_257 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x1000093e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7112b0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000090a, 8) (register, 0x40b0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7112b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000912, 4) (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7112b0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000093e, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7112b0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000946, 8) (register, 0x40b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7112b0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000094e, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7112b4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa6, 3) (stack, 0xffffffffffffffa5, 4), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7112b4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa6, 3), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7112b4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | load | 0x7112b8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7112b8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7112bc | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7112c0 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7112c0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x7112c4 | 142 |
| expr_285 | ExprNode | None (ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7112c4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7112c4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7112c4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7112c4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7112c4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0xdb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7112c4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xdb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7112d0 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x7112d0 | 150 |
| expr_301 | ExprNode | None (ram, 0x7112dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7112d0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000902, 8) (unique, 0x10000956, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7112d0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000956, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | call | 0x7112d8 | 153 |
| expr_307 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000095e, 8), (unique, 0x10000966, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7112d8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x100008fa, 8), (const, 0xe4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7112d8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7112d8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7112d8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7112d8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0xe4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7112d8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xe4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7112d8 | 160 |
| expr_321 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7112d8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000095e, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7112d8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000966, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7112dc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000902, 8), (stack, 0xfffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7112dc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7112dc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7112dc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7112dc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7112dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7112dc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_340 | StmtNode | call | 0x7112e0 | 170 |
| expr_341 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000096e, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7112e0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xed, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7112e0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xed, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7112e0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xed, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7112e0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (const, 0xed, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7112e0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (const, 0xed, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7112e0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7112e0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000096e, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7112e4 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7112e4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7112e4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7112e4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7112e4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa4, 1) (stack, 0xffffffffffffffa4, 1), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7112e4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa5, 4) (stack, 0xffffffffffffffa5, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7112e4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7112e4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7112e8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7112e8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7112ec | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7112ec | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7112f0 | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x7112f0 | 191 |
| expr_383 | ExprNode | None (ram, 0x71133c, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7112f4 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7112f4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7112f8 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7112f8 | 195 |
| expr_391 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7112f8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7112f8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7112f8 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7112fc | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7112fc | 200 |
| expr_401 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7112fc | 201 |
| expr_403 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7112fc | 202 |
| expr_405 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7112fc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x711300 | 204 |
| expr_409 | ExprNode | (unique, 0x10000362, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x711300 | 205 |
| expr_411 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x711300 | 206 |
| expr_413 | ExprNode | (unique, 0x10000382, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x711300 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x711304 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x711308 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x71130c | 210 |
| expr_421 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x71130c | 211 |
| expr_423 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008e2, 8), (unique, 0x100008ea, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71130c | 212 |
| expr_425 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71130c | 213 |
| expr_427 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000976, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71130c | 214 |
| expr_429 | ExprNode | (unique, 0x10000976, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | load | 0x711310 | 215 |
| expr_431 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100008aa, 8) | — | — |
| stmt_432 | StmtNode | load | 0x711310 | 216 |
| expr_433 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x711310 | 217 |
| expr_435 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x711310 | 218 |
| expr_437 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x711310 | 219 |
| expr_439 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x711310 | 220 |
| expr_441 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x711310 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7111bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7111bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x7111c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 3 | 0x7111c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7111c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7111d0, 1) |  | (ram, 0x7111d0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7111cc | (ram, 0x32e120, 8)((unique, 0x10000916, 8), (unique, 0x1000091e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000916, 8), (unique, 0x1000091e, 8) | inferred |
| 6 | 0x7111cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x31, 4) | inferred |
| 7 | 0x7111cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x31, 4) | inferred |
| 8 | 0x7111cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x31, 4) | inferred |
| 9 | 0x7111cc | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x31, 4) | inferred |
| 10 | 0x7111cc | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x31, 4) | inferred |
| 11 | 0x7111cc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x31, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x31, 4) | inferred |
| 12 | 0x7111cc | (unique, 0x10000916, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000916, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x7111cc | (unique, 0x1000091e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000091e, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7111d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7111d0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 16 | 0x7111d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 17 | 0x7111d0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 18 | 0x7111d0 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 19 | 0x7111d0 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 20 | 0x7111d0 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 21 | 0x7111d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x7111d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x7111d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 24 | 0x7111dc | (ram, 0x325aa0, 8)((unique, 0x10000926, 8), (unique, 0x1000092e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000926, 8), (unique, 0x1000092e, 8) | inferred |
| 25 | 0x7111dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x38, 4) | inferred |
| 26 | 0x7111dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | inferred |
| 27 | 0x7111dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 28 | 0x7111dc | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x38, 4) | inferred |
| 29 | 0x7111dc | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x38, 4) | inferred |
| 30 | 0x7111dc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x38, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x38, 4) | inferred |
| 31 | 0x7111dc | (unique, 0x10000926, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x7111dc | (unique, 0x1000092e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092e, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x7111e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7111e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7111e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7111e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 37 | 0x7111e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x7111ec | if ((register, 0x108, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7111f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7111f0 | if ((unique, 0x31600, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x7111f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7111f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 43 | 0x7111fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x711200 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 45 | 0x711200 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | inferred |
| 46 | 0x711200 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | inferred |
| 47 | 0x711200 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x54, 4) | inferred |
| 48 | 0x711200 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x54, 4) | inferred |
| 49 | 0x711200 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x54, 4) | inferred |
| 50 | 0x711200 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x54, 4) | inferred |
| 51 | 0x711204 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x711204 | if ((unique, 0x31400, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x711208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x711208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x711210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x711210 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 57 | 0x711214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x711214 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 59 | 0x711218 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x71121c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x338, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4) | inferred |
| 61 | 0x71121c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | inferred |
| 62 | 0x71121c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 63 | 0x71121c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x66, 4) | inferred |
| 64 | 0x71121c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x66, 4) | inferred |
| 65 | 0x71121c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x66, 4) | inferred |
| 66 | 0x71121c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x66, 4) | inferred |
| 67 | 0x711220 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x711220 | if ((unique, 0x31400, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x711224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x711224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x71122c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x71122c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 73 | 0x711230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x711230 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 75 | 0x711234 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 76 | 0x711238 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c1, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1, 4) | inferred |
| 77 | 0x711238 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | inferred |
| 78 | 0x711238 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | inferred |
| 79 | 0x711238 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x78, 4) | inferred |
| 80 | 0x711238 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x78, 4) | inferred |
| 81 | 0x711238 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x78, 4) | inferred |
| 82 | 0x711238 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x78, 4) | inferred |
| 83 | 0x71123c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x71123c | if ((unique, 0x31400, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x711240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x711240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x711248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x711248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 89 | 0x71124c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x71124c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 91 | 0x711250 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 92 | 0x711254 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x33a, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x33a, 4) | inferred |
| 93 | 0x711254 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8a, 4) | inferred |
| 94 | 0x711254 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8a, 4) | inferred |
| 95 | 0x711254 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8a, 4) | inferred |
| 96 | 0x711254 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x8a, 4) | inferred |
| 97 | 0x711254 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x711254 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x8a, 4) | inferred |
| 99 | 0x711258 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x711258 | if ((unique, 0x31400, 1)) goto (ram, 0x7112e4, 1) |  | (ram, 0x7112e4, 1), (unique, 0x31400, 1) | inferred |
| 101 | 0x71125c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x71125c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 103 | 0x711260 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 104 | 0x711260 | (unique, 0x1000028a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5a0, 8)) | (unique, 0x1000028a, 8) | (register, 0x40b0, 8), (const, 0x5a0, 8) | inferred |
| 105 | 0x711268 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 106 | 0x711270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 107 | 0x711278 | (ram, 0x32b7f0, 8)((unique, 0x10000936, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000936, 8) | inferred |
| 108 | 0x711278 | (unique, 0x10000936, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000936, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 109 | 0x711284 | (unique, 0x1000086a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000086a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 110 | 0x711284 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000086a, 8), (const, 0x10, 8) | inferred |
| 111 | 0x711290 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 112 | 0x7112a4 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x7112a8 | (stack, 0xffffffffffffffa9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa9, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x7112ac | (stack, 0xffffffffffffffa7, 2) = piece((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1)) | (stack, 0xffffffffffffffa7, 2) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa7, 1) | inferred |
| 115 | 0x7112ac | (stack, 0xffffffffffffffa6, 3) = piece((stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 3) | (stack, 0xffffffffffffffa7, 2), (stack, 0xffffffffffffffa6, 1) | inferred |
| 116 | 0x7112ac | (stack, 0xffffffffffffffa5, 4) = piece((stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1) | inferred |
| 117 | 0x7112ac | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x7112ac | (stack, 0xffffffffffffffa6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x7112ac | (stack, 0xffffffffffffffa7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa7, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x7112ac | (stack, 0xffffffffffffffa8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa8, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x7112b0 | (ram, 0x325aa0, 8)((unique, 0x10000946, 8), (unique, 0x1000094e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000946, 8), (unique, 0x1000094e, 8) | inferred |
| 122 | 0x7112b0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100008f2, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100008f2, 8), (const, 0xcb, 4) | inferred |
| 123 | 0x7112b0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000090a, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000090a, 8), (const, 0xcb, 4) | inferred |
| 124 | 0x7112b0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000912, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000912, 4), (const, 0xcb, 4) | inferred |
| 125 | 0x7112b0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xcb, 4) | inferred |
| 126 | 0x7112b0 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0xcb, 4) | inferred |
| 127 | 0x7112b0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xcb, 4) | inferred |
| 128 | 0x7112b0 | (unique, 0x100008f2, 8) = copy((unique, 0x1000093e, 8)) | (unique, 0x100008f2, 8) | (unique, 0x1000093e, 8) | inferred |
| 129 | 0x7112b0 | (unique, 0x1000090a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000090a, 8) | (register, 0x40b0, 8) | inferred |
| 130 | 0x7112b0 | (unique, 0x10000912, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000912, 4) | (register, 0x4000, 4) | inferred |
| 131 | 0x7112b0 | (unique, 0x1000093e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000093e, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x7112b0 | (unique, 0x10000946, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000946, 8) | (register, 0x40b0, 8) | inferred |
| 133 | 0x7112b0 | (unique, 0x1000094e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000094e, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x7112b4 | (stack, 0xffffffffffffffa6, 3) = subpiece((stack, 0xffffffffffffffa5, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffa6, 3) | (stack, 0xffffffffffffffa5, 4), (const, 0x1, 8) | inferred |
| 135 | 0x7112b4 | (stack, 0xffffffffffffffa5, 4) = piece((stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa6, 3), (stack, 0xffffffffffffffa5, 1) | inferred |
| 136 | 0x7112b4 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x7112b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x7112b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 139 | 0x7112bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 140 | 0x7112c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x7112c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 142 | 0x7112c4 | (ram, 0x710dc4, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x7112c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdb, 4) | inferred |
| 144 | 0x7112c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 145 | 0x7112c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdb, 4) | inferred |
| 146 | 0x7112c4 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xdb, 4) | inferred |
| 147 | 0x7112c4 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0xdb, 4) | inferred |
| 148 | 0x7112c4 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xdb, 4) | inferred |
| 149 | 0x7112d0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7112d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7112dc, 1) |  | (ram, 0x7112dc, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x7112d0 | (unique, 0x10000902, 8) = copy((unique, 0x10000956, 8)) | (unique, 0x10000902, 8) | (unique, 0x10000956, 8) | inferred |
| 152 | 0x7112d0 | (unique, 0x10000956, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000956, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x7112d8 | (ram, 0x32e120, 8)((unique, 0x1000095e, 8), (unique, 0x10000966, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000095e, 8), (unique, 0x10000966, 8) | inferred |
| 154 | 0x7112d8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100008fa, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100008fa, 8), (const, 0xe4, 4) | inferred |
| 155 | 0x7112d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe4, 4) | inferred |
| 156 | 0x7112d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe4, 4) | inferred |
| 157 | 0x7112d8 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xe4, 4) | inferred |
| 158 | 0x7112d8 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0xe4, 4) | inferred |
| 159 | 0x7112d8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xe4, 4) | inferred |
| 160 | 0x7112d8 | (unique, 0x100008fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008fa, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x7112d8 | (unique, 0x1000095e, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000095e, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 162 | 0x7112d8 | (unique, 0x10000966, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000966, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x7112dc | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000902, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000902, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 164 | 0x7112dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 165 | 0x7112dc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 166 | 0x7112dc | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 167 | 0x7112dc | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 168 | 0x7112dc | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 169 | 0x7112dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 170 | 0x7112e0 | (ram, 0x330470, 8)((unique, 0x1000096e, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000096e, 8) | inferred |
| 171 | 0x7112e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xed, 4) | inferred |
| 172 | 0x7112e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xed, 4) | inferred |
| 173 | 0x7112e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xed, 4) | inferred |
| 174 | 0x7112e0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0xed, 4) | inferred |
| 175 | 0x7112e0 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0xed, 4) | inferred |
| 176 | 0x7112e0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xed, 4) | inferred |
| 177 | 0x7112e0 | (unique, 0x1000096e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000096e, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x7112e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x7112e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 180 | 0x7112e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 181 | 0x7112e4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 182 | 0x7112e4 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (st... | inferred |
| 183 | 0x7112e4 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (st... | inferred |
| 184 | 0x7112e4 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (st... | inferred |
| 185 | 0x7112e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 186 | 0x7112e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x7112e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 188 | 0x7112ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x7112ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 190 | 0x7112f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 191 | 0x7112f0 | if ((unique, 0x31500, 1)) goto (ram, 0x71133c, 1) |  | (ram, 0x71133c, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x7112f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7112f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x7112f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x7112f8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7112f8 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7112f8 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7112f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8), (const, 0x18, 8) | inferred |
| 199 | 0x7112fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x7112fc | (unique, 0x1000032a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7112fc | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7112fc | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7112fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 204 | 0x711300 | (unique, 0x10000362, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x711300 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 206 | 0x711300 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 207 | 0x711300 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 208 | 0x711304 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 209 | 0x711308 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x71130c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 211 | 0x71130c | (unique, 0x3b500, 8) = phi((unique, 0x100008e2, 8), (unique, 0x100008ea, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008e2, 8), (unique, 0x100008ea, 8) | inferred |
| 212 | 0x71130c | (unique, 0x100008e2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008e2, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x71130c | (unique, 0x100008ea, 8) = copy((unique, 0x10000976, 8)) | (unique, 0x100008ea, 8) | (unique, 0x10000976, 8) | inferred |
| 214 | 0x71130c | (unique, 0x10000976, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000976, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x711310 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100008aa, 8) | exact |
| 216 | 0x711310 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 217 | 0x711310 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x711310 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x711310 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 220 | 0x711310 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | inferred |
| 221 | 0x711310 | (unique, 0x10000882, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 222 | 0x711310 | (unique, 0x100008aa, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x10000882, 8), (const, 0x0, 8) | inferred |
| 223 | 0x711314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x711314 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x711314 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 226 | 0x711314 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 227 | 0x711318 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 228 | 0x711318 | if ((unique, 0x31600, 1)) goto (ram, 0x711334, 1) |  | (ram, 0x711334, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x71131c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 230 | 0x71131c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 231 | 0x711320 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x711320 | (unique, 0x10000402, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 233 | 0x711320 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 234 | 0x711320 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 235 | 0x711320 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x18, 8) | inferred |
| 236 | 0x711324 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 237 | 0x711324 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 238 | 0x711328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x711328 | (unique, 0x10000442, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x711328 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 241 | 0x711328 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 242 | 0x711328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (const, 0x18, 8) | inferred |
| 243 | 0x71132c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 244 | 0x71132c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 245 | 0x711330 | branch((ram, 0x71133c, 1)) |  | (ram, 0x71133c, 1) | inferred |
| 246 | 0x711334 | *((unique, 0x100008b2, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b2, 8), (unique, 0x47c00, 4) | exact |
| 247 | 0x711334 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 248 | 0x711334 | (unique, 0x10000482, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x711334 | (unique, 0x10000492, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 250 | 0x711334 | (unique, 0x1000049a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 251 | 0x711334 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 252 | 0x711334 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 253 | 0x711334 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 254 | 0x711334 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 255 | 0x711334 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004ca, 8), (const, 0x8, 8) | inferred |
| 256 | 0x711334 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 257 | 0x711334 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 258 | 0x711334 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 259 | 0x711334 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000512, 8), (const, 0x4, 8) | inferred |
| 260 | 0x711334 | (unique, 0x1000088a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000088a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 261 | 0x711334 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x1000088a, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x1000088a, 8), (const, 0x0, 8) | inferred |
| 262 | 0x711338 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 263 | 0x711338 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 264 | 0x711338 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 265 | 0x711338 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 266 | 0x711338 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x8, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000054a, 8), (const, 0x8, 8) | inferred |
| 267 | 0x711338 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 268 | 0x711338 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 269 | 0x711338 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 270 | 0x711340 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 271 | 0x711340 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | inferred |
| 272 | 0x711340 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 273 | 0x711340 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x134, 4) | inferred |
| 274 | 0x711340 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x134, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x134, 4) | inferred |
| 275 | 0x711340 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x134, 4) | inferred |
| 276 | 0x711340 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x134, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x134, 4) | inferred |
| 277 | 0x711348 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x711348 | if ((unique, 0x31600, 1)) goto (ram, 0x7113c4, 1) |  | (ram, 0x7113c4, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x71134c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 280 | 0x711354 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 281 | 0x711354 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x141, 4) | inferred |
| 282 | 0x711354 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 283 | 0x711354 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x141, 4) | inferred |
| 284 | 0x711354 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x141, 4) | inferred |
| 285 | 0x711354 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x141, 4) | inferred |
| 286 | 0x711354 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x141, 4) | inferred |
| 287 | 0x711358 | if ((register, 0x4000, 1)) goto (ram, 0x7113c4, 1) |  | (ram, 0x7113c4, 1), (register, 0x4000, 1) | inferred |
| 288 | 0x71135c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x71135c | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 290 | 0x71135c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059a, 8), (const, 0x8, 8) | inferred |
| 291 | 0x711360 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x711360 | if ((unique, 0x31400, 1)) goto (ram, 0x7113c4, 1) |  | (ram, 0x7113c4, 1), (unique, 0x31400, 1) | inferred |
| 293 | 0x711368 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 294 | 0x71136c | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 295 | 0x71136c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x154, 4) | inferred |
| 296 | 0x71136c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x154, 4) | inferred |
| 297 | 0x71136c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x154, 4) | inferred |
| 298 | 0x71136c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x154, 4) | inferred |
| 299 | 0x71136c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x154, 4) | inferred |
| 300 | 0x71136c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x154, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x154, 4) | inferred |
| 301 | 0x711370 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x711370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 303 | 0x711378 | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x711378 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x159, 4) | inferred |
| 305 | 0x711378 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x159, 4) | inferred |
| 306 | 0x711378 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x159, 4) | inferred |
| 307 | 0x711378 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x159, 4) | inferred |
| 308 | 0x711378 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x159, 4) | inferred |
| 309 | 0x711378 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x159, 4) | inferred |
| 310 | 0x71138c | *((unique, 0x10000892, 8)) = (unique, 0x1000097e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000892, 8), (unique, 0x1000097e, 8) | exact |
| 311 | 0x71138c | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0x92bec0, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0x92bec0, 8) | inferred |
| 312 | 0x71138c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 313 | 0x71138c | (unique, 0x100005ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x71138c | (unique, 0x10000892, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 315 | 0x71138c | (unique, 0x1000097e, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000097e, 8) | (unique, 0x100001da, 8) | inferred |
| 316 | 0x711390 | *((unique, 0x1000089a, 8)) = (unique, 0x10000986, 8) |  | (const, 0x1b1, 4), (unique, 0x1000089a, 8), (unique, 0x10000986, 8) | exact |
| 317 | 0x711390 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 318 | 0x711390 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x1000089a, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 319 | 0x711390 | (unique, 0x10000986, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000986, 8) | (register, 0x40b8, 8) | inferred |
| 320 | 0x711394 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 321 | 0x711394 | if ((unique, 0x31600, 1)) goto (ram, 0x7113a0, 1) |  | (ram, 0x7113a0, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x71139c | (ram, 0x325aa0, 8)((unique, 0x1000098e, 8), (unique, 0x10000996, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000098e, 8), (unique, 0x10000996, 8) | inferred |
| 323 | 0x71139c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16f, 4) | inferred |
| 324 | 0x71139c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | inferred |
| 325 | 0x71139c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x16f, 4) | inferred |
| 326 | 0x71139c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x16f, 4) | inferred |
| 327 | 0x71139c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x16f, 4) | inferred |
| 328 | 0x71139c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x16f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x16f, 4) | inferred |
| 329 | 0x71139c | (unique, 0x1000098e, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000098e, 8) | (register, 0x40b8, 8) | inferred |
| 330 | 0x71139c | (unique, 0x10000996, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000996, 8) | (register, 0x4008, 8) | inferred |
| 331 | 0x7113a0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 332 | 0x7113a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 333 | 0x7113a0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 334 | 0x7113a0 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 335 | 0x7113a0 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 336 | 0x7113a0 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 337 | 0x7113a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 338 | 0x7113ac | (ram, 0x329410, 8)((unique, 0x1000099e, 8), (register, 0x4008, 8), (unique, 0x100009a6, 8)) |  | (ram, 0x329410, 8), (unique, 0x1000099e, 8), (register, 0x4008, 8),... | inferred |
| 339 | 0x7113ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17a, 4) | inferred |
| 340 | 0x7113ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17a, 4) | inferred |
| 341 | 0x7113ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | inferred |
| 342 | 0x7113ac | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x17a, 4) | inferred |
| 343 | 0x7113ac | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x17a, 4) | inferred |
| 344 | 0x7113ac | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x17a, 4) | inferred |
| 345 | 0x7113ac | (unique, 0x1000099e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000099e, 8) | (unique, 0x23700, 8) | inferred |
| 346 | 0x7113ac | (unique, 0x100009a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 347 | 0x7113b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 348 | 0x7113b8 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x100009ae, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100009ae, 8) | inferred |
| 349 | 0x7113b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x184, 4) | inferred |
| 350 | 0x7113b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x184, 4) | inferred |
| 351 | 0x7113b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x184, 4) | inferred |
| 352 | 0x7113b8 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x184, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x184, 4) | inferred |
| 353 | 0x7113b8 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x184, 4) | inferred |
| 354 | 0x7113b8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x184, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x184, 4) | inferred |
| 355 | 0x7113b8 | (unique, 0x100009ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ae, 8) | (unique, 0x23700, 8) | inferred |
| 356 | 0x7113bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 357 | 0x7113c0 | (ram, 0x32d150, 8)((unique, 0x100009b6, 8)) |  | (ram, 0x32d150, 8), (unique, 0x100009b6, 8) | inferred |
| 358 | 0x7113c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x18d, 4) | inferred |
| 359 | 0x7113c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | inferred |
| 360 | 0x7113c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4) | inferred |
| 361 | 0x7113c0 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x18d, 4) | inferred |
| 362 | 0x7113c0 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x18d, 4) | inferred |
| 363 | 0x7113c0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x18d, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x18d, 4) | inferred |
| 364 | 0x7113c0 | (unique, 0x100009b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009b6, 8) | (unique, 0x23700, 8) | inferred |
| 365 | 0x7113c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x7113c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 367 | 0x7113c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 368 | 0x7113c4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 369 | 0x7113c4 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (st... | inferred |
| 370 | 0x7113c4 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (st... | inferred |
| 371 | 0x7113c4 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (st... | inferred |
| 372 | 0x7113c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 373 | 0x7113cc | (ram, 0x31d060, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31d060, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 374 | 0x7113cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x192, 4) | inferred |
| 375 | 0x7113cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | inferred |
| 376 | 0x7113cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x192, 4) | inferred |
| 377 | 0x7113cc | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x192, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x192, 4) | inferred |
| 378 | 0x7113cc | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x192, 4) | inferred |
| 379 | 0x7113cc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x192, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x192, 4) | inferred |
| 380 | 0x7113d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 381 | 0x7113d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009be, 8) | exact |
| 382 | 0x7113d4 | (unique, 0x100009be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009be, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x7113dc | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 384 | 0x7113e0 | *((unique, 0x100009c6, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100009c6, 8), (register, 0x4040, 8) | exact |
| 385 | 0x7113e0 | (unique, 0x100009c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009c6, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x7113e4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 387 | 0x7113e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1a1, 4) | inferred |
| 388 | 0x7113e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a1, 4) | inferred |
| 389 | 0x7113e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4) | inferred |
| 390 | 0x7113e4 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1a1, 4) | inferred |
| 391 | 0x7113e4 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1a1, 4) | inferred |
| 392 | 0x7113e4 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1a1, 4) | inferred |
| 393 | 0x7113e8 | if ((register, 0x4000, 1)) goto (ram, 0x711400, 1) |  | (ram, 0x711400, 1), (register, 0x4000, 1) | inferred |
| 394 | 0x7113ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x7113ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 396 | 0x7113f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 397 | 0x7113f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa9, 8) | inferred |
| 398 | 0x7113fc | (ram, 0x331600, 8)((unique, 0x100009ce, 8)) |  | (ram, 0x331600, 8), (unique, 0x100009ce, 8) | inferred |
| 399 | 0x7113fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1af, 4) | inferred |
| 400 | 0x7113fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1af, 4) | inferred |
| 401 | 0x7113fc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4) | inferred |
| 402 | 0x7113fc | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1af, 4) | inferred |
| 403 | 0x7113fc | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1af, 4) | inferred |
| 404 | 0x7113fc | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1af, 4) | inferred |
| 405 | 0x7113fc | (unique, 0x100009ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009ce, 8) | (register, 0x4008, 8) | inferred |
| 406 | 0x711400 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 407 | 0x711400 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 408 | 0x711400 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 409 | 0x711400 | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1) | inferred |
| 410 | 0x711400 | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4) | inferred |
| 411 | 0x711400 | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1) | inferred |
| 412 | 0x711404 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 413 | 0x711404 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b2, 4) | inferred |
| 414 | 0x711404 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b2, 4) | inferred |
| 415 | 0x711404 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b2, 4) | inferred |
| 416 | 0x711404 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1b2, 4) | inferred |
| 417 | 0x711404 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1b2, 4) | inferred |
| 418 | 0x711404 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1b2, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1b2, 4) | inferred |
| 419 | 0x711408 | if ((register, 0x4000, 1)) goto (ram, 0x71143c, 1) |  | (ram, 0x71143c, 1), (register, 0x4000, 1) | inferred |
| 420 | 0x71140c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x71140c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 422 | 0x711410 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x711410 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 424 | 0x711414 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x11, 4) | inferred |
| 425 | 0x711414 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 426 | 0x711414 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 427 | 0x711414 | if ((unique, 0x30c00, 1)) goto (ram, 0x71143c, 1) |  | (ram, 0x71143c, 1), (unique, 0x30c00, 1) | inferred |
| 428 | 0x711414 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 429 | 0x711418 | (register, 0x4048, 8) = int_or((unique, 0x100009d6, 8), (const, 0x20000, 8)) | (register, 0x4048, 8) | (unique, 0x100009d6, 8), (const, 0x20000, 8) | inferred |
| 430 | 0x711418 | (unique, 0x100009d6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009d6, 8) | (register, 0x4048, 8) | inferred |
| 431 | 0x71141c | *((unique, 0xc200, 8)) = (unique, 0x100009de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009de, 8) | exact |
| 432 | 0x71141c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 433 | 0x71141c | (unique, 0x100009de, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009de, 8) | (register, 0x4048, 8) | inferred |
| 434 | 0x711420 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x711420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 436 | 0x711428 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 437 | 0x711428 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c8, 4) | inferred |
| 438 | 0x711428 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4) | inferred |
| 439 | 0x711428 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c8, 4) | inferred |
| 440 | 0x711428 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1c8, 4) | inferred |
| 441 | 0x711428 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1c8, 4) | inferred |
| 442 | 0x711428 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1c8, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1c8, 4) | inferred |
| 443 | 0x711438 | (ram, 0x31ed10, 8)((const, 0x6, 4), (unique, 0x100009e6, 8), (unique, 0x100009ee, 8)) |  | (ram, 0x31ed10, 8), (const, 0x6, 4), (unique, 0x100009e6, 8), (uniq... | inferred |
| 444 | 0x711438 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cf, 4) | inferred |
| 445 | 0x711438 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4) | inferred |
| 446 | 0x711438 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1cf, 4) | inferred |
| 447 | 0x711438 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1cf, 4) | inferred |
| 448 | 0x711438 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1cf, 4) | inferred |
| 449 | 0x711438 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1cf, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1cf, 4) | inferred |
| 450 | 0x711438 | (unique, 0x100009e6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100009e6, 8) | (register, 0x40a8, 8) | inferred |
| 451 | 0x711438 | (unique, 0x100009ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 452 | 0x71143c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 453 | 0x71143c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 454 | 0x71143c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 455 | 0x71143c | (stack, 0xffffffffffffffa4, 1) = phi((stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa4, 1), (st... | inferred |
| 456 | 0x71143c | (stack, 0xffffffffffffffa5, 4) = phi((stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (stack, 0xffffffffffffffa5, 4), (st... | inferred |
| 457 | 0x71143c | (stack, 0xffffffffffffffa9, 1) = phi((stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa9, 1), (st... | inferred |
| 458 | 0x711440 | (ram, 0x327ad0, 8)((register, 0x4008, 8)) |  | (ram, 0x327ad0, 8), (register, 0x4008, 8) | inferred |
| 459 | 0x711440 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4) | inferred |
| 460 | 0x711440 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4) | inferred |
| 461 | 0x711440 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4) | inferred |
| 462 | 0x711440 | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1d2, 4) | inferred |
| 463 | 0x711440 | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1d2, 4) | inferred |
| 464 | 0x711440 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1d2, 4) | inferred |
| 465 | 0x71144c | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 466 | 0x71144c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d7, 4) | inferred |
| 467 | 0x71144c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d7, 4) | inferred |
| 468 | 0x71144c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d7, 4) | inferred |
| 469 | 0x71144c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1d7, 4) | inferred |
| 470 | 0x71144c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1d7, 4) | inferred |
| 471 | 0x71144c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1d7, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1d7, 4) | inferred |
| 472 | 0x711450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008c2, 8) | exact |
| 473 | 0x711450 | (unique, 0x10000632, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 474 | 0x711450 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 475 | 0x711450 | (unique, 0x100008ba, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x100008a2, 8), (const, 0x0, 8) | inferred |
| 476 | 0x711450 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100008ba, 8), (const, 0x0, 8) | inferred |
| 477 | 0x711458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x711458 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 479 | 0x71145c | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 480 | 0x71145c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1df, 4) | inferred |
| 481 | 0x71145c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | inferred |
| 482 | 0x71145c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1df, 4) | inferred |
| 483 | 0x71145c | (stack, 0xffffffffffffffa4, 1) = indirect((stack, 0xffffffffffffffa4, 1), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa4, 1) | (stack, 0xffffffffffffffa4, 1), (const, 0x1df, 4) | inferred |
| 484 | 0x71145c | (stack, 0xffffffffffffffa5, 4) = indirect((stack, 0xffffffffffffffa5, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa5, 4) | (stack, 0xffffffffffffffa5, 4), (const, 0x1df, 4) | inferred |
| 485 | 0x71145c | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x1df, 4) | inferred |
| 486 | 0x711460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x711460 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 488 | 0x711460 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 489 | 0x711460 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064a, 8), (const, 0x28, 8) | inferred |
| 490 | 0x711464 | (register, 0x4040, 8) = int_and((unique, 0x100009f6, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x100009f6, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 491 | 0x711464 | (unique, 0x100009f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009f6, 8) | (register, 0x4040, 8) | inferred |
| 492 | 0x711468 | *((unique, 0xc200, 8)) = (unique, 0x100009fe, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009fe, 8) | exact |
| 493 | 0x711468 | (unique, 0x10000662, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 494 | 0x711468 | (unique, 0x10000672, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 495 | 0x711468 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000672, 8), (const, 0x28, 8) | inferred |
| 496 | 0x711468 | (unique, 0x100009fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100009fe, 8) | (register, 0x4040, 8) | inferred |
| 497 | 0x71146c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x71146c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 499 | 0x711470 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined1 | local | 0 | 0 | 0 |
| -91 | local_5b | undefined4 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x711198\n0x7111c4"]
    BB1["Block 1\n0x7111c8\n0x7111cc"]
    BB2["Block 2\n0x7111d0\n0x7111ec"]
    BB3["Block 3\n0x7111f0\n0x7111f0"]
    BB4["Block 4\n0x7111f4\n0x711204"]
    BB5["Block 5\n0x711208\n0x711220"]
    BB6["Block 6\n0x711224\n0x71123c"]
    BB7["Block 7\n0x711240\n0x711258"]
    BB8["Block 8\n0x71125c\n0x7112d0"]
    BB9["Block 9\n0x7112d4\n0x7112d8"]
    BB10["Block 10\n0x7112dc\n0x7112e0"]
    BB11["Block 11\n0x7112e4\n0x7112f0"]
    BB12["Block 12\n0x7112f4\n0x71130c"]
    BB13["Block 13\n0x71130c\n0x71130c"]
    BB14["Block 14\n0x71130c\n0x711318"]
    BB15["Block 15\n0x711334\n0x711338"]
    BB16["Block 16\n0x71131c\n0x711330"]
    BB17["Block 17\n0x71133c\n0x711348"]
    BB18["Block 18\n0x71134c\n0x711358"]
    BB19["Block 19\n0x71135c\n0x711360"]
    BB20["Block 20\n0x711364\n0x711394"]
    BB21["Block 21\n0x711398\n0x71139c"]
    BB22["Block 22\n0x7113a0\n0x7113c0"]
    BB23["Block 23\n0x7113c4\n0x7113e8"]
    BB24["Block 24\n0x7113ec\n0x7113fc"]
    BB25["Block 25\n0x711400\n0x711408"]
    BB26["Block 26\n0x71140c\n0x711414"]
    BB27["Block 27\n0x711418\n0x711438"]
    BB28["Block 28\n0x71143c\n0x711478"]
    BB29["Block 29\n0x71147c\n0x711484"]
    BB30["Block 30\n0x711488\n0x7114a0"]
    BB31["Block 31\n0x7114a0\n0x7114a0"]
    BB32["Block 32\n0x7114a0\n0x7114bc"]
    BB33["Block 33\n0x7114c8\n0x7114d0"]
    BB34["Block 34\n0x7114d4\n0x7114dc"]
    BB35["Block 35\n0x7114e0\n0x7114f0"]
    BB36["Block 36\n0x7114fc\n0x7114fc"]
    BB37["Block 37\n0x7114f4\n0x7114f8"]
    BB38["Block 38\n0x7114c0\n0x7114c4"]
    BB39["Block 39\n0x711500\n0x711500"]
    BB40["Block 40\n0x711504\n0x711508"]
    BB41["Block 41\n0x71150c\n0x711510"]
    BB42["Block 42\n0x711514\n0x711518"]
    BB43["Block 43\n0x71151c\n0x711528"]
    BB44["Block 44\n0x71152c\n0x711558"]
    BB45["Block 45\n0x71155c\n0x711564"]
    BB46["Block 46\n0x711574\n0x711578"]
    BB47["Block 47\n0x711568\n0x711570"]
    BB48["Block 48\n0x71157c\n0x711598"]
    BB49["Block 49\n0x7115a8\n0x7115ac"]
    BB50["Block 50\n0x71159c\n0x7115a4"]
    BB51["Block 51\n0x7115b0\n0x7115d4"]
    BB52["Block 52\n0x7115d8\n0x7115dc"]
    BB53["Block 53\n0x7115e0\n0x7115e8"]
    BB54["Block 54\n0x7115ec\n0x711610"]
    BB55["Block 55\n0x711614\n0x711630"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711198 | 0x7111c4 | 0 | 2 |
| 1 | 0x7111c8 | 0x7111cc | 1 | 1 |
| 2 | 0x7111d0 | 0x7111ec | 2 | 2 |
| 3 | 0x7111f0 | 0x7111f0 | 1 | 2 |
| 4 | 0x7111f4 | 0x711204 | 1 | 2 |
| 5 | 0x711208 | 0x711220 | 1 | 2 |
| 6 | 0x711224 | 0x71123c | 1 | 2 |
| 7 | 0x711240 | 0x711258 | 1 | 2 |
| 8 | 0x71125c | 0x7112d0 | 1 | 2 |
| 9 | 0x7112d4 | 0x7112d8 | 1 | 1 |
| 10 | 0x7112dc | 0x7112e0 | 2 | 1 |
| 11 | 0x7112e4 | 0x7112f0 | 7 | 2 |
| 12 | 0x7112f4 | 0x71130c | 1 | 2 |
| 13 | 0x71130c | 0x71130c | 1 | 1 |
| 14 | 0x71130c | 0x711318 | 2 | 2 |
| 15 | 0x711334 | 0x711338 | 1 | 1 |
| 16 | 0x71131c | 0x711330 | 1 | 1 |
| 17 | 0x71133c | 0x711348 | 3 | 2 |
| 18 | 0x71134c | 0x711358 | 1 | 2 |
| 19 | 0x71135c | 0x711360 | 1 | 2 |
| 20 | 0x711364 | 0x711394 | 1 | 2 |
| 21 | 0x711398 | 0x71139c | 1 | 1 |
| 22 | 0x7113a0 | 0x7113c0 | 2 | 1 |
| 23 | 0x7113c4 | 0x7113e8 | 4 | 2 |
| 24 | 0x7113ec | 0x7113fc | 1 | 1 |
| 25 | 0x711400 | 0x711408 | 2 | 2 |
| 26 | 0x71140c | 0x711414 | 1 | 2 |
| 27 | 0x711418 | 0x711438 | 1 | 1 |
| 28 | 0x71143c | 0x711478 | 3 | 2 |
| 29 | 0x71147c | 0x711484 | 1 | 1 |
| 30 | 0x711488 | 0x7114a0 | 2 | 2 |
| 31 | 0x7114a0 | 0x7114a0 | 1 | 1 |
| 32 | 0x7114a0 | 0x7114bc | 2 | 2 |
| 33 | 0x7114c8 | 0x7114d0 | 1 | 2 |
| 34 | 0x7114d4 | 0x7114dc | 1 | 2 |
| 35 | 0x7114e0 | 0x7114f0 | 2 | 2 |
| 36 | 0x7114fc | 0x7114fc | 1 | 1 |
| 37 | 0x7114f4 | 0x7114f8 | 1 | 1 |
| 38 | 0x7114c0 | 0x7114c4 | 1 | 1 |
| 39 | 0x711500 | 0x711500 | 3 | 1 |
| 40 | 0x711504 | 0x711508 | 2 | 2 |
| 41 | 0x71150c | 0x711510 | 1 | 1 |
| 42 | 0x711514 | 0x711518 | 2 | 2 |
| 43 | 0x71151c | 0x711528 | 1 | 1 |
| 44 | 0x71152c | 0x711558 | 2 | 2 |
| 45 | 0x71155c | 0x711564 | 1 | 2 |
| 46 | 0x711574 | 0x711578 | 1 | 1 |
| 47 | 0x711568 | 0x711570 | 2 | 1 |
| 48 | 0x71157c | 0x711598 | 2 | 2 |
| 49 | 0x7115a8 | 0x7115ac | 1 | 1 |
| 50 | 0x71159c | 0x7115a4 | 1 | 1 |
| 51 | 0x7115b0 | 0x7115d4 | 2 | 2 |
| 52 | 0x7115d8 | 0x7115dc | 1 | 2 |
| 53 | 0x7115e0 | 0x7115e8 | 1 | 2 |
| 54 | 0x7115ec | 0x711610 | 1 | 1 |
| 55 | 0x711614 | 0x711630 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x711198\n0x7111c7"]
    BB1["Block 1\n0x7111c8\n0x7111cf"]
    BB2["Block 2\n0x7111d0\n0x7111ef"]
    BB3["Block 3\n0x7111f0\n0x7111f3"]
    BB4["Block 4\n0x7111f4\n0x711207"]
    BB5["Block 5\n0x711208\n0x711223"]
    BB6["Block 6\n0x711224\n0x71123f"]
    BB7["Block 7\n0x711240\n0x71125b"]
    BB8["Block 8\n0x71125c\n0x7112d3"]
    BB9["Block 9\n0x7112d4\n0x7112db"]
    BB10["Block 10\n0x7112dc\n0x7112e3"]
    BB11["Block 11\n0x7112e4\n0x7112f3"]
    BB12["Block 12\n0x7112f4\n0x71131b"]
    BB13["Block 13\n0x71131c\n0x711333"]
    BB14["Block 14\n0x711334\n0x71133b"]
    BB15["Block 15\n0x71133c\n0x71134b"]
    BB16["Block 16\n0x71134c\n0x71135b"]
    BB17["Block 17\n0x71135c\n0x711363"]
    BB18["Block 18\n0x711364\n0x711397"]
    BB19["Block 19\n0x711398\n0x71139f"]
    BB20["Block 20\n0x7113a0\n0x7113c3"]
    BB21["Block 21\n0x7113c4\n0x7113eb"]
    BB22["Block 22\n0x7113ec\n0x7113ff"]
    BB23["Block 23\n0x711400\n0x71140b"]
    BB24["Block 24\n0x71140c\n0x711417"]
    BB25["Block 25\n0x711418\n0x71143b"]
    BB26["Block 26\n0x71143c\n0x71147b"]
    BB27["Block 27\n0x71147c\n0x711487"]
    BB28["Block 28\n0x711488\n0x7114bf"]
    BB29["Block 29\n0x7114c0\n0x7114c7"]
    BB30["Block 30\n0x7114c8\n0x7114d3"]
    BB31["Block 31\n0x7114d4\n0x7114df"]
    BB32["Block 32\n0x7114e0\n0x7114f3"]
    BB33["Block 33\n0x7114f4\n0x7114fb"]
    BB34["Block 34\n0x7114fc\n0x7114ff"]
    BB35["Block 35\n0x711500\n0x711503"]
    BB36["Block 36\n0x711504\n0x71150b"]
    BB37["Block 37\n0x71150c\n0x711513"]
    BB38["Block 38\n0x711514\n0x71151b"]
    BB39["Block 39\n0x71151c\n0x71152b"]
    BB40["Block 40\n0x71152c\n0x71155b"]
    BB41["Block 41\n0x71155c\n0x711567"]
    BB42["Block 42\n0x711568\n0x711573"]
    BB43["Block 43\n0x711574\n0x71157b"]
    BB44["Block 44\n0x71157c\n0x71159b"]
    BB45["Block 45\n0x71159c\n0x7115a7"]
    BB46["Block 46\n0x7115a8\n0x7115af"]
    BB47["Block 47\n0x7115b0\n0x7115d7"]
    BB48["Block 48\n0x7115d8\n0x7115df"]
    BB49["Block 49\n0x7115e0\n0x7115eb"]
    BB50["Block 50\n0x7115ec\n0x711613"]
    BB51["Block 51\n0x711614\n0x711633"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711198 | 0x7111c7 | 12 |
| 1 | 0x7111c8 | 0x7111cf | 2 |
| 2 | 0x7111d0 | 0x7111ef | 8 |
| 3 | 0x7111f0 | 0x7111f3 | 1 |
| 4 | 0x7111f4 | 0x711207 | 5 |
| 5 | 0x711208 | 0x711223 | 7 |
| 6 | 0x711224 | 0x71123f | 7 |
| 7 | 0x711240 | 0x71125b | 7 |
| 8 | 0x71125c | 0x7112d3 | 30 |
| 9 | 0x7112d4 | 0x7112db | 2 |
| 10 | 0x7112dc | 0x7112e3 | 2 |
| 11 | 0x7112e4 | 0x7112f3 | 4 |
| 12 | 0x7112f4 | 0x71131b | 10 |
| 13 | 0x71131c | 0x711333 | 6 |
| 14 | 0x711334 | 0x71133b | 2 |
| 15 | 0x71133c | 0x71134b | 4 |
| 16 | 0x71134c | 0x71135b | 4 |
| 17 | 0x71135c | 0x711363 | 2 |
| 18 | 0x711364 | 0x711397 | 13 |
| 19 | 0x711398 | 0x71139f | 2 |
| 20 | 0x7113a0 | 0x7113c3 | 9 |
| 21 | 0x7113c4 | 0x7113eb | 10 |
| 22 | 0x7113ec | 0x7113ff | 5 |
| 23 | 0x711400 | 0x71140b | 3 |
| 24 | 0x71140c | 0x711417 | 3 |
| 25 | 0x711418 | 0x71143b | 9 |
| 26 | 0x71143c | 0x71147b | 16 |
| 27 | 0x71147c | 0x711487 | 3 |
| 28 | 0x711488 | 0x7114bf | 14 |
| 29 | 0x7114c0 | 0x7114c7 | 2 |
| 30 | 0x7114c8 | 0x7114d3 | 3 |
| 31 | 0x7114d4 | 0x7114df | 3 |
| 32 | 0x7114e0 | 0x7114f3 | 5 |
| 33 | 0x7114f4 | 0x7114fb | 2 |
| 34 | 0x7114fc | 0x7114ff | 1 |
| 35 | 0x711500 | 0x711503 | 1 |
| 36 | 0x711504 | 0x71150b | 2 |
| 37 | 0x71150c | 0x711513 | 2 |
| 38 | 0x711514 | 0x71151b | 2 |
| 39 | 0x71151c | 0x71152b | 4 |
| 40 | 0x71152c | 0x71155b | 12 |
| 41 | 0x71155c | 0x711567 | 3 |
| 42 | 0x711568 | 0x711573 | 3 |
| 43 | 0x711574 | 0x71157b | 2 |
| 44 | 0x71157c | 0x71159b | 8 |
| 45 | 0x71159c | 0x7115a7 | 3 |
| 46 | 0x7115a8 | 0x7115af | 2 |
| 47 | 0x7115b0 | 0x7115d7 | 10 |
| 48 | 0x7115d8 | 0x7115df | 2 |
| 49 | 0x7115e0 | 0x7115eb | 3 |
| 50 | 0x7115ec | 0x711613 | 10 |
| 51 | 0x711614 | 0x711633 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 11 | 12 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 17 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 32 | 38 |
| 32 | 39 |
| 32 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 51 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedInAsDriver * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x710dc4, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008b2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| global_write | addr: (unique, 0x10000892, 8) |
| global_write | addr: (unique, 0x1000089a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessPed -->|"call"| FindActiveTaskByType_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ProcessPed -->|"call"| ComputeTargetDoorToExit_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    ProcessPed -->|"call"| _CTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessPed -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    ProcessPed -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    ProcessPed -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    ProcessPed -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    ProcessPed -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    ProcessPed -->|"call"| _CEventGroupEvent_callee
    SetDriver_callee["SetDriver"]
    ProcessPed -->|"call"| SetDriver_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    ProcessPed -->|"call"| ClearAdrenaline_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    ProcessPed -->|"call"| ReportCrime_callee
    UpdateStatEnteringVehicle_callee["UpdateStatEnteringVehicle"]
    ProcessPed -->|"call"| UpdateStatEnteringVehicle_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    ProcessPed -->|"call"| ClearGettingInFlags_callee
    RemoveGetInAnims_callee["RemoveGetInAnims"]
    ProcessPed -->|"call"| RemoveGetInAnims_callee
    AddInCarAnim_callee["AddInCarAnim"]
    ProcessPed -->|"call"| AddInCarAnim_callee
    RemoveWeaponWhenEnteringVehicle_callee["RemoveWeaponWhenEnteringVehicle"]
    ProcessPed -->|"call"| RemoveWeaponWhenEnteringVehicle_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ProcessPed -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    ProcessPed -->|"call"| SetTask_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    ProcessPed -->|"call"| IsLawEnforcementVehicle_callee
    CEventCopCarBeingStolen_callee["CEventCopCarBeingStolen"]
    ProcessPed -->|"call"| CEventCopCarBeingStolen_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEventCopCarBeingStolen_callee["~CEventCopCarBeingStolen"]
    ProcessPed -->|"call"| _CEventCopCarBeingStolen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x3232a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7111cc` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7111dc` | No | Yes | RegisterReference |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x711200` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x71121c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x711238` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x711254` | No | Yes | FindActiveTaskByType |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x711268` | No | Yes | ComputeTargetDoorToExit |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x711278` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7112b0` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` | `0x7112c4` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7112d8` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x7112e0` | No | Yes | ~CTask |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x711340` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x711354` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x71136c` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x711378` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71139c` | No | Yes | RegisterReference |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x7113ac` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x7113b8` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x7113c0` | No | Yes | ~CEventGroupEvent |
| `SetDriver` | `CVehicle` | `0x31d060` | `0x7113cc` | No | Yes | SetDriver |
| `IsPlayer` | `CPed` | `0x328750` | `0x7113e4` | No | Yes | IsPlayer |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x7113fc` | No | Yes | ClearAdrenaline |
| `IsPlayer` | `CPed` | `0x328750` | `0x711404` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x711428` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x711438` | No | Yes | ReportCrime |
| `UpdateStatEnteringVehicle` | `CPed` | `0x327ad0` | `0x711440` | No | Yes | UpdateStatEnteringVehicle |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x71144c` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71145c` | Yes | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x7114a8` | No | Yes | SetPedState |
| `IsPlayer` | `CPed` | `0x328750` | `0x7114b0` | No | Yes | IsPlayer |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x711510` | No | Yes | ClearGettingInFlags |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x31a800` | `0x711530` | No | Yes | RemoveGetInAnims |
| `AddInCarAnim` | `CCarEnterExit` | `0x331830` | `0x711540` | No | Yes | AddInCarAnim |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x32e790` | `0x71154c` | No | Yes | RemoveWeaponWhenEnteringVehicle |
| `operator_new` | `CTask` | `0x32c460` | `0x71158c` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x7115b4` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x7115c8` | No | Yes | SetTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x7115d0` | No | Yes | IsPlayer |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x7115e0` | No | Yes | IsLawEnforcementVehicle |
| `CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x320dc0` | `0x7115f8` | No | Yes | CEventCopCarBeingStolen |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x7115fc` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x711608` | No | Yes | Add |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x31b580` | `0x711610` | No | Yes | ~CEventCopCarBeingStolen |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a00` | — | — | DATA | No | Yes |
| `0x3232ac` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | COMPUTED_CALL | Yes | Yes |
| `0x881198` | — | — | INDIRECTION | No | Yes |
| `0x8f4170` | — | — | DATA | No | Yes |
| `0x715db0` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9371c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsDriver`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsDriver {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        CTaskUtilityLineUpPedWithCar * m_pUtility
        ~CTaskSimpleCarSetPedInAsDriver()
        CTaskSimpleCarSetPedInAsDriver()
        ProcessPed()
        CTaskSimpleCarSetPedInAsDriver()
        virtual ~CTaskSimpleCarSetPedInAsDriver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937168`
