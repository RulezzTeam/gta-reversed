# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetPedInAsPassenger::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7109e0` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Class** | `CTaskSimpleCarSetPedInAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 249 |
| **Body Range** | `0x7109e0` .. `0x710dc3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2545
DWARF DIE: f270b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7109e0
 * Qualified namespace: CTaskSimpleCarSetPedInAsPassenger
 * Class / struct (namespace): CTaskSimpleCarSetPedInAsPassenger
 * Signature: bool ProcessPed(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ClearAdrenaline @ 0x331600 | CPlayerPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ProcessPed @ 0x710dc4 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: AddPassenger @ 0x32e100 | CVehicle
 * CALLEE: AddPassenger @ 0x323680 | CVehicle
 * CALLEE: UpdateStatEnteringVehicle @ 0x327ad0 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ClearGettingInFlags @ 0x321970 | CVehicle
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x32e790 | CPed
 * CALLEE: RemoveGetInAnims @ 0x31a800 | CCarEnterExit
 * CALLEE: AddInCarAnim @ 0x331830 | CCarEnterExit
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ulong | ulong
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2545
   DWARF DIE: f270b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetPedInAsPassenger * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarSetPedInAsPassenger::ProcessPed(CTaskSimpleCarSetPedInAsPassenger *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  CTask *pCVar12;
  CVehicle *pCVar13;
  CPlayerPed *pCommitedby;
  CTaskSimpleCarDrive *this_00;
  CPed *pCVar14;
  CVehicleFlags CVar15;
  CMatrix *pCVar16;
  CMatrix *pCVar17;
  CPedIntelligence *pCVar18;
  CTaskSimpleCarSetPedOut local_88;
  
                    /* Unresolved local var: int32 iSeat@[???]
                       Unresolved local var: bool bAddedToCar@[???] */
  if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
     (pCVar12 = (this->super_CTaskSimple).super_CTask.m_pParent, pCVar12 != (CTask *)0x0)) {
    (*pCVar12->_vptr_CTask[5])();
  }
  pCVar1 = &pPed->m_nPedFlags;
  if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pPed->m_pMyVehicle,(CEntity **)&pPed->m_pMyVehicle);
  }
  pCVar13 = this->m_pTargetVehicle;
  pPed->m_pMyVehicle = pCVar13;
  CEntity::RegisterReference((CEntity *)pCVar13,(CEntity **)&pPed->m_pMyVehicle);
  *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x100;
  pPed->m_fDesiredHeading = pPed->m_fCurrentHeading;
  bVar9 = CPed::IsPlayer(pPed);
  if (bVar9) {
    pPed->m_pPlayerData->m_playersGangActive = '\x01';
    CPlayerPed::ClearAdrenaline((CPlayerPed *)pPed);
  }
  bVar9 = CPed::IsPlayer(pPed);
  if (bVar9) {
    CVar15 = this->m_pTargetVehicle->m_nVehicleFlags;
    if ((CVar15._0_4_ >> 0x11 & 1) == 0) {
      this->m_pTargetVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)CVar15 | 0x20000);
      pCVar13 = this->m_pTargetVehicle;
      pCommitedby = FindPlayerPed(-1);
      CCrime::ReportCrime(CRIME_STEAL_CAR,(CEntity *)pCVar13,&pCommitedby->super_CPed);
    }
  }
  if (((byte)(this->m_pTargetVehicle->m_nVehicleFlags).field_0x1 >> 1 & 1) == 0) {
    iVar10 = CCarEnterExit::ComputePassengerIndexFromCarDoor
                       (this->m_pTargetVehicle,this->m_iTargetDoor);
    if (iVar10 == -1) {
      iVar10 = -1;
      cVar8 = this->m_bWarpingInToCar;
      goto joined_r0x00710c04;
    }
    pCVar14 = this->m_pTargetVehicle->pPassengers[iVar10];
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if (((pCVar14 != pPed) && (pCVar14 != (CPed *)0x0)) &&
       (pCVar12 = CTaskManager::FindActiveTaskByType
                            (&pCVar14->m_pPedIntelligence->m_taskManager,0x2c0),
       pCVar12 == (CTask *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar12 = CTaskManager::FindActiveTaskByType
                          (&this->m_pTargetVehicle->pPassengers[iVar10]->m_pPedIntelligence->
                            m_taskManager,0x338);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      if (((pCVar12 == (CTask *)0x0) &&
          (pCVar12 = CTaskManager::FindActiveTaskByType
                               (&this->m_pTargetVehicle->pPassengers[iVar10]->m_pPedIntelligence->
                                 m_taskManager,0x2c1), pCVar12 == (CTask *)0x0)) &&
         (pCVar12 = CTaskManager::FindActiveTaskByType
                              (&this->m_pTargetVehicle->pPassengers[iVar10]->m_pPedIntelligence->
                                m_taskManager,0x33a), pCVar12 == (CTask *)0x0)) {
                    /* Begin: lexical_block_12
                       Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOut@[???] */
        pCVar13 = this->m_pTargetVehicle;
        iVar11 = CCarEnterExit::ComputeTargetDoorToExit(pCVar13,pCVar13->pPassengers[iVar10]);
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
        CTaskSimple::CTaskSimple(&local_88.super_CTaskSimple);
        local_88.m_bSwitchOffEngine = true;
        local_88.m_nNumGettingInToClear = '\0';
        local_88.m_bWarpingOutOfCar = false;
        local_88.m_bFallingOutOfCar = false;
        local_88.m_bKnockedOffBike = false;
        local_88.m_nDoorFlagsToClear = '\0';
        local_88.super_CTaskSimple.super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
        local_88.m_pTargetVehicle = pCVar13;
        local_88.m_iTargetDoor = iVar11;
        CEntity::RegisterReference((CEntity *)pCVar13,(CEntity **)&local_88.m_pTargetVehicle);
        local_88.m_bWarpingOutOfCar = true;
        CTaskSimpleCarSetPedOut::ProcessPed(&local_88,this->m_pTargetVehicle->pPassengers[iVar10]);
                    /* Begin: inline void ~CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this)
                        */
        local_88.super_CTaskSimple.super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
        if (local_88.m_pTargetVehicle != (CVehicle *)0x0) {
          CEntity::CleanUpOldReference
                    ((CEntity *)local_88.m_pTargetVehicle,(CEntity **)&local_88.m_pTargetVehicle);
        }
        CTask::~CTask((CTask *)&local_88);
        cVar8 = this->m_bWarpingInToCar;
        goto joined_r0x00710c04;
      }
    }
  }
  else {
    iVar10 = -1;
  }
  cVar8 = this->m_bWarpingInToCar;
joined_r0x00710c04:
  if (cVar8 != '\0') {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
    fVar4 = (pCVar2->m_translate).super_RwV3d.x;
    fVar5 = (pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (pCVar2->m_translate).super_RwV3d.z;
    if (pCVar17 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar4;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar5;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar7;
    }
    else {
      pCVar17->tx = fVar4;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar5;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar7;
    }
  }
  if (iVar10 == -1) {
    CVehicle::AddPassenger(this->m_pTargetVehicle,pPed);
  }
  else {
    CVehicle::AddPassenger(this->m_pTargetVehicle,pPed,(uint8)iVar10);
  }
  CPed::UpdateStatEnteringVehicle(pPed);
  CPed::SetMoveState(pPed,PEDMOVE_NONE);
  (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  if (this->m_pTargetVehicle->CarAlarmState == 0xffff) {
    this->m_pTargetVehicle->CarAlarmState = 15000;
  }
  CPed::SetPedState(pPed,PED_DRIVING);
  if (this->m_nDoorFlagsToClear != '\0') {
    CVehicle::ClearGettingInFlags(this->m_pTargetVehicle,this->m_nDoorFlagsToClear);
  }
  if (this->m_nNumGettingInToClear != '\0') {
    this->m_pTargetVehicle->m_nNumGettingIn =
         this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInToClear;
  }
  CPed::RemoveWeaponWhenEnteringVehicle(pPed,0);
  uVar6 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  uVar3 = *(ulong *)pCVar1 & 0xffffffffffffdfff;
  if (((ulong)this->m_pTargetVehicle->m_nVehicleFlags & 0x200) == 0) {
    uVar3 = *(ulong *)pCVar1 | 0x2000;
  }
  *(ulong *)pCVar1 = uVar3;
  *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar6;
  CCarEnterExit::RemoveGetInAnims(pPed);
  CCarEnterExit::AddInCarAnim(this->m_pTargetVehicle,pPed,false);
  if (this->m_bWarpingInToCar == false) {
    CTaskUtilityLineUpPedWithCar::ProcessPed
              (this->m_pUtility,pPed,this->m_pTargetVehicle,(CAnimBlendAssociation *)0x0);
  }
  pCVar18 = pPed->m_pPedIntelligence;
  this_00 = CTask::operator_new(0x78);
  CTaskSimpleCarDrive::CTaskSimpleCarDrive(this_00,this->m_pTargetVehicle,this->m_pUtility,false);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar18->m_taskManager,(CTask *)this_00,4,false);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x710a04` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x710a0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x710a0c` | **CBRANCH** | `` | `(ram, 0x710a24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x710a0c` | **INT_AND** | `(unique, 0x1000014d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x710a10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x710a10` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x710a10` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x710a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x710a14` | **CBRANCH** | `` | `(ram, 0x710a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x710a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 13 | `0x710a18` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x710a1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x710a20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x710a20` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x710a24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x710a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x710a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x710a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x710a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x710a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x710a30` | **CBRANCH** | `` | `(ram, 0x710a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x710a38` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000089e, 8), (unique, 0x100008a6, 8)` | Direct function call |
| 36 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x710a38` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x710a38` | **CAST** | `(unique, 0x1000089e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x710a38` | **CAST** | `(unique, 0x100008a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x710a3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x710a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x710a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x710a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x710a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x710a48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100008ae, 8), (unique, 0x100008b6, 8)` | Direct function call |
| 55 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x710a48` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x710a48` | **CAST** | `(unique, 0x100008ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x710a48` | **CAST** | `(unique, 0x100008b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x710a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008be, 8)` | Load value from memory address |
| 64 | `0x710a4c` | **CAST** | `(unique, 0x100008be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x710a54` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Bitwise OR |
| 66 | `0x710a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x710a58` | **CAST** | `(unique, 0x100008c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x710a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x710a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x710a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x710a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x710a64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 73 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x710a64` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x710a68` | **CBRANCH** | `` | `(ram, 0x710a80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 80 | `0x710a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x710a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x710a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x710a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x710a7c` | **CALL** | `` | `(ram, 0x331600, 8), (unique, 0x100008ce, 8)` | Direct function call |
| 85 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x710a7c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x710a7c` | **CAST** | `(unique, 0x100008ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 92 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x710a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x710a84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x710a84` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x710a88` | **CBRANCH** | `` | `(ram, 0x710abc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 106 | `0x710a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x710a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x710a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x710a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x710a94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x710a94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 112 | `0x710a94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x710a94` | **CBRANCH** | `` | `(ram, 0x710abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x710a94` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x710a98` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100008d6, 8), (const, 0x20000, 8)` | Bitwise OR |
| 116 | `0x710a98` | **CAST** | `(unique, 0x100008d6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 117 | `0x710a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008de, 8)` | Store value to memory address |
| 118 | `0x710a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x710a9c` | **CAST** | `(unique, 0x100008de, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 120 | `0x710aa0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x710aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x710aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 123 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x710aa8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x710ab8` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x6, 4), (unique, 0x100008e6, 8), (unique...` | Direct function call |
| 130 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x710ab8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x710ab8` | **CAST** | `(unique, 0x100008e6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 137 | `0x710ab8` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x710abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x710abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x710abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x710ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x710ac0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x710ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x710ac4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x710ac4` | **CBRANCH** | `` | `(ram, 0x710c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x710ac4` | **INT_RIGHT** | `(unique, 0x1000014e, 1)` | `(unique, 0x100008f6, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x710ac4` | **INT_AND** | `(unique, 0x1000014f, 1)` | `(unique, 0x1000014e, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x710ac4` | **CAST** | `(unique, 0x100008f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 154 | `0x710ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x710ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x710acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 157 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x710acc` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x710ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 164 | `0x710ad8` | **CBRANCH** | `` | `(ram, 0x710c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x710adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x710adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x710ae0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 168 | `0x710ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x710ae4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x710ae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x710ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 172 | `0x710aec` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x710af0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x710af0` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x710af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x710af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x710afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x710b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 179 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x710b00` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x710b04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x710b04` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x710b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x710b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x710b0c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x710b0c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x710b0c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x710b0c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x710b0c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x710b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x710b18` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x710b18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x710b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x710b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x710b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x710b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4)` | Direct function call |
| 201 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x710b24` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x710b28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 208 | `0x710b28` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x710b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x710b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x710b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x710b38` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x710b38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x710b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x710b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x710b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x710b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1, 4)` | Direct function call |
| 218 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x710b44` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x710b48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x710b48` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x710b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x710b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x710b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x710b58` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x710b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x710b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x710b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x710b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x710b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x33a, 4)` | Direct function call |
| 235 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x710b64` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x710b68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 242 | `0x710b68` | **CBRANCH** | `` | `(ram, 0x710c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x710b6c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x710b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x710b78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x710b78` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x40b8, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x710b78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000353, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x710b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40b8, 8), (register, 0x4008, 8)` | Direct function call |
| 249 | `0x710b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x710b90` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008f7, 8)` | Direct function call |
| 251 | `0x710b90` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x710b9c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x710b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x710ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x710bbc` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 256 | `0x710bc0` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x710bc4` | **PIECE** | `(stack, 0xffffffffffffff97, 2)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff97, 1)` | Concatenate two values into a larger one |
| 258 | `0x710bc4` | **PIECE** | `(stack, 0xffffffffffffff96, 3)` | `(stack, 0xffffffffffffff97, 2), (stack, 0xffffffffffffff96, 1)` | Concatenate two values into a larger one |
| 259 | `0x710bc4` | **PIECE** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1)` | Concatenate two values into a larger one |
| 260 | `0x710bc4` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x710bc4` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x710bc4` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 263 | `0x710bc4` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x710bc8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000907, 8), (unique, 0x1000090f, 8)` | Direct function call |
| 265 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000087a, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000892, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000089a, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x710bc8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x710bc8` | **COPY** | `(unique, 0x1000087a, 8)` | `(unique, 0x100008ff, 8)` | Direct copy/assignment of a value |
| 272 | `0x710bc8` | **COPY** | `(unique, 0x10000892, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 273 | `0x710bc8` | **COPY** | `(unique, 0x1000089a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 274 | `0x710bc8` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 275 | `0x710bc8` | **CAST** | `(unique, 0x10000907, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 276 | `0x710bc8` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x710bcc` | **SUBPIECE** | `(stack, 0xffffffffffffff96, 3)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x710bcc` | **PIECE** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1)` | Concatenate two values into a larger one |
| 279 | `0x710bcc` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x710bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x710bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x710bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x710bdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x710bdc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x710bdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x710be0` | **CALL** | `` | `(ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 287 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x710be0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x710bec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x710bec` | **CBRANCH** | `` | `(ram, 0x710bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x710bec` | **COPY** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000917, 8)` | Direct copy/assignment of a value |
| 296 | `0x710bec` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 297 | `0x710bf4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000091f, 8), (unique, 0x10000927, 8)` | Direct function call |
| 298 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10000882, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x710bf4` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x710bf4` | **COPY** | `(unique, 0x10000882, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 305 | `0x710bf4` | **CAST** | `(unique, 0x1000091f, 8)` | `(stack, 0xffffffffffffff88, 8)` | Type cast without changing bit representation |
| 306 | `0x710bf4` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000088a, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x710bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x710bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x710bfc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000092f, 8)` | Direct function call |
| 315 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x710bfc` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x710bfc` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x710c00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x710c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x710c04` | **INT_NOTEQUAL** | `(unique, 0x100007a3, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x710c04` | **CBRANCH** | `` | `(ram, 0x710c18, 1), (unique, 0x100007a3, 1)` | Conditional branch based on boolean condition |
| 326 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007a4, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007a8, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007b0, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007b8, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007bc, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007bd, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x100007c1, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x710c04` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x710c0c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 335 | `0x710c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x710c10` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x710c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x710c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x710c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x710c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x710c1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x710c1c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x710c1c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x710c1c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x710c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x710c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x710c20` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x710c20` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x710c20` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x710c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x710c24` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x710c24` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x710c24` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x710c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x710c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x710c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x710c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x710c30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086a, 8), (unique, 0x10000872, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x710c30` | **COPY** | `(unique, 0x1000086a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 365 | `0x710c30` | **COPY** | `(unique, 0x10000872, 8)` | `(unique, 0x10000937, 8)` | Direct copy/assignment of a value |
| 366 | `0x710c30` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 367 | `0x710c34` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000831, 8)` | Load value from memory address |
| 368 | `0x710c34` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 369 | `0x710c34` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x710c34` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x710c34` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x710c34` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000049b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x710c34` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x710c34` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x710c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x710c38` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x710c38` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x710c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x710c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 380 | `0x710c3c` | **CBRANCH** | `` | `(ram, 0x710c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x710c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 382 | `0x710c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x710c44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x710c44` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x710c44` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x710c44` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x710c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000503, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x710c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 389 | `0x710c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x710c4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x710c4c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x710c4c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x710c4c` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x710c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000543, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x710c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 396 | `0x710c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x710c54` | **BRANCH** | `` | `(ram, 0x710c70, 1)` | Unconditional jump to target address |
| 398 | `0x710c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000839, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 399 | `0x710c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 400 | `0x710c58` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x710c58` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x710c58` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x710c58` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x710c58` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x710c58` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x710c58` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x710c58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x710c58` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x710c58` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x710c58` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x710c58` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100005f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x710c58` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x710c58` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x710c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 415 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x1000060b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000062b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x710c5c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x710c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x710c60` | **BRANCH** | `` | `(ram, 0x710c70, 1)` | Unconditional jump to target address |
| 423 | `0x710c64` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 424 | `0x710c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x710c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x710c70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x710c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x710c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100007a4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 429 | `0x710c7c` | **CBRANCH** | `` | `(ram, 0x710c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x710c84` | **CALL** | `` | `(ram, 0x32e100, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 431 | `0x710c84` | **SUBPIECE** | `(register, 0x4010, 1)` | `(unique, 0x100007a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100007a8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100007b0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100007b8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100007bc, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(unique, 0x100007bd, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x710c84` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(unique, 0x100007c1, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x710c88` | **BRANCH** | `` | `(ram, 0x710c90, 1)` | Unconditional jump to target address |
| 439 | `0x710c8c` | **CALL** | `` | `(ram, 0x323680, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 440 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100007a8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100007b0, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100007b8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(unique, 0x100007bc, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(unique, 0x100007bd, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x710c8c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(unique, 0x100007c1, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x710c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x710c94` | **CALL** | `` | `(ram, 0x327ad0, 8), (register, 0x4008, 8)` | Direct function call |
| 453 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x710c94` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x710ca0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 460 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x710ca0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x710ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000849, 8)` | Load value from memory address |
| 467 | `0x710ca4` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x710ca4` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x710ca4` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x710ca4` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x710cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x710cac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x710cb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 474 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x710cb0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x710cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x710cb4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x710cb4` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x710cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x710cb8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000093f, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 485 | `0x710cb8` | **CAST** | `(unique, 0x1000093f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 486 | `0x710cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000947, 8)` | Store value to memory address |
| 487 | `0x710cbc` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x710cbc` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x710cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x710cbc` | **CAST** | `(unique, 0x10000947, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 491 | `0x710cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x710cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x710cc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 494 | `0x710cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x710cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 496 | `0x710ccc` | **CBRANCH** | `` | `(ram, 0x710cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x710cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3a98, 2)` | Store value to memory address |
| 498 | `0x710cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x710ce0` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x32, 4)` | Direct function call |
| 500 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x710ce0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x710ce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x710ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x710ce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 509 | `0x710ce8` | **CBRANCH** | `` | `(ram, 0x710cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 510 | `0x710cec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x710cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x710cf0` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 513 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x710cf0` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x710cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 520 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x710cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x710cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x710cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 528 | `0x710cf8` | **CBRANCH** | `` | `(ram, 0x710d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 529 | `0x710cfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x710cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x710d00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 532 | `0x710d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x710d04` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 534 | `0x710d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 535 | `0x710d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x710d14` | **CALL** | `` | `(ram, 0x32e790, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 537 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x710d14` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x710d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x710d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x710d1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8)` | Load value from memory address |
| 546 | `0x710d1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 547 | `0x710d1c` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x710d1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x710d1c` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 550 | `0x710d1c` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 551 | `0x710d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x710d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x710d28` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x48400, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 554 | `0x710d2c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0x2000, 8)` | Bitwise OR |
| 555 | `0x710d30` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000095f, 8), (const, 0x200, 8)` | Bitwise AND |
| 556 | `0x710d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 557 | `0x710d30` | **CAST** | `(unique, 0x1000095f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 558 | `0x710d34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 559 | `0x710d34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000085a, 8), (unique, 0x10000862, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x710d34` | **COPY** | `(unique, 0x1000085a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 561 | `0x710d34` | **COPY** | `(unique, 0x10000862, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 562 | `0x710d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 563 | `0x710d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 564 | `0x710d38` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x710d38` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x710d38` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 567 | `0x710d38` | **CAST** | `(unique, 0x1000096f, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 568 | `0x710d3c` | **CALL** | `` | `(ram, 0x31a800, 8), (register, 0x4008, 8)` | Direct function call |
| 569 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x710d3c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x710d40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x710d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x710d4c` | **CALL** | `` | `(ram, 0x331830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 578 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x710d4c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x710d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 585 | `0x710d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x710d54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 587 | `0x710d54` | **CBRANCH** | `` | `(ram, 0x710d6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 588 | `0x710d58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x710d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x710d5c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x710d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x710d68` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 593 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x710d68` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x710d6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x710d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x710d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x710d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 608 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x710d74` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x710d78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 615 | `0x710d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x710d7c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x710d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x710d88` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 619 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x710d88` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x710d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x710d9c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000977, 8), (c...` | Direct function call |
| 627 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 4)` | `(stack, 0xffffffffffffff95, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x710d9c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x710d9c` | **CAST** | `(unique, 0x10000977, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 634 | `0x710dc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 635 | `0x710dc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 563 | 2843 | 2280 |
| pPed | (register, 0x4008, 8) | ? | — | 105 | 2907 | 2802 |
| local_88 | (unique, 0x100007a8, 8) | ? | — | 1837 | 2846 | 1009 |
| local_88 | (unique, 0x1000087a, 8) | ? | — | 1833 | 2896 | 1063 |
| local_88 | (unique, 0x10000882, 8) | ? | — | 1835 | 2897 | 1062 |
| local_88 | (unique, 0x1000088a, 8) | ? | — | 1853 | 2898 | 1045 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1818 | 1861 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1818 | 1861 | 43 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1819 | 1861 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1819 | 1860 | 41 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1820 | 1860 | 40 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1820 | 1821 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1821 | 1859 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1822 | 1859 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1823 | 1859 | 36 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1823 | 1858 | 35 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1824 | 1825 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1825 | 1858 | 33 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1826 | 1858 | 32 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1826 | 2846 | 1020 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1827 | 1855 | 28 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1828 | 1855 | 27 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1829 | 1855 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1830 | 1855 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1833 | 1834 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1834 | 1834 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1835 | 1853 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1836 | 1853 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1836 | 2846 | 1010 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1855 | 2846 | 991 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1838 | 1857 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1837 | 1857 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1839 | 1857 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1839 | 1840 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1840 | 1841 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1841 | 1842 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1842 | 1856 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1843 | 1856 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1844 | 1856 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1844 | 1845 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1845 | 1846 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1846 | 1854 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1847 | 1854 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1848 | 1854 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1848 | 1849 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1849 | 1850 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1850 | 1850 | 0 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 192 | 2683 | 2491 |
| CVar15 | (register, 0x4048, 8) | ? | — | 131 | 2908 | 2777 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 644 | 2743 | 2099 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 642 | 2755 | 2113 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 55 | 2658 | 2603 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 243 | 244 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 269 | 270 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 295 | 296 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 87 | 2903 | 2816 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 141 | 2910 | 2769 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 299 | 2915 | 2616 |
| pCommitedby | (register, 0x4000, 8) | ? | — | 144 | 2911 | 2767 |
| this_00 | (register, 0x4000, 8) | ? | — | 568 | 2929 | 2361 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 413 | 2852 | 2439 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 411 | 2852 | 2441 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 713 | 2852 | 2139 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 707 | 2852 | 2145 |
| bVar9 | (register, 0x4000, 1) | ? | — | 105 | 110 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 122 | 127 | 5 |
| iVar10 | (unique, 0x100007a4, 4) | ? | — | 424 | 2845 | 2421 |
| iVar10 | (register, 0x4000, 4) | ? | — | 166 | 2883 | 2717 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 1808 | 2845 | 1037 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 1808 | 1812 | 4 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 1792 | 2845 | 1053 |
| iVar11 | (register, 0x4000, 4) | ? | — | 312 | 2900 | 2588 |
| fVar4 | (unique, 0x47c00, 4) | ? | — | 674 | 700 | 26 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 677 | 702 | 25 |
| uVar6 | (unique, 0x48700, 8) | ? | — | 514 | 539 | 25 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 682 | 704 | 22 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 2660 | 2927 | 267 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 872 | 2750 | 1878 |
| pCVar2 | (unique, 0x1000086a, 8) | ? | — | 872 | 2894 | 2022 |
| pCVar2 | (unique, 0x10000872, 8) | ? | — | 872 | 2895 | 2023 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 537 | 871 | 334 |
| uVar3 | (unique, 0x1000085a, 8) | ? | — | 871 | 2892 | 2021 |
| uVar3 | (unique, 0x10000862, 8) | ? | — | 871 | 2893 | 2022 |
| this | (register, 0x4000, 8) | ? | — | 2653 | 2842 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarSetPedInAsPassenger * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | bool | (register, 0x4000, 1) |
| bVar9 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (unique, 0x100007a8, 8) | 0x710c04 | INDIRECT@0x710c8c, INDIRECT@0x710c84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710a24 | INDIRECT@0x710a38, MULTIEQUAL@0x710a3c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710a3c | INDIRECT@0x710a48 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710a80 | INDIRECT@0x710a84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710abc | INDIRECT@0x710acc, MULTIEQUAL@0x710c10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710bf8 | INDIRECT@0x710bfc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710c10 | MULTIEQUAL@0x710c04 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710c90 | INDIRECT@0x710c94 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710cf4 | INDIRECT@0x710d14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x710d6c | INDIRECT@0x710d74 |
| cVar8 | (unique, 0x4a100, 1) | 0x710c04 | INT_NOTEQUAL@0x710c04 |
| iVar10 | (unique, 0x100007a4, 4) | 0x710c04 | INT_EQUAL@0x710c78, SUBPIECE@0x710c84 |
| iVar10 | (register, 0x40a8, 4) | 0x710c10 | MULTIEQUAL@0x710c04 |
| pCVar2 | (unique, 0x3b500, 8) | 0x710c30 | PTRSUB@0x710c34, PTRSUB@0x710c34, PTRSUB@0x710c38 |
| uVar3 | (unique, 0x3b500, 8) | 0x710d34 | STORE@0x710d38 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 275

## Decompiler AST

Nodes: 1317 | Edges: 1316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7109e0 | — |
| block_1 | BlockNode | B1 | 0x710a10 | — |
| block_2 | BlockNode | B2 | 0x710a18 | — |
| block_3 | BlockNode | B3 | 0x710a24 | — |
| block_4 | BlockNode | B4 | 0x710a34 | — |
| block_5 | BlockNode | B5 | 0x710a3c | — |
| block_6 | BlockNode | B6 | 0x710a6c | — |
| block_7 | BlockNode | B7 | 0x710a80 | — |
| block_8 | BlockNode | B8 | 0x710a8c | — |
| block_9 | BlockNode | B9 | 0x710a98 | — |
| block_10 | BlockNode | B10 | 0x710abc | — |
| block_11 | BlockNode | B11 | 0x710c0c | — |
| block_12 | BlockNode | B12 | 0x710ac8 | — |
| block_13 | BlockNode | B13 | 0x710adc | — |
| block_14 | BlockNode | B14 | 0x710af0 | — |
| block_15 | BlockNode | B15 | 0x710af4 | — |
| block_16 | BlockNode | B16 | 0x710b08 | — |
| block_17 | BlockNode | B17 | 0x710b2c | — |
| block_18 | BlockNode | B18 | 0x710b4c | — |
| block_19 | BlockNode | B19 | 0x710b6c | — |
| block_20 | BlockNode | B20 | 0x710bf0 | — |
| block_21 | BlockNode | B21 | 0x710bf8 | — |
| block_22 | BlockNode | B22 | 0x710c10 | — |
| block_23 | BlockNode | B23 | 0x710c64 | — |
| block_24 | BlockNode | B24 | 0x710c04 | — |
| block_25 | BlockNode | B25 | 0x710c18 | — |
| block_26 | BlockNode | B26 | 0x710c30 | — |
| block_27 | BlockNode | B27 | 0x710c30 | — |
| block_28 | BlockNode | B28 | 0x710c58 | — |
| block_29 | BlockNode | B29 | 0x710c40 | — |
| block_30 | BlockNode | B30 | 0x710c70 | — |
| block_31 | BlockNode | B31 | 0x710c8c | — |
| block_32 | BlockNode | B32 | 0x710c80 | — |
| block_33 | BlockNode | B33 | 0x710c90 | — |
| block_34 | BlockNode | B34 | 0x710cd0 | — |
| block_35 | BlockNode | B35 | 0x710cd8 | — |
| block_36 | BlockNode | B36 | 0x710cec | — |
| block_37 | BlockNode | B37 | 0x710cf4 | — |
| block_38 | BlockNode | B38 | 0x710cfc | — |
| block_39 | BlockNode | B39 | 0x710d0c | — |
| block_40 | BlockNode | B40 | 0x710d34 | — |
| block_41 | BlockNode | B41 | 0x710d34 | — |
| block_42 | BlockNode | B42 | 0x710d58 | — |
| block_43 | BlockNode | B43 | 0x710d6c | — |
| stmt_0 | StmtNode | load | 0x710a04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710a04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710a04 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710a0c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x710a0c | 4 |
| expr_9 | ExprNode | None (ram, 0x710a24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x710a0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x710a10 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710a10 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x710a10 | 8 |
| expr_17 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710a10 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x710a14 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x710a14 | 11 |
| expr_23 | ExprNode | None (ram, 0x710a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x710a18 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710a18 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x710a1c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x710a1c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x710a20 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710a20 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x710a20 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x710a20 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x710a20 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x710a20 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x710a20 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | load | 0x710a24 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x710a24 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x710a24 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x710a24 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x710a24 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x710a24 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x710a24 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x710a24 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x710a28 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x710a2c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x710a30 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x710a30 | 34 |
| expr_69 | ExprNode | None (ram, 0x710a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x710a38 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000089e, 8), (unique, 0x100008a6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x710a38 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x710a38 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x710a38 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x710a38 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x710a38 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x710a38 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x710a38 | 42 |
| expr_85 | ExprNode | (unique, 0x1000089e, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x710a38 | 43 |
| expr_87 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x710a3c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x710a3c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x710a3c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x710a3c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x710a3c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x710a3c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x710a3c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x710a3c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | store | 0x710a44 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x710a44 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_108 | StmtNode | call | 0x710a48 | 54 |
| expr_109 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100008ae, 8), (unique, 0x100008b6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x710a48 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x710a48 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x710a48 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x710a48 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x710a48 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x710a48 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x710a48 | 61 |
| expr_123 | ExprNode | (unique, 0x100008ae, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x710a48 | 62 |
| expr_125 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x710a4c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008be, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x710a4c | 64 |
| expr_129 | ExprNode | (unique, 0x100008be, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x710a54 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_132 | StmtNode | store | 0x710a58 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x710a58 | 67 |
| expr_135 | ExprNode | (unique, 0x100008c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x710a5c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x710a5c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x710a60 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x710a60 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x710a64 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x710a64 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x710a64 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x710a64 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x710a64 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x710a64 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x710a64 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x710a68 | 79 |
| expr_159 | ExprNode | None (ram, 0x710a80, 1), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | load | 0x710a6c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x710a6c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_164 | StmtNode | store | 0x710a78 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x710a78 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa9, 8) | — | — |
| stmt_168 | StmtNode | call | 0x710a7c | 84 |
| expr_169 | ExprNode | None (ram, 0x331600, 8), (unique, 0x100008ce, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x710a7c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x710a7c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x710a7c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x710a7c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x77, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x710a7c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x77, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x710a7c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x710a7c | 91 |
| expr_183 | ExprNode | (unique, 0x100008ce, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x710a80 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x710a80 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x710a80 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x710a80 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x710a80 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x710a80 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | call | 0x710a84 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x710a84 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x710a84 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x710a84 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x710a84 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x7a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x710a84 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x7a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x710a84 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x7a, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x710a88 | 105 |
| expr_211 | ExprNode | None (ram, 0x710abc, 1), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | load | 0x710a8c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x710a8c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | load | 0x710a90 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x710a90 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x710a94 | 110 |
| expr_221 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x11, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x710a94 | 111 |
| expr_223 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x710a94 | 112 |
| expr_225 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x710a94 | 113 |
| expr_227 | ExprNode | None (ram, 0x710abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x710a94 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x710a98 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x100008d6, 8), (const, 0x20000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x710a98 | 116 |
| expr_233 | ExprNode | (unique, 0x100008d6, 8) (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | store | 0x710a9c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008de, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x710a9c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x710a9c | 119 |
| expr_239 | ExprNode | (unique, 0x100008de, 8) (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | load | 0x710aa0 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x710aa0 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | call | 0x710aa8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x710aa8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x710aa8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x710aa8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x90, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x710aa8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x710aa8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x90, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x710aa8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x90, 4) | — | — |
| stmt_258 | StmtNode | call | 0x710ab8 | 129 |
| expr_259 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x6, 4), (unique, 0x100008e6, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x710ab8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x710ab8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x710ab8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x710ab8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x97, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x710ab8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x97, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x710ab8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x97, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x710ab8 | 136 |
| expr_273 | ExprNode | (unique, 0x100008e6, 8) (register, 0x40a8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x710ab8 | 137 |
| expr_275 | ExprNode | (unique, 0x100008ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | load | 0x710abc | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x710abc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x710abc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x710abc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x710abc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x710abc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x710abc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x710abc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | load | 0x710ac0 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x710ac0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x710ac0 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024b, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x710ac4 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014f, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x710ac4 | 150 |
| expr_301 | ExprNode | None (ram, 0x710c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x710ac4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000014e, 1) (unique, 0x100008f6, 1), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x710ac4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x1000014e, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x710ac4 | 153 |
| expr_307 | ExprNode | (unique, 0x100008f6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | load | 0x710ac8 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x710ac8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_312 | StmtNode | call | 0x710acc | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x710acc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x710acc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x710acc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x710acc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xa6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x710acc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0xa6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x710acc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xa6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x710ad4 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x710ad8 | 164 |
| expr_329 | ExprNode | None (ram, 0x710c64, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x710adc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x710adc | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x710ae0 | 167 |
| expr_335 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x710ae4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x710ae4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x710ae4 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_342 | StmtNode | assignment | 0x710ae8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x710aec | 172 |
| expr_345 | ExprNode | None (ram, 0x710c10, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x710af0 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x710af0 | 174 |
| expr_349 | ExprNode | None (ram, 0x710c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x710af4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x710af4 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x710afc | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x710b00 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_358 | StmtNode | assignment | 0x710b00 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x710b00 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x710b00 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x710b00 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xd8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x710b00 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0xd8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x710b00 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xd8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x710b04 | 185 |
| expr_371 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x710b04 | 186 |
| expr_373 | ExprNode | None (ram, 0x710c10, 1), (unique, 0x31400, 1) | — | — |
| stmt_374 | StmtNode | load | 0x710b08 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x710b08 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x710b0c | 189 |
| expr_379 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x710b0c | 190 |
| expr_381 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x710b0c | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x710b0c | 192 |
| expr_385 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x710b0c | 193 |
| expr_387 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | load | 0x710b18 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x710b18 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x710b18 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | load | 0x710b1c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x710b1c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x710b20 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | call | 0x710b24 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338... | — | — |
| stmt_402 | StmtNode | assignment | 0x710b24 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x710b24 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x710b24 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x710b24 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0xf3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x710b24 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0xf3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x710b24 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0xf3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x710b28 | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x710b28 | 208 |
| expr_417 | ExprNode | None (ram, 0x710c10, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | load | 0x710b2c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x710b2c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | load | 0x710b38 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x710b38 | 212 |
| expr_425 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x710b38 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_428 | StmtNode | load | 0x710b3c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x710b3c | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x710b40 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | call | 0x710b44 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1... | — | — |
| stmt_436 | StmtNode | assignment | 0x710b44 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x710b44 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x710b44 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x710b44 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff94, 1) (stack, 0xffffffffffffff94, 1), (const, 0x10d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x710b44 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff95, 4) (stack, 0xffffffffffffff95, 4), (const, 0x10d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x710b44 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x10d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x710b48 | 224 |
| expr_449 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x710b48 | 225 |
| expr_451 | ExprNode | None (ram, 0x710c10, 1), (unique, 0x31400, 1) | — | — |
| stmt_452 | StmtNode | load | 0x710b4c | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x710b4c | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x710a04 | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x710a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x1, 8) | inferred |
| 3 | 0x710a0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x710a0c | if ((unique, 0x30c00, 1)) goto (ram, 0x710a24, 1) |  | (ram, 0x710a24, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x710a0c | (unique, 0x1000014d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000014d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x710a10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x710a10 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x710a10 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 9 | 0x710a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 10 | 0x710a14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x710a14 | if ((unique, 0x31600, 1)) goto (ram, 0x710a24, 1) |  | (ram, 0x710a24, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x710a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 13 | 0x710a18 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x710a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x710a1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x710a20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 17 | 0x710a20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x40, 4) | inferred |
| 18 | 0x710a20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | inferred |
| 19 | 0x710a20 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x40, 4) | inferred |
| 20 | 0x710a20 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x40, 4) | inferred |
| 21 | 0x710a20 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x40, 4) | inferred |
| 22 | 0x710a20 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x40, 4) | inferred |
| 23 | 0x710a24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x710a24 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 25 | 0x710a24 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 26 | 0x710a24 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 27 | 0x710a24 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 28 | 0x710a24 | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (st... | inferred |
| 29 | 0x710a24 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (st... | inferred |
| 30 | 0x710a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 31 | 0x710a28 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 32 | 0x710a2c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 33 | 0x710a30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x710a30 | if ((unique, 0x31600, 1)) goto (ram, 0x710a3c, 1) |  | (ram, 0x710a3c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x710a38 | (ram, 0x32e120, 8)((unique, 0x1000089e, 8), (unique, 0x100008a6, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000089e, 8), (unique, 0x100008a6, 8) | inferred |
| 36 | 0x710a38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | inferred |
| 37 | 0x710a38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | inferred |
| 38 | 0x710a38 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | inferred |
| 39 | 0x710a38 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x55, 4) | inferred |
| 40 | 0x710a38 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x55, 4) | inferred |
| 41 | 0x710a38 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x55, 4) | inferred |
| 42 | 0x710a38 | (unique, 0x1000089e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000089e, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x710a38 | (unique, 0x100008a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a6, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x710a3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x710a3c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 46 | 0x710a3c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 47 | 0x710a3c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 48 | 0x710a3c | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 49 | 0x710a3c | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4) | inferred |
| 50 | 0x710a3c | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 51 | 0x710a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x710a44 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 53 | 0x710a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 54 | 0x710a48 | (ram, 0x325aa0, 8)((unique, 0x100008ae, 8), (unique, 0x100008b6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100008ae, 8), (unique, 0x100008b6, 8) | inferred |
| 55 | 0x710a48 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | inferred |
| 56 | 0x710a48 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | inferred |
| 57 | 0x710a48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5c, 4) | inferred |
| 58 | 0x710a48 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x5c, 4) | inferred |
| 59 | 0x710a48 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x5c, 4) | inferred |
| 60 | 0x710a48 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x5c, 4) | inferred |
| 61 | 0x710a48 | (unique, 0x100008ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ae, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x710a48 | (unique, 0x100008b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b6, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x710a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008be, 8) | exact |
| 64 | 0x710a4c | (unique, 0x100008be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008be, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x710a54 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 66 | 0x710a58 | *((unique, 0x100008c6, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x4040, 8) | exact |
| 67 | 0x710a58 | (unique, 0x100008c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c6, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x710a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x710a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 70 | 0x710a60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x710a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 72 | 0x710a64 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x710a64 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x69, 4) | inferred |
| 74 | 0x710a64 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x69, 4) | inferred |
| 75 | 0x710a64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | inferred |
| 76 | 0x710a64 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x69, 4) | inferred |
| 77 | 0x710a64 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x69, 4) | inferred |
| 78 | 0x710a64 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x69, 4) | inferred |
| 79 | 0x710a68 | if ((register, 0x4000, 1)) goto (ram, 0x710a80, 1) |  | (ram, 0x710a80, 1), (register, 0x4000, 1) | inferred |
| 80 | 0x710a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x710a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 82 | 0x710a78 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 83 | 0x710a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa9, 8) | inferred |
| 84 | 0x710a7c | (ram, 0x331600, 8)((unique, 0x100008ce, 8)) |  | (ram, 0x331600, 8), (unique, 0x100008ce, 8) | inferred |
| 85 | 0x710a7c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x77, 4) | inferred |
| 86 | 0x710a7c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x77, 4) | inferred |
| 87 | 0x710a7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | inferred |
| 88 | 0x710a7c | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x77, 4) | inferred |
| 89 | 0x710a7c | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x77, 4) | inferred |
| 90 | 0x710a7c | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x77, 4) | inferred |
| 91 | 0x710a7c | (unique, 0x100008ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008ce, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x710a80 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 93 | 0x710a80 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 94 | 0x710a80 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 95 | 0x710a80 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 96 | 0x710a80 | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4) | inferred |
| 97 | 0x710a80 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 98 | 0x710a84 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x710a84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7a, 4) | inferred |
| 100 | 0x710a84 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7a, 4) | inferred |
| 101 | 0x710a84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7a, 4) | inferred |
| 102 | 0x710a84 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x7a, 4) | inferred |
| 103 | 0x710a84 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x7a, 4) | inferred |
| 104 | 0x710a84 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x7a, 4) | inferred |
| 105 | 0x710a88 | if ((register, 0x4000, 1)) goto (ram, 0x710abc, 1) |  | (ram, 0x710abc, 1), (register, 0x4000, 1) | inferred |
| 106 | 0x710a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x710a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x710a90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x710a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 110 | 0x710a94 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x11, 4) | inferred |
| 111 | 0x710a94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 112 | 0x710a94 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x710a94 | if ((unique, 0x30c00, 1)) goto (ram, 0x710abc, 1) |  | (ram, 0x710abc, 1), (unique, 0x30c00, 1) | inferred |
| 114 | 0x710a94 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 115 | 0x710a98 | (register, 0x4048, 8) = int_or((unique, 0x100008d6, 8), (const, 0x20000, 8)) | (register, 0x4048, 8) | (unique, 0x100008d6, 8), (const, 0x20000, 8) | inferred |
| 116 | 0x710a98 | (unique, 0x100008d6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008d6, 8) | (register, 0x4048, 8) | inferred |
| 117 | 0x710a9c | *((unique, 0xc200, 8)) = (unique, 0x100008de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008de, 8) | exact |
| 118 | 0x710a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 119 | 0x710a9c | (unique, 0x100008de, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008de, 8) | (register, 0x4048, 8) | inferred |
| 120 | 0x710aa0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x710aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x710aa8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 123 | 0x710aa8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | inferred |
| 124 | 0x710aa8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | inferred |
| 125 | 0x710aa8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x90, 4) | inferred |
| 126 | 0x710aa8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x90, 4) | inferred |
| 127 | 0x710aa8 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x90, 4) | inferred |
| 128 | 0x710aa8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x90, 4) | inferred |
| 129 | 0x710ab8 | (ram, 0x31ed10, 8)((const, 0x6, 4), (unique, 0x100008e6, 8), (unique, 0x100008ee, 8)) |  | (ram, 0x31ed10, 8), (const, 0x6, 4), (unique, 0x100008e6, 8), (uniq... | inferred |
| 130 | 0x710ab8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x97, 4) | inferred |
| 131 | 0x710ab8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x97, 4) | inferred |
| 132 | 0x710ab8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x97, 4) | inferred |
| 133 | 0x710ab8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x97, 4) | inferred |
| 134 | 0x710ab8 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x97, 4) | inferred |
| 135 | 0x710ab8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x97, 4) | inferred |
| 136 | 0x710ab8 | (unique, 0x100008e6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100008e6, 8) | (register, 0x40a8, 8) | inferred |
| 137 | 0x710ab8 | (unique, 0x100008ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x710abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x710abc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 140 | 0x710abc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 141 | 0x710abc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 142 | 0x710abc | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 143 | 0x710abc | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (st... | inferred |
| 144 | 0x710abc | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (st... | inferred |
| 145 | 0x710abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 146 | 0x710ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x710ac0 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 148 | 0x710ac0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8), (const, 0x1, 8) | inferred |
| 149 | 0x710ac4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014f, 1), (const, 0x0, 1) | inferred |
| 150 | 0x710ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x710c0c, 1) |  | (ram, 0x710c0c, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x710ac4 | (unique, 0x1000014e, 1) = int_right((unique, 0x100008f6, 1), (const, 0x1, 4)) | (unique, 0x1000014e, 1) | (unique, 0x100008f6, 1), (const, 0x1, 4) | inferred |
| 152 | 0x710ac4 | (unique, 0x1000014f, 1) = int_and((unique, 0x1000014e, 1), (const, 0x1, 1)) | (unique, 0x1000014f, 1) | (unique, 0x1000014e, 1), (const, 0x1, 1) | inferred |
| 153 | 0x710ac4 | (unique, 0x100008f6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008f6, 1) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x710ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x710ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 156 | 0x710acc | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 157 | 0x710acc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa6, 4) | inferred |
| 158 | 0x710acc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | inferred |
| 159 | 0x710acc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa6, 4) | inferred |
| 160 | 0x710acc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xa6, 4) | inferred |
| 161 | 0x710acc | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0xa6, 4) | inferred |
| 162 | 0x710acc | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xa6, 4) | inferred |
| 163 | 0x710ad4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 164 | 0x710ad8 | if ((register, 0x108, 1)) goto (ram, 0x710c64, 1) |  | (ram, 0x710c64, 1), (register, 0x108, 1) | inferred |
| 165 | 0x710adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x710adc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x710ae0 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 168 | 0x710ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x710ae4 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 170 | 0x710ae4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000283, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 171 | 0x710ae8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x710aec | if ((register, 0x108, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (register, 0x108, 1) | inferred |
| 173 | 0x710af0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x710af0 | if ((unique, 0x31600, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x710af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x710af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 177 | 0x710afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 178 | 0x710b00 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 179 | 0x710b00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd8, 4) | inferred |
| 180 | 0x710b00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd8, 4) | inferred |
| 181 | 0x710b00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd8, 4) | inferred |
| 182 | 0x710b00 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xd8, 4) | inferred |
| 183 | 0x710b00 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0xd8, 4) | inferred |
| 184 | 0x710b00 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xd8, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xd8, 4) | inferred |
| 185 | 0x710b04 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x710b04 | if ((unique, 0x31400, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (unique, 0x31400, 1) | inferred |
| 187 | 0x710b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x710b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x710b0c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 190 | 0x710b0c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 191 | 0x710b0c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 192 | 0x710b0c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 193 | 0x710b0c | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 194 | 0x710b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x710b18 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 196 | 0x710b18 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c3, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 197 | 0x710b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x710b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 199 | 0x710b20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x710b24 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x338, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x338, 4) | inferred |
| 201 | 0x710b24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf3, 4) | inferred |
| 202 | 0x710b24 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf3, 4) | inferred |
| 203 | 0x710b24 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf3, 4) | inferred |
| 204 | 0x710b24 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0xf3, 4) | inferred |
| 205 | 0x710b24 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0xf3, 4) | inferred |
| 206 | 0x710b24 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xf3, 4) | inferred |
| 207 | 0x710b28 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x710b28 | if ((unique, 0x31400, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x710b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x710b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 211 | 0x710b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x710b38 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 213 | 0x710b38 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f3, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 214 | 0x710b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x710b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 216 | 0x710b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 217 | 0x710b44 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c1, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c1, 4) | inferred |
| 218 | 0x710b44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10d, 4) | inferred |
| 219 | 0x710b44 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | inferred |
| 220 | 0x710b44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10d, 4) | inferred |
| 221 | 0x710b44 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x10d, 4) | inferred |
| 222 | 0x710b44 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x10d, 4) | inferred |
| 223 | 0x710b44 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x10d, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x10d, 4) | inferred |
| 224 | 0x710b48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x710b48 | if ((unique, 0x31400, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (unique, 0x31400, 1) | inferred |
| 226 | 0x710b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x710b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 228 | 0x710b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x710b58 | (unique, 0x10000323, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000323, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 230 | 0x710b58 | (unique, 0xc200, 8) = ptradd((unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 231 | 0x710b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x710b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 233 | 0x710b60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 234 | 0x710b64 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x33a, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x33a, 4) | inferred |
| 235 | 0x710b64 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | inferred |
| 236 | 0x710b64 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x127, 4) | inferred |
| 237 | 0x710b64 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x127, 4) | inferred |
| 238 | 0x710b64 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x127, 4) | inferred |
| 239 | 0x710b64 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x127, 4) | inferred |
| 240 | 0x710b64 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x127, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x127, 4) | inferred |
| 241 | 0x710b68 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x710b68 | if ((unique, 0x31400, 1)) goto (ram, 0x710c10, 1) |  | (ram, 0x710c10, 1), (unique, 0x31400, 1) | inferred |
| 243 | 0x710b6c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x710b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 245 | 0x710b78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x710b78 | (unique, 0x10000353, 8) = ptrsub((register, 0x40b8, 8), (const, 0x5a8, 8)) | (unique, 0x10000353, 8) | (register, 0x40b8, 8), (const, 0x5a8, 8) | inferred |
| 247 | 0x710b78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000353, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000353, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 248 | 0x710b80 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x40b8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x710b88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 250 | 0x710b90 | (ram, 0x32b7f0, 8)((unique, 0x100008f7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008f7, 8) | inferred |
| 251 | 0x710b90 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008f7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 252 | 0x710b9c | (unique, 0x100007fa, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100007fa, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 253 | 0x710b9c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fa, 8), (const, 0x10, 8) | inferred |
| 254 | 0x710ba8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 255 | 0x710bbc | (stack, 0xffffffffffffff94, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0x1, 1) | inferred |
| 256 | 0x710bc0 | (stack, 0xffffffffffffff99, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff99, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x710bc4 | (stack, 0xffffffffffffff97, 2) = piece((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 2) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 258 | 0x710bc4 | (stack, 0xffffffffffffff96, 3) = piece((stack, 0xffffffffffffff97, 2), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 3) | (stack, 0xffffffffffffff97, 2), (stack, 0xffffffffffffff96, 1) | inferred |
| 259 | 0x710bc4 | (stack, 0xffffffffffffff95, 4) = piece((stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1) | inferred |
| 260 | 0x710bc4 | (stack, 0xffffffffffffff95, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff95, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x710bc4 | (stack, 0xffffffffffffff96, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x710bc4 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 263 | 0x710bc4 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 264 | 0x710bc8 | (ram, 0x325aa0, 8)((unique, 0x10000907, 8), (unique, 0x1000090f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000907, 8), (unique, 0x1000090f, 8) | inferred |
| 265 | 0x710bc8 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x1000087a, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000087a, 8), (const, 0x170, 4) | inferred |
| 266 | 0x710bc8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000892, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000892, 8), (const, 0x170, 4) | inferred |
| 267 | 0x710bc8 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000089a, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000089a, 4), (const, 0x170, 4) | inferred |
| 268 | 0x710bc8 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x170, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x170, 4) | inferred |
| 269 | 0x710bc8 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x170, 4) | inferred |
| 270 | 0x710bc8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x170, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x170, 4) | inferred |
| 271 | 0x710bc8 | (unique, 0x1000087a, 8) = copy((unique, 0x100008ff, 8)) | (unique, 0x1000087a, 8) | (unique, 0x100008ff, 8) | inferred |
| 272 | 0x710bc8 | (unique, 0x10000892, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000892, 8) | (register, 0x40b8, 8) | inferred |
| 273 | 0x710bc8 | (unique, 0x1000089a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000089a, 4) | (register, 0x4000, 4) | inferred |
| 274 | 0x710bc8 | (unique, 0x100008ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ff, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x710bc8 | (unique, 0x10000907, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000907, 8) | (register, 0x40b8, 8) | inferred |
| 276 | 0x710bc8 | (unique, 0x1000090f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000090f, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x710bcc | (stack, 0xffffffffffffff96, 3) = subpiece((stack, 0xffffffffffffff95, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff96, 3) | (stack, 0xffffffffffffff95, 4), (const, 0x1, 8) | inferred |
| 278 | 0x710bcc | (stack, 0xffffffffffffff95, 4) = piece((stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff96, 3), (stack, 0xffffffffffffff95, 1) | inferred |
| 279 | 0x710bcc | (stack, 0xffffffffffffff95, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff95, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x710bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x710bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 282 | 0x710bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 283 | 0x710bdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x710bdc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x1000039b, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 285 | 0x710bdc | (unique, 0xc200, 8) = ptradd((unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 286 | 0x710be0 | (ram, 0x710dc4, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x710dc4, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 287 | 0x710be0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x187, 4) | inferred |
| 288 | 0x710be0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x187, 4) | inferred |
| 289 | 0x710be0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x187, 4) | inferred |
| 290 | 0x710be0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x187, 4) | inferred |
| 291 | 0x710be0 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x187, 4) | inferred |
| 292 | 0x710be0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x187, 4) | inferred |
| 293 | 0x710bec | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 294 | 0x710bec | if ((unique, 0x31600, 1)) goto (ram, 0x710bf8, 1) |  | (ram, 0x710bf8, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x710bec | (unique, 0x1000088a, 8) = copy((unique, 0x10000917, 8)) | (unique, 0x1000088a, 8) | (unique, 0x10000917, 8) | inferred |
| 296 | 0x710bec | (unique, 0x10000917, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000917, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x710bf4 | (ram, 0x32e120, 8)((unique, 0x1000091f, 8), (unique, 0x10000927, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000091f, 8), (unique, 0x10000927, 8) | inferred |
| 298 | 0x710bf4 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x10000882, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x10000882, 8), (const, 0x190, 4) | inferred |
| 299 | 0x710bf4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x190, 4) | inferred |
| 300 | 0x710bf4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x190, 4) | inferred |
| 301 | 0x710bf4 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x190, 4) | inferred |
| 302 | 0x710bf4 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x190, 4) | inferred |
| 303 | 0x710bf4 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x190, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x190, 4) | inferred |
| 304 | 0x710bf4 | (unique, 0x10000882, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000882, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x710bf4 | (unique, 0x1000091f, 8) = cast((stack, 0xffffffffffffff88, 8)) | (unique, 0x1000091f, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 306 | 0x710bf4 | (unique, 0x10000927, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000927, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x710bf8 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000088a, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000088a, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 308 | 0x710bf8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 309 | 0x710bf8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 310 | 0x710bf8 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 311 | 0x710bf8 | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4) | inferred |
| 312 | 0x710bf8 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 313 | 0x710bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 314 | 0x710bfc | (ram, 0x330470, 8)((unique, 0x1000092f, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000092f, 8) | inferred |
| 315 | 0x710bfc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x199, 4) | inferred |
| 316 | 0x710bfc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x199, 4) | inferred |
| 317 | 0x710bfc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x199, 4) | inferred |
| 318 | 0x710bfc | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x199, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x199, 4) | inferred |
| 319 | 0x710bfc | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x199, 4) | inferred |
| 320 | 0x710bfc | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x199, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x199, 4) | inferred |
| 321 | 0x710bfc | (unique, 0x1000092f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092f, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x710c00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x710c00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 324 | 0x710c04 | (unique, 0x100007a3, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100007a3, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 325 | 0x710c04 | if ((unique, 0x100007a3, 1)) goto (ram, 0x710c18, 1) |  | (ram, 0x710c18, 1), (unique, 0x100007a3, 1) | inferred |
| 326 | 0x710c04 | (unique, 0x100007a4, 4) = phi((register, 0x4000, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100007a4, 4) | (register, 0x4000, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 327 | 0x710c04 | (unique, 0x100007a8, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100007a8, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 328 | 0x710c04 | (unique, 0x100007b0, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100007b0, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 329 | 0x710c04 | (unique, 0x100007b8, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x100007b8, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 330 | 0x710c04 | (unique, 0x100007bc, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (unique, 0x100007bc, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 331 | 0x710c04 | (unique, 0x100007bd, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (unique, 0x100007bd, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (st... | inferred |
| 332 | 0x710c04 | (unique, 0x100007c1, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (unique, 0x100007c1, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (st... | inferred |
| 333 | 0x710c04 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 334 | 0x710c0c | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 335 | 0x710c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 336 | 0x710c10 | (register, 0x40a8, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 337 | 0x710c10 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 338 | 0x710c10 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 339 | 0x710c10 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 340 | 0x710c10 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1), (st... | inferred |
| 341 | 0x710c10 | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4), (st... | inferred |
| 342 | 0x710c10 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1), (st... | inferred |
| 343 | 0x710c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 344 | 0x710c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x710c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 346 | 0x710c1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x710c1c | (unique, 0x100003d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 348 | 0x710c1c | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 349 | 0x710c1c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 350 | 0x710c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f3, 8), (const, 0x18, 8) | inferred |
| 351 | 0x710c20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x710c20 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x710c20 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 354 | 0x710c20 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 355 | 0x710c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 356 | 0x710c24 | (unique, 0x10000443, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 357 | 0x710c24 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 358 | 0x710c24 | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 359 | 0x710c24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000463, 8), (const, 0x8, 8) | inferred |
| 360 | 0x710c28 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 361 | 0x710c2c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 362 | 0x710c30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 363 | 0x710c30 | (unique, 0x3b500, 8) = phi((unique, 0x1000086a, 8), (unique, 0x10000872, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086a, 8), (unique, 0x10000872, 8) | inferred |
| 364 | 0x710c30 | (unique, 0x1000086a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000086a, 8) | (unique, 0x23700, 8) | inferred |
| 365 | 0x710c30 | (unique, 0x10000872, 8) = copy((unique, 0x10000937, 8)) | (unique, 0x10000872, 8) | (unique, 0x10000937, 8) | inferred |
| 366 | 0x710c30 | (unique, 0x10000937, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000937, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x710c34 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000831, 8) | exact |
| 368 | 0x710c34 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 369 | 0x710c34 | (unique, 0x10000483, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 370 | 0x710c34 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x710c34 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 372 | 0x710c34 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000049b, 8), (const, 0x4, 8) | inferred |
| 373 | 0x710c34 | (unique, 0x10000812, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 374 | 0x710c34 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000812, 8), (const, 0x0, 8) | inferred |
| 375 | 0x710c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x710c38 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 377 | 0x710c38 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 378 | 0x710c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 379 | 0x710c3c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 380 | 0x710c3c | if ((unique, 0x31600, 1)) goto (ram, 0x710c58, 1) |  | (ram, 0x710c58, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x710c40 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 382 | 0x710c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 383 | 0x710c44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x710c44 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 385 | 0x710c44 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 386 | 0x710c44 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 387 | 0x710c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000503, 8), (const, 0x18, 8) | inferred |
| 388 | 0x710c48 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 389 | 0x710c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 390 | 0x710c4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x710c4c | (unique, 0x10000523, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x710c4c | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 393 | 0x710c4c | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 394 | 0x710c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000543, 8), (const, 0x18, 8) | inferred |
| 395 | 0x710c50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 396 | 0x710c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 397 | 0x710c54 | branch((ram, 0x710c70, 1)) |  | (ram, 0x710c70, 1) | inferred |
| 398 | 0x710c58 | *((unique, 0x10000839, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000839, 8), (unique, 0x47c00, 4) | exact |
| 399 | 0x710c58 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 400 | 0x710c58 | (unique, 0x10000563, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x710c58 | (unique, 0x10000573, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 402 | 0x710c58 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 403 | 0x710c58 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 404 | 0x710c58 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 405 | 0x710c58 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 406 | 0x710c58 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 407 | 0x710c58 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005ab, 8), (const, 0x8, 8) | inferred |
| 408 | 0x710c58 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x8, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005bb, 8), (const, 0x8, 8) | inferred |
| 409 | 0x710c58 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 410 | 0x710c58 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 411 | 0x710c58 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100005f3, 8), (const, 0x4, 8) | inferred |
| 412 | 0x710c58 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 413 | 0x710c58 | (unique, 0x10000839, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x1000081a, 8), (const, 0x0, 8) | inferred |
| 414 | 0x710c5c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 415 | 0x710c5c | (unique, 0x1000060b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 416 | 0x710c5c | (unique, 0x1000061b, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x1000060b, 8), (const, 0x0, 8) | inferred |
| 417 | 0x710c5c | (unique, 0x1000062b, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 418 | 0x710c5c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x8, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000062b, 8), (const, 0x8, 8) | inferred |
| 419 | 0x710c5c | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 420 | 0x710c5c | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 421 | 0x710c5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065b, 8), (const, 0x8, 8) | inferred |
| 422 | 0x710c60 | branch((ram, 0x710c70, 1)) |  | (ram, 0x710c70, 1) | inferred |
| 423 | 0x710c64 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 424 | 0x710c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x710c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 426 | 0x710c70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x710c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 428 | 0x710c78 | (register, 0x108, 1) = int_equal((unique, 0x100007a4, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x100007a4, 4), (const, 0xffffffff, 4) | inferred |
| 429 | 0x710c7c | if ((register, 0x108, 1)) goto (ram, 0x710c8c, 1) |  | (ram, 0x710c8c, 1), (register, 0x108, 1) | inferred |
| 430 | 0x710c84 | (ram, 0x32e100, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x32e100, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 431 | 0x710c84 | (register, 0x4010, 1) = subpiece((unique, 0x100007a4, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (unique, 0x100007a4, 4), (const, 0x0, 4) | inferred |
| 432 | 0x710c84 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100007a8, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100007a8, 8), (const, 0x1b0, 4) | inferred |
| 433 | 0x710c84 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100007b0, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100007b0, 8), (const, 0x1b0, 4) | inferred |
| 434 | 0x710c84 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100007b8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100007b8, 4), (const, 0x1b0, 4) | inferred |
| 435 | 0x710c84 | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x100007bc, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100007bc, 1), (const, 0x1b0, 4) | inferred |
| 436 | 0x710c84 | (stack, 0xffffffffffffff95, 4) = indirect((unique, 0x100007bd, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff95, 4) | (unique, 0x100007bd, 4), (const, 0x1b0, 4) | inferred |
| 437 | 0x710c84 | (stack, 0xffffffffffffff99, 1) = indirect((unique, 0x100007c1, 1), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff99, 1) | (unique, 0x100007c1, 1), (const, 0x1b0, 4) | inferred |
| 438 | 0x710c88 | branch((ram, 0x710c90, 1)) |  | (ram, 0x710c90, 1) | inferred |
| 439 | 0x710c8c | (ram, 0x323680, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 440 | 0x710c8c | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100007a8, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100007a8, 8), (const, 0x27e, 4) | inferred |
| 441 | 0x710c8c | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100007b0, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100007b0, 8), (const, 0x27e, 4) | inferred |
| 442 | 0x710c8c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100007b8, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100007b8, 4), (const, 0x27e, 4) | inferred |
| 443 | 0x710c8c | (stack, 0xffffffffffffff94, 1) = indirect((unique, 0x100007bc, 1), (const, 0x27e, 4)) | (stack, 0xffffffffffffff94, 1) | (unique, 0x100007bc, 1), (const, 0x27e, 4) | inferred |
| 444 | 0x710c8c | (stack, 0xffffffffffffff95, 4) = indirect((unique, 0x100007bd, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff95, 4) | (unique, 0x100007bd, 4), (const, 0x27e, 4) | inferred |
| 445 | 0x710c8c | (stack, 0xffffffffffffff99, 1) = indirect((unique, 0x100007c1, 1), (const, 0x27e, 4)) | (stack, 0xffffffffffffff99, 1) | (unique, 0x100007c1, 1), (const, 0x27e, 4) | inferred |
| 446 | 0x710c90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 447 | 0x710c90 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 448 | 0x710c90 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 449 | 0x710c90 | (stack, 0xffffffffffffff94, 1) = phi((stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1) | inferred |
| 450 | 0x710c90 | (stack, 0xffffffffffffff95, 4) = phi((stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (stack, 0xffffffffffffff95, 4) | inferred |
| 451 | 0x710c90 | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 452 | 0x710c94 | (ram, 0x327ad0, 8)((register, 0x4008, 8)) |  | (ram, 0x327ad0, 8), (register, 0x4008, 8) | inferred |
| 453 | 0x710c94 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b4, 4) | inferred |
| 454 | 0x710c94 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b4, 4) | inferred |
| 455 | 0x710c94 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4) | inferred |
| 456 | 0x710c94 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1b4, 4) | inferred |
| 457 | 0x710c94 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x1b4, 4) | inferred |
| 458 | 0x710c94 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x1b4, 4) | inferred |
| 459 | 0x710ca0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 460 | 0x710ca0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1b9, 4) | inferred |
| 461 | 0x710ca0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4) | inferred |
| 462 | 0x710ca0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b9, 4) | inferred |
| 463 | 0x710ca0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1b9, 4) | inferred |
| 464 | 0x710ca0 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x1b9, 4) | inferred |
| 465 | 0x710ca0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x1b9, 4) | inferred |
| 466 | 0x710ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000849, 8) | exact |
| 467 | 0x710ca4 | (unique, 0x10000683, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 468 | 0x710ca4 | (unique, 0x10000822, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 469 | 0x710ca4 | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000822, 8), (const, 0x0, 8) | inferred |
| 470 | 0x710ca4 | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 471 | 0x710cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x710cac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 473 | 0x710cb0 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 474 | 0x710cb0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c1, 4) | inferred |
| 475 | 0x710cb0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1c1, 4) | inferred |
| 476 | 0x710cb0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4) | inferred |
| 477 | 0x710cb0 | (stack, 0xffffffffffffff94, 1) = indirect((stack, 0xffffffffffffff94, 1), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff94, 1) | (stack, 0xffffffffffffff94, 1), (const, 0x1c1, 4) | inferred |
| 478 | 0x710cb0 | (stack, 0xffffffffffffff95, 4) = indirect((stack, 0xffffffffffffff95, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff95, 4) | (stack, 0xffffffffffffff95, 4), (const, 0x1c1, 4) | inferred |
| 479 | 0x710cb0 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x1c1, 4) | inferred |
| 480 | 0x710cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x710cb4 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 482 | 0x710cb4 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 483 | 0x710cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000069b, 8), (const, 0x28, 8) | inferred |
| 484 | 0x710cb8 | (register, 0x4040, 8) = int_and((unique, 0x1000093f, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x1000093f, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 485 | 0x710cb8 | (unique, 0x1000093f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000093f, 8) | (register, 0x4040, 8) | inferred |
| 486 | 0x710cbc | *((unique, 0xc200, 8)) = (unique, 0x10000947, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000947, 8) | exact |
| 487 | 0x710cbc | (unique, 0x100006b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 488 | 0x710cbc | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 489 | 0x710cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c3, 8), (const, 0x28, 8) | inferred |
| 490 | 0x710cbc | (unique, 0x10000947, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000947, 8) | (register, 0x4040, 8) | inferred |
| 491 | 0x710cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x710cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 493 | 0x710cc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 494 | 0x710cc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x59c, 8) | inferred |
| 495 | 0x710cc8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 496 | 0x710ccc | if ((register, 0x108, 1)) goto (ram, 0x710cd8, 1) |  | (ram, 0x710cd8, 1), (register, 0x108, 1) | inferred |
| 497 | 0x710cd4 | *((unique, 0xbe00, 8)) = (const, 0x3a98, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3a98, 2) | exact |
| 498 | 0x710cd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x59c, 8) | inferred |
| 499 | 0x710ce0 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x32, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x32, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -107 | local_6b | undefined4 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7109e0\n0x710a0c"]
    BB1["Block 1\n0x710a10\n0x710a14"]
    BB2["Block 2\n0x710a18\n0x710a20"]
    BB3["Block 3\n0x710a24\n0x710a30"]
    BB4["Block 4\n0x710a34\n0x710a38"]
    BB5["Block 5\n0x710a3c\n0x710a68"]
    BB6["Block 6\n0x710a6c\n0x710a7c"]
    BB7["Block 7\n0x710a80\n0x710a88"]
    BB8["Block 8\n0x710a8c\n0x710a94"]
    BB9["Block 9\n0x710a98\n0x710ab8"]
    BB10["Block 10\n0x710abc\n0x710ac4"]
    BB11["Block 11\n0x710c0c\n0x710c0c"]
    BB12["Block 12\n0x710ac8\n0x710ad8"]
    BB13["Block 13\n0x710adc\n0x710aec"]
    BB14["Block 14\n0x710af0\n0x710af0"]
    BB15["Block 15\n0x710af4\n0x710b04"]
    BB16["Block 16\n0x710b08\n0x710b28"]
    BB17["Block 17\n0x710b2c\n0x710b48"]
    BB18["Block 18\n0x710b4c\n0x710b68"]
    BB19["Block 19\n0x710b6c\n0x710bec"]
    BB20["Block 20\n0x710bf0\n0x710bf4"]
    BB21["Block 21\n0x710bf8\n0x710c04"]
    BB22["Block 22\n0x710c10\n0x710c14"]
    BB23["Block 23\n0x710c64\n0x710c6c"]
    BB24["Block 24\n0x710c04\n0x710c04"]
    BB25["Block 25\n0x710c18\n0x710c30"]
    BB26["Block 26\n0x710c30\n0x710c30"]
    BB27["Block 27\n0x710c30\n0x710c3c"]
    BB28["Block 28\n0x710c58\n0x710c60"]
    BB29["Block 29\n0x710c40\n0x710c54"]
    BB30["Block 30\n0x710c70\n0x710c7c"]
    BB31["Block 31\n0x710c8c\n0x710c8c"]
    BB32["Block 32\n0x710c80\n0x710c88"]
    BB33["Block 33\n0x710c90\n0x710ccc"]
    BB34["Block 34\n0x710cd0\n0x710cd4"]
    BB35["Block 35\n0x710cd8\n0x710ce8"]
    BB36["Block 36\n0x710cec\n0x710cf0"]
    BB37["Block 37\n0x710cf4\n0x710cf8"]
    BB38["Block 38\n0x710cfc\n0x710d08"]
    BB39["Block 39\n0x710d0c\n0x710d34"]
    BB40["Block 40\n0x710d34\n0x710d34"]
    BB41["Block 41\n0x710d34\n0x710d54"]
    BB42["Block 42\n0x710d58\n0x710d68"]
    BB43["Block 43\n0x710d6c\n0x710dc0"]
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
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7109e0 | 0x710a0c | 0 | 2 |
| 1 | 0x710a10 | 0x710a14 | 1 | 2 |
| 2 | 0x710a18 | 0x710a20 | 1 | 1 |
| 3 | 0x710a24 | 0x710a30 | 3 | 2 |
| 4 | 0x710a34 | 0x710a38 | 1 | 1 |
| 5 | 0x710a3c | 0x710a68 | 2 | 2 |
| 6 | 0x710a6c | 0x710a7c | 1 | 1 |
| 7 | 0x710a80 | 0x710a88 | 2 | 2 |
| 8 | 0x710a8c | 0x710a94 | 1 | 2 |
| 9 | 0x710a98 | 0x710ab8 | 1 | 1 |
| 10 | 0x710abc | 0x710ac4 | 3 | 2 |
| 11 | 0x710c0c | 0x710c0c | 1 | 1 |
| 12 | 0x710ac8 | 0x710ad8 | 1 | 2 |
| 13 | 0x710adc | 0x710aec | 1 | 2 |
| 14 | 0x710af0 | 0x710af0 | 1 | 2 |
| 15 | 0x710af4 | 0x710b04 | 1 | 2 |
| 16 | 0x710b08 | 0x710b28 | 1 | 2 |
| 17 | 0x710b2c | 0x710b48 | 1 | 2 |
| 18 | 0x710b4c | 0x710b68 | 1 | 2 |
| 19 | 0x710b6c | 0x710bec | 1 | 2 |
| 20 | 0x710bf0 | 0x710bf4 | 1 | 1 |
| 21 | 0x710bf8 | 0x710c04 | 2 | 1 |
| 22 | 0x710c10 | 0x710c14 | 7 | 1 |
| 23 | 0x710c64 | 0x710c6c | 1 | 1 |
| 24 | 0x710c04 | 0x710c04 | 3 | 2 |
| 25 | 0x710c18 | 0x710c30 | 1 | 2 |
| 26 | 0x710c30 | 0x710c30 | 1 | 1 |
| 27 | 0x710c30 | 0x710c3c | 2 | 2 |
| 28 | 0x710c58 | 0x710c60 | 1 | 1 |
| 29 | 0x710c40 | 0x710c54 | 1 | 1 |
| 30 | 0x710c70 | 0x710c7c | 3 | 2 |
| 31 | 0x710c8c | 0x710c8c | 1 | 1 |
| 32 | 0x710c80 | 0x710c88 | 1 | 1 |
| 33 | 0x710c90 | 0x710ccc | 2 | 2 |
| 34 | 0x710cd0 | 0x710cd4 | 1 | 1 |
| 35 | 0x710cd8 | 0x710ce8 | 2 | 2 |
| 36 | 0x710cec | 0x710cf0 | 1 | 1 |
| 37 | 0x710cf4 | 0x710cf8 | 2 | 2 |
| 38 | 0x710cfc | 0x710d08 | 1 | 1 |
| 39 | 0x710d0c | 0x710d34 | 2 | 2 |
| 40 | 0x710d34 | 0x710d34 | 1 | 1 |
| 41 | 0x710d34 | 0x710d54 | 2 | 2 |
| 42 | 0x710d58 | 0x710d68 | 1 | 1 |
| 43 | 0x710d6c | 0x710dc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7109e0\n0x710a0f"]
    BB1["Block 1\n0x710a10\n0x710a17"]
    BB2["Block 2\n0x710a18\n0x710a23"]
    BB3["Block 3\n0x710a24\n0x710a33"]
    BB4["Block 4\n0x710a34\n0x710a3b"]
    BB5["Block 5\n0x710a3c\n0x710a6b"]
    BB6["Block 6\n0x710a6c\n0x710a7f"]
    BB7["Block 7\n0x710a80\n0x710a8b"]
    BB8["Block 8\n0x710a8c\n0x710a97"]
    BB9["Block 9\n0x710a98\n0x710abb"]
    BB10["Block 10\n0x710abc\n0x710ac7"]
    BB11["Block 11\n0x710ac8\n0x710adb"]
    BB12["Block 12\n0x710adc\n0x710aef"]
    BB13["Block 13\n0x710af0\n0x710af3"]
    BB14["Block 14\n0x710af4\n0x710b07"]
    BB15["Block 15\n0x710b08\n0x710b2b"]
    BB16["Block 16\n0x710b2c\n0x710b4b"]
    BB17["Block 17\n0x710b4c\n0x710b6b"]
    BB18["Block 18\n0x710b6c\n0x710bef"]
    BB19["Block 19\n0x710bf0\n0x710bf7"]
    BB20["Block 20\n0x710bf8\n0x710c07"]
    BB21["Block 21\n0x710c08\n0x710c0b"]
    BB22["Block 22\n0x710c0c\n0x710c0f"]
    BB23["Block 23\n0x710c10\n0x710c17"]
    BB24["Block 24\n0x710c18\n0x710c3f"]
    BB25["Block 25\n0x710c40\n0x710c57"]
    BB26["Block 26\n0x710c58\n0x710c63"]
    BB27["Block 27\n0x710c64\n0x710c6f"]
    BB28["Block 28\n0x710c70\n0x710c7f"]
    BB29["Block 29\n0x710c80\n0x710c8b"]
    BB30["Block 30\n0x710c8c\n0x710c8f"]
    BB31["Block 31\n0x710c90\n0x710ccf"]
    BB32["Block 32\n0x710cd0\n0x710cd7"]
    BB33["Block 33\n0x710cd8\n0x710ceb"]
    BB34["Block 34\n0x710cec\n0x710cf3"]
    BB35["Block 35\n0x710cf4\n0x710cfb"]
    BB36["Block 36\n0x710cfc\n0x710d0b"]
    BB37["Block 37\n0x710d0c\n0x710d57"]
    BB38["Block 38\n0x710d58\n0x710d6b"]
    BB39["Block 39\n0x710d6c\n0x710dc3"]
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
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7109e0 | 0x710a0f | 12 |
| 1 | 0x710a10 | 0x710a17 | 2 |
| 2 | 0x710a18 | 0x710a23 | 3 |
| 3 | 0x710a24 | 0x710a33 | 4 |
| 4 | 0x710a34 | 0x710a3b | 2 |
| 5 | 0x710a3c | 0x710a6b | 12 |
| 6 | 0x710a6c | 0x710a7f | 5 |
| 7 | 0x710a80 | 0x710a8b | 3 |
| 8 | 0x710a8c | 0x710a97 | 3 |
| 9 | 0x710a98 | 0x710abb | 9 |
| 10 | 0x710abc | 0x710ac7 | 3 |
| 11 | 0x710ac8 | 0x710adb | 5 |
| 12 | 0x710adc | 0x710aef | 5 |
| 13 | 0x710af0 | 0x710af3 | 1 |
| 14 | 0x710af4 | 0x710b07 | 5 |
| 15 | 0x710b08 | 0x710b2b | 9 |
| 16 | 0x710b2c | 0x710b4b | 8 |
| 17 | 0x710b4c | 0x710b6b | 8 |
| 18 | 0x710b6c | 0x710bef | 33 |
| 19 | 0x710bf0 | 0x710bf7 | 2 |
| 20 | 0x710bf8 | 0x710c07 | 4 |
| 21 | 0x710c08 | 0x710c0b | 1 |
| 22 | 0x710c0c | 0x710c0f | 1 |
| 23 | 0x710c10 | 0x710c17 | 2 |
| 24 | 0x710c18 | 0x710c3f | 10 |
| 25 | 0x710c40 | 0x710c57 | 6 |
| 26 | 0x710c58 | 0x710c63 | 3 |
| 27 | 0x710c64 | 0x710c6f | 3 |
| 28 | 0x710c70 | 0x710c7f | 4 |
| 29 | 0x710c80 | 0x710c8b | 3 |
| 30 | 0x710c8c | 0x710c8f | 1 |
| 31 | 0x710c90 | 0x710ccf | 16 |
| 32 | 0x710cd0 | 0x710cd7 | 2 |
| 33 | 0x710cd8 | 0x710ceb | 5 |
| 34 | 0x710cec | 0x710cf3 | 2 |
| 35 | 0x710cf4 | 0x710cfb | 2 |
| 36 | 0x710cfc | 0x710d0b | 4 |
| 37 | 0x710d0c | 0x710d57 | 19 |
| 38 | 0x710d58 | 0x710d6b | 5 |
| 39 | 0x710d6c | 0x710dc3 | 22 |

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
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 10 | 22 |
| 12 | 23 |
| 10 | 24 |
| 24 | 25 |
| 27 | 28 |
| 27 | 29 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 41 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarSetPedInAsPassenger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100008c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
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
| global_write | addr: (unique, 0x10000839, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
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
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    ProcessPed -->|"call"| ComputePassengerIndexFromCarDoor_callee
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
    AddPassenger_callee["AddPassenger"]
    ProcessPed -->|"call"| AddPassenger_callee
    AddPassenger_callee["AddPassenger"]
    ProcessPed -->|"call"| AddPassenger_callee
    UpdateStatEnteringVehicle_callee["UpdateStatEnteringVehicle"]
    ProcessPed -->|"call"| UpdateStatEnteringVehicle_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    ProcessPed -->|"call"| ClearGettingInFlags_callee
    RemoveWeaponWhenEnteringVehicle_callee["RemoveWeaponWhenEnteringVehicle"]
    ProcessPed -->|"call"| RemoveWeaponWhenEnteringVehicle_callee
    RemoveGetInAnims_callee["RemoveGetInAnims"]
    ProcessPed -->|"call"| RemoveGetInAnims_callee
    AddInCarAnim_callee["AddInCarAnim"]
    ProcessPed -->|"call"| AddInCarAnim_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ProcessPed -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    ProcessPed -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x327860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x710a20` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x710a38` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x710a48` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x710a64` | No | Yes | IsPlayer |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x710a7c` | No | Yes | ClearAdrenaline |
| `IsPlayer` | `CPed` | `0x328750` | `0x710a84` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x710aa8` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x710ab8` | No | Yes | ReportCrime |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x710acc` | No | Yes | ComputePassengerIndexFromCarDoor |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x710b00` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x710b24` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x710b44` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x710b64` | No | Yes | FindActiveTaskByType |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x710b80` | No | Yes | ComputeTargetDoorToExit |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x710b90` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x710bc8` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` | `0x710be0` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x710bf4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x710bfc` | No | Yes | ~CTask |
| `AddPassenger` | `CVehicle` | `0x32e100` | `0x710c84` | No | Yes | AddPassenger |
| `AddPassenger` | `CVehicle` | `0x323680` | `0x710c8c` | No | Yes | AddPassenger |
| `UpdateStatEnteringVehicle` | `CPed` | `0x327ad0` | `0x710c94` | No | Yes | UpdateStatEnteringVehicle |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x710ca0` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x710cb0` | Yes | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x710ce0` | No | Yes | SetPedState |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x710cf0` | No | Yes | ClearGettingInFlags |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x32e790` | `0x710d14` | No | Yes | RemoveWeaponWhenEnteringVehicle |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x31a800` | `0x710d3c` | No | Yes | RemoveGetInAnims |
| `AddInCarAnim` | `CCarEnterExit` | `0x331830` | `0x710d4c` | No | Yes | AddInCarAnim |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x710d68` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x710d74` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x710d88` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x710d9c` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ce0` | — | — | DATA | No | Yes |
| `0x32786c` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | COMPUTED_CALL | Yes | Yes |
| `0x881170` | — | — | INDIRECTION | No | Yes |
| `0x8f40b8` | — | — | DATA | No | Yes |
| `0x937158` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarSetPedInAsPassenger`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedInAsPassenger {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        ~CTaskSimpleCarSetPedInAsPassenger()
        ProcessPed()
        CTaskSimpleCarSetPedInAsPassenger()
        CTaskSimpleCarSetPedInAsPassenger()
        virtual ~CTaskSimpleCarSetPedInAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937100`
