# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEnterCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fe320` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEnterCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 482 |
| **Body Range** | `0x6fe320` .. `0x6feaa7` |

## Function Metadata

**Comment:**

TaskCar.cpp:2144
DWARF DIE: efa930
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fe320
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CTask * CreateSubTask(CTaskComplexEnterCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: PositionPedOutOfCollision @ 0x3283e0 | CTaskSimpleCarSetPedOut
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: CEventCopCarBeingStolen @ 0x320dc0 | CEventCopCarBeingStolen
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventCopCarBeingStolen @ 0x31b580 | CEventCopCarBeingStolen
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplexGoToCarDoorAndStandStill @ 0x328420 | CTaskComplexGoToCarDoorAndStandStill
 * CALLEE: CTaskSimpleCarAlign @ 0x31f450 | CTaskSimpleCarAlign
 * CALLEE: CTaskSimpleCarOpenDoorFromOutside @ 0x322dc0 | CTaskSimpleCarOpenDoorFromOutside
 * CALLEE: CTaskSimpleCarOpenLockedDoorFromOutside @ 0x326460 | CTaskSimpleCarOpenLockedDoorFromOutside
 * CALLEE: CTaskSimplePickUpBike @ 0x321830 | CTaskSimplePickUpBike
 * CALLEE: CTaskSimpleCarCloseDoorFromInside @ 0x3286b0 | CTaskSimpleCarCloseDoorFromInside
 * CALLEE: CTaskSimpleCarCloseDoorFromOutside @ 0x321ac0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: CTaskSimpleCarGetIn @ 0x32d3d0 | CTaskSimpleCarGetIn
 * CALLEE: CTaskSimpleCarShuffle @ 0x325e40 | CTaskSimpleCarShuffle
 * CALLEE: CTaskSimpleCarWaitForDoorNotToBeInUse @ 0x322fe0 | CTaskSimpleCarWaitForDoorNotToBeInUse
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: AnimationId | AnimationId
 * TYPE: CVehicle * * | CVehicle
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:2144
   DWARF DIE: efa930
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCar::CreateSubTask(CTaskComplexEnterCar *this,int iSubTaskType,CPed *pPed)

{
  bool bVar1;
  Bool8 BVar2;
  uint uVar3;
  uint32 uVar4;
  CTaskComplexFallAndGetUp *this_00;
  CEventGroup *this_01;
  CPedGroup *pCVar5;
  CEvent *this_02;
  GxtChar *pHelpMsg;
  CTask *this_03;
  CTaskSimpleStandStill *this_04;
  CPlayerPed *pCVar6;
  AnimationId animID;
  CVehicle **ppAddress;
  CTask **ppAddress_00;
  byte bVar7;
  CFlags CVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CTaskComplexGoToCarDoorAndStandStill *this_05;
  undefined1[8] local_60 [8];
  float local_58;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_05 = (CTaskComplexGoToCarDoorAndStandStill *)0x0;
  if (iSubTaskType < 0x2c0) {
    if (iSubTaskType == 200) {
      this_03 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_03);
      ((CTask *)&this_03->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      return this_03;
    }
    if (iSubTaskType == 0xcb) {
      this_04 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_04,0,false,false,8.0);
      return (CTask *)this_04;
    }
    if (iSubTaskType != 0xd0) {
      return (CTask *)(CTaskComplexGoToCarDoorAndStandStill *)0x0;
    }
    uVar3 = this->m_iTargetDoor;
    this_00 = CTask::operator_new(0x28);
    if ((uVar3 & 0xfffffffe) == 10) {
      animID = ANIM_STD_HIGHIMPACT_RIGHT;
    }
    else {
      animID = ANIM_STD_HIGHIMPACT_LEFT;
    }
    CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_00,animID,ANIM_STD_PED,2000);
    pCVar6 = FindPlayerPed(-1);
    if (pCVar6 == (CPlayerPed *)pPed) {
      CPlayerInfo::SetLastTargetVehicle
                (CWorld::Players + CWorld::PlayerInFocus,this->m_pTargetVehicle);
    }
    if ((pPed != (CPed *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (pPed->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    }
    if (this->m_pTargetVehicle == (CVehicle *)0x0) {
      return (CTask *)this_00;
    }
    CTaskSimpleCarSetPedOut::PositionPedOutOfCollision
              (pPed,this->m_pTargetVehicle,this->m_iTargetDoor);
    pCVar9 = this->m_pTargetVehicle;
    if (pCVar9 == (CVehicle *)0x0) {
      return (CTask *)this_00;
    }
    pCVar9->m_nNumGettingIn = pCVar9->m_nNumGettingIn - this->m_nNumGettingInSet;
    this->m_nNumGettingInSet = '\0';
    CVehicle::ClearGettingInFlags(this->m_pTargetVehicle,this->m_nDoorFlagsSet);
    this->m_nDoorFlagsSet = '\0';
    uVar3 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[0x27])(this->m_pTargetVehicle,(ulong)(uint)this->m_iTargetDoor);
    if ((uVar3 & 1) != 0) {
      return (CTask *)this_00;
    }
    if (this->m_pTargetVehicle->m_baseVehicleType != 0) {
      return (CTask *)this_00;
    }
    uVar4 = CDamageManager::GetDoorStatus
                      ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
    if ((uVar4 != 0) &&
       (uVar4 = CDamageManager::GetDoorStatus
                          ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
       uVar4 != 2)) {
      return (CTask *)this_00;
    }
                    /* Begin: lexical_block_11
                       Unresolved local var: uint32 nStatus@[???] */
    uVar4 = CDamageManager::GetDoorStatus
                      ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
    CDamageManager::SetDoorStatus
              ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar4 + 1);
    return (CTask *)this_00;
  }
  switch(iSubTaskType) {
  case 0x2c0:
    this_05 = CTask::operator_new(0x50);
    pCVar9 = pPed->m_pMyVehicle;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex(&this_05->super_CTaskComplex);
    (this_05->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    ppAddress = &this_05->m_pTargetVehicle;
    *ppAddress = pCVar9;
    *(undefined2 *)&this_05->m_fTargetRadius = 1;
    (this_05->m_timer).m_iDuration = 0xf;
    (this_05->m_timer).m_bIsActive = '\0';
    (this_05->m_timer).m_bIsStopped = '\0';
    *(undefined2 *)&(this_05->m_timer).field_0xa = 0x4080;
    this_05->m_iMoveState = 0;
    this_05->m_bIsDriver = false;
    *(undefined3 *)&this_05->field_0x25 = 0;
    *(undefined1 *)((long)&this_05->m_fTargetRadius + 2) = 0;
    this_05->m_fMaxSeekDistance = 0.0;
    this_05->m_iMaxSeekTime = 0;
    *(undefined2 *)&(this_05->m_timer).m_iStartTime = 0;
    this_05->m_iTargetDoor = 0x3f800000;
    *(undefined1 *)&(this_05->m_vTarget).super_RwV3d.x = 0;
    goto joined_r0x006fe5b0;
  case 0x2c1:
  case 0x2c2:
  case 0x2c3:
  case 0x2c4:
  case 0x2c5:
  case 0x2c6:
  case 0x2c7:
  case 0x2c8:
  case 0x2c9:
  case 0x2ca:
  case 0x2cc:
  case 0x2cd:
  case 0x2ce:
  case 0x2d0:
  case 0x2d1:
  case 0x2d2:
  case 0x2d3:
  case 0x2d4:
  case 0x2d5:
  case 0x2d6:
  case 0x2d7:
  case 0x2d8:
  case 0x2d9:
  case 0x2da:
  case 0x2db:
  case 0x2dc:
  case 0x2dd:
  case 0x2de:
  case 0x2df:
  case 0x2e0:
  case 0x2e1:
  case 0x2e2:
  case 0x2e3:
  case 0x2e4:
  case 0x2e5:
  case 0x2e6:
  case 0x2e7:
  case 0x2e8:
  case 0x2e9:
  case 0x2ea:
  case 0x2eb:
  case 0x2ec:
  case 0x2ed:
  case 0x2ee:
  case 0x2ef:
  case 0x2f0:
  case 0x2f1:
  case 0x2f2:
  case 0x2f3:
  case 0x2f4:
  case 0x2f5:
  case 0x2f6:
  case 0x2f7:
  case 0x2f8:
  case 0x2f9:
  case 0x2fa:
  case 0x2fb:
  case 0x2fc:
  case 0x2fd:
  case 0x2fe:
  case 0x2ff:
  case 0x300:
  case 0x301:
  case 0x302:
  case 0x303:
  case 0x304:
  case 0x305:
  case 0x306:
  case 0x307:
  case 0x308:
  case 0x309:
  case 0x30a:
  case 0x30b:
  case 0x30c:
  case 0x30d:
  case 0x30e:
  case 0x30f:
  case 0x310:
  case 0x311:
  case 0x312:
  case 0x313:
  case 0x314:
  case 0x315:
  case 0x316:
  case 0x317:
  case 0x318:
  case 0x319:
  case 0x31a:
  case 0x31b:
  case 0x31c:
  case 0x31d:
  case 0x31e:
  case 799:
  case 0x329:
  case 0x32d:
  case 0x32e:
  case 0x32f:
  case 0x331:
  case 0x332:
  case 0x333:
  case 0x335:
  case 0x336:
  case 0x337:
  case 0x338:
  case 0x339:
  case 0x33a:
  case 0x33b:
  case 0x33c:
    break;
  case 0x2cb:
    this_05 = CTask::operator_new(0x20);
    pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle
                       * pVehicle) */
    CTaskComplex::CTaskComplex(&this_05->super_CTaskComplex);
    ppAddress = &this_05->m_pTargetVehicle;
    (this_05->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
    *ppAddress = pCVar9;
joined_r0x006fe5b0:
    if (pCVar9 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar9,(CEntity **)ppAddress);
    }
    break;
  case 0x2cf:
    this_05 = CTask::operator_new(0x88);
    pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime)
                       Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_05);
    (this_05->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
    ppAddress_00 = &(this_05->super_CTaskComplex).m_pSubTask;
    *ppAddress_00 = (CTask *)pCVar9;
    bVar7 = *(byte *)&this_05[1].super_CTaskComplex.super_CTask.m_pParent;
    this_05->m_iMoveState = 0;
    this_05->m_bIsDriver = false;
    *(undefined3 *)&this_05->field_0x25 = 0;
    this_05->m_fTargetRadius = 0.0;
    this_05->m_fSlowDownDistance = 0.0;
    *(undefined2 *)&this_05->m_fMaxSeekDistance = 0;
    this_05->m_pTargetVehicle = (CVehicle *)0x0;
    bVar7 = bVar7 & 0xc3 | 8;
    *(undefined8 *)((long)&this_05->m_RouteToDoor + 6) = 0;
    this_05->m_RouteToDoor = (CPointRoute *)0x0;
    *(byte *)&this_05[1].super_CTaskComplex.super_CTask.m_pParent = bVar7;
    if (pCVar9 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar9,(CEntity **)ppAddress_00);
      bVar7 = *(byte *)&this_05[1].super_CTaskComplex.super_CTask.m_pParent;
    }
    this_05->m_bTryingToEnterInWater = false;
    this_05->m_bAchievedTargetDoor = false;
    *(undefined2 *)&this_05->field_0x5a = 0;
    *(undefined8 *)&(this_05->m_vTarget).super_RwV3d.z = 0;
    *(byte *)&this_05[1].super_CTaskComplex.super_CTask.m_pParent = bVar7 & 0xfc;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_05[1].m_pTargetVehicle = 0;
    this_05->m_iMaxSeekTime = -1;
    *(undefined4 *)((long)&this_05[1].super_CTaskComplex.super_CTask.m_pParent + 4) = 0xffffffff;
    (this_05->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
    this_05[1].super_CTaskComplex.m_pSubTask = (CTask *)0x0;
    break;
  case 800:
    this_05 = CTask::operator_new(0x68);
    CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill
              (this_05,this->m_pTargetVehicle,this->m_iMoveState,(bool)(this->field_0x20 & 1),
               this->m_iTargetSeat,0.5,4.0,50.0,30000);
    break;
  case 0x321:
    this_05 = CTask::operator_new(0x40);
    CTaskSimpleCarAlign::CTaskSimpleCarAlign
              ((CTaskSimpleCarAlign *)this_05,this->m_pTargetVehicle,&this->m_vTargetDoorPos,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x322:
    this_05 = CTask::operator_new(0x40);
    CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside
              ((CTaskSimpleCarOpenDoorFromOutside *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar,
               (bool)((byte)this->field_0x20 >> 1 & 1));
    break;
  case 0x323:
    this_05 = CTask::operator_new(0x38);
    CTaskSimpleCarOpenLockedDoorFromOutside::CTaskSimpleCarOpenLockedDoorFromOutside
              ((CTaskSimpleCarOpenLockedDoorFromOutside *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x324:
    this_05 = CTask::operator_new(0x38);
    CTaskSimplePickUpBike::CTaskSimplePickUpBike
              ((CTaskSimplePickUpBike *)this_05,this->m_pTargetVehicle,this->m_iTargetDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x325:
    this_05 = CTask::operator_new(0x38);
    CTaskSimpleCarCloseDoorFromInside::CTaskSimpleCarCloseDoorFromInside
              ((CTaskSimpleCarCloseDoorFromInside *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x326:
    this_05 = CTask::operator_new(0x38);
    CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
              ((CTaskSimpleCarCloseDoorFromOutside *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x327:
    this_05 = CTask::operator_new(0x48);
    CTaskSimpleCarGetIn::CTaskSimpleCarGetIn
              ((CTaskSimpleCarGetIn *)this_05,this->m_pTargetVehicle,this->m_iTargetDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x328:
    this_05 = CTask::operator_new(0x38);
    CTaskSimpleCarShuffle::CTaskSimpleCarShuffle
              ((CTaskSimpleCarShuffle *)this_05,this->m_pTargetVehicle,this->m_iTargetDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x32a:
    this_05 = CTask::operator_new(0x20);
    CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse
              ((CTaskSimpleCarWaitForDoorNotToBeInUse *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_iTargetDoorOppositeToFlag);
    break;
  case 0x32b:
    this_05 = CTask::operator_new(0x40);
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)this_05,this->m_pTargetVehicle,
               this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x32c:
    this_05 = CTask::operator_new(0x38);
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)this_05,this->m_pTargetVehicle,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x330:
    this_05 = CTask::operator_new(0x28);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
              ((CTaskSimpleCarSetPedOut *)this_05,this->m_pTargetVehicle,this->m_iTargetDoor,true);
    break;
  case 0x334:
    if (((pPed != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(pPed), bVar1)) &&
       (CPlayerPed::bHasDisplayedPlayerQuitEnterCarHelpText == false)) {
      CPlayerPed::bHasDisplayedPlayerQuitEnterCarHelpText = true;
      pHelpMsg = CText::Get(&TheText,"JCK_HLP");
      CHud::SetHelpMessage("JCK_HLP",pHelpMsg,false,false,false,0);
    }
    this_05 = CTask::operator_new(0x40);
    CTaskSimpleCarSlowDragPedOut::CTaskSimpleCarSlowDragPedOut
              ((CTaskSimpleCarSlowDragPedOut *)this_05,this->m_pTargetVehicle,this->m_iTargetDoor,
               this->m_pTaskUtilityLineUpPedWithCar,(bool)((byte)this->field_0x20 >> 2 & 1));
    break;
  case 0x33d:
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector vDir@[???] */
    pCVar10 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_58 = pCVar10->zx;
    local_60 = *(undefined1 (*) [8])pCVar10;
    if ((this->m_iTargetDoor & 0xfffffffeU) == 10) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      local_60._4_4_ = (undefined4)((ulong)local_60 >> 0x20);
      local_60._4_4_ = -(float)local_60._4_4_;
      local_60._0_4_ = -(float)local_60._0_4_;
      local_58 = -local_58;
    }
    this_05 = CTask::operator_new(0x28);
    CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar
              ((CTaskSimpleWaitUntilPedIsOutCar *)this_05,this->m_pDraggedPed,(CVector *)local_60);
    break;
  default:
    if (iSubTaskType == 0x516) {
      if (pPed != (CPed *)0x0) {
        if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) &&
           (CVar8 = (pPed->super_CPhysical).super_CEntity.m_nFlags, ((ulong)CVar8 & 1) == 0)) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
          (pPed->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 1);
          if ((this->m_pTargetVehicle != (CVehicle *)0x0) && (this->m_iTargetDoor != 0)) {
            CTaskSimpleCarSetPedOut::PositionPedOutOfCollision
                      (pPed,this->m_pTargetVehicle,this->m_iTargetDoor);
          }
        }
        bVar1 = CPed::IsPlayer(pPed);
        if ((((bVar1) && (this->m_pTargetVehicle != (CVehicle *)0x0)) &&
            (BVar2 = CVehicle::IsLawEnforcementVehicle(this->m_pTargetVehicle), BVar2 != '\0')) &&
           (((this->field_0x20 & 7) == 1 && (this->m_nDoorFlagsSet != '\0')))) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventCopCarBeingStolen event@[???] */
          CEventCopCarBeingStolen::CEventCopCarBeingStolen
                    ((CEventCopCarBeingStolen *)local_60,pPed,this->m_pTargetVehicle);
          this_01 = &GetEventGlobalGroup()->super_CEventGroup;
          CEventGroup::Add(this_01,(CEvent *)local_60,false);
          CEventCopCarBeingStolen::~CEventCopCarBeingStolen((CEventCopCarBeingStolen *)local_60);
        }
                    /* Begin: lexical_block_4
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
        if (((((pPed->m_nPedFlags).field_0x1 & 1) == 0) && ((this->field_0x20 & 7) == 1)) &&
           ((pCVar5 = CPedGroups::GetPedsGroup(pPed), pCVar5 != (CPedGroup *)0x0 &&
            (bVar1 = CPedGroupMembership::IsLeader(&pCVar5->m_membership,pPed), bVar1)))) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderQuitEnteringCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
          this_02 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
          CEvent::CEvent(this_02);
          this_02->_vptr_CEvent = (_func_int **)&PTR__CEvent_00936b88;
          CEventGroupEvent::CEventGroupEvent((CEventGroupEvent *)local_60,pPed,this_02);
          CPedGroupIntelligence::AddEvent(&pCVar5->m_intelligence,(CEvent *)local_60);
          CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)local_60);
        }
        bVar1 = CPed::IsPlayer(pPed);
        if ((((((bVar1) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) &&
              (pCVar9 = this->m_pTargetVehicle, pCVar9 != (CVehicle *)0x0)) &&
             ((pCVar9->pDriver != (CPed *)0x0 && (((byte)this->field_0x20 >> 1 & 1) == 0)))) ||
            ((bVar1 = CPed::IsPlayer(pPed), !bVar1 &&
             ((((pPed->m_nPedFlags).field_0x1 & 1) != 0 &&
              (pCVar9 = this->m_pTargetVehicle, pCVar9 != (CVehicle *)0x0)))))) &&
           (0.0 <= this->m_fCruiseSpeed)) {
          (pCVar9->AutoPilot).CruiseSpeed = (UInt8)(int)this->m_fCruiseSpeed;
          return (CTask *)0x0;
        }
      }
      this_05 = (CTaskComplexGoToCarDoorAndStandStill *)0x0;
    }
  }
  return (CTask *)this_05;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fe320` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c1b, 8)` | Type cast without changing bit representation |
| 8 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c23, 8)` | Type cast without changing bit representation |
| 9 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c2b, 8)` | Type cast without changing bit representation |
| 10 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c33, 8)` | Type cast without changing bit representation |
| 11 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c3b, 8)` | Type cast without changing bit representation |
| 12 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c43, 8)` | Type cast without changing bit representation |
| 13 | `0x6fe320` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10000c4b, 8)` | Type cast without changing bit representation |
| 14 | `0x6fe344` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6fe348` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 16 | `0x6fe348` | **CBRANCH** | `` | `(ram, 0x6fe3d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6fe368` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 18 | `0x6fe370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 19 | `0x6fe370` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6fe370` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fe374` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6fe374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fe37c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000e45, 8)` | Direct function call |
| 24 | `0x6fe37c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6fe37c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6fe37c` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fe390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8), (unique, 0x10000e4d, 8)` | Store value to memory address |
| 28 | `0x6fe390` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6fe390` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6fe390` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fe390` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fe390` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fe390` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fe390` | **CAST** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 35 | `0x6fe398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8)` | Store value to memory address |
| 36 | `0x6fe398` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6fe398` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6fe398` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fe39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e55, 8), (const, 0x1, 2)` | Store value to memory address |
| 40 | `0x6fe39c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6fe39c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6fe39c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fe39c` | **CAST** | `(unique, 0x10000e55, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 44 | `0x6fe3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xf, 4)` | Store value to memory address |
| 45 | `0x6fe3a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fe3a8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(unique, 0x10000b6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000b7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x10000b8b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6fe3a8` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000b9b, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fe3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b83, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x6fe3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x6fe3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5d, 8), (const, 0x4080, 2)` | Store value to memory address |
| 58 | `0x6fe3a8` | **CAST** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000ba3, 8)` | Type cast without changing bit representation |
| 59 | `0x6fe3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bab, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x6fe3b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6fe3b0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6fe3b0` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6fe3b0` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6fe3b0` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6fe3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x6fe3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e65, 8), (const, 0x0, 3)` | Store value to memory address |
| 67 | `0x6fe3b0` | **CAST** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000bbb, 8)` | Type cast without changing bit representation |
| 68 | `0x6fe3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6fe3b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6fe3b4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6fe3b4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6fe3b4` | **INT_ADD** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x2, 8)` | Integer addition |
| 73 | `0x6fe3b4` | **CAST** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 74 | `0x6fe3b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e75, 8)` | Type cast without changing bit representation |
| 75 | `0x6fe3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x6fe3b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6fe3b8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6fe3b8` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6fe3b8` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6fe3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x6fe3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7d, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x6fe3bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6fe3bc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6fe3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6fe3bc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6fe3bc` | **CAST** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 87 | `0x6fe3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 88 | `0x6fe3c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6fe3c0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6fe3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6fe3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e85, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x6fe3c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6fe3c4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6fe3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6fe3c4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6fe3c4` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6fe3c4` | **CAST** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000af3, 8)` | Type cast without changing bit representation |
| 98 | `0x6fe3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 99 | `0x6fe3d4` | **CBRANCH** | `` | `(ram, 0x6fe920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6fe3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 101 | `0x6fe3dc` | **CBRANCH** | `` | `(ram, 0x6fe944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6fe3e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x6fe3e4` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6fe3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x6fe3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6fe3f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 107 | `0x6fe3f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 108 | `0x6fe3f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6fe3f4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6fe3f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 111 | `0x6fe400` | **CBRANCH** | `` | `(ram, 0x6fe968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6fe404` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 113 | `0x6fe408` | **BRANCH** | `` | `(ram, 0x6fe96c, 1)` | Unconditional jump to target address |
| 114 | `0x6fe40c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 115 | `0x6fe410` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6fe414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6fe414` | **CBRANCH** | `` | `(ram, 0x6fe57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6fe418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6fe418` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6fe418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000470, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6fe41c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000307, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x6fe41c` | **CBRANCH** | `` | `(ram, 0x6fe448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6fe41c` | **INT_AND** | `(unique, 0x10000307, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x6fe420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6fe420` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6fe420` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6fe420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000498, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6fe424` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x6fe424` | **CBRANCH** | `` | `(ram, 0x6fe448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6fe424` | **INT_AND** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000ce7, 8), (const, 0x1, 8)` | Bitwise AND |
| 131 | `0x6fe424` | **CAST** | `(unique, 0x10000ce7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 132 | `0x6fe428` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000cef, 8), (const, 0x1, 8)` | Bitwise OR |
| 133 | `0x6fe428` | **CAST** | `(unique, 0x10000cef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 134 | `0x6fe42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf7, 8)` | Store value to memory address |
| 135 | `0x6fe42c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6fe42c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6fe42c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6fe42c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6fe42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6fe42c` | **CAST** | `(unique, 0x10000cf7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 141 | `0x6fe430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x6fe430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6fe434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x6fe434` | **CBRANCH** | `` | `(ram, 0x6fe448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6fe438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x6fe438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6fe43c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x6fe43c` | **CBRANCH** | `` | `(ram, 0x6fe448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6fe444` | **CALL** | `` | `(ram, 0x3283e0, 8), (register, 0x4010, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 150 | `0x6fe444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6fe444` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6fe448` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6fe448` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6fe450` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 155 | `0x6fe450` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6fe450` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6fe454` | **CBRANCH** | `` | `(ram, 0x6fe4ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6fe458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6fe458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6fe45c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x6fe45c` | **CBRANCH** | `` | `(ram, 0x6fe4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6fe460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x6fe460` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6fe460` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6fe468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x6fe468` | **CBRANCH** | `` | `(ram, 0x6fe4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6fe46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x6fe46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6fe470` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 170 | `0x6fe474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 171 | `0x6fe478` | **CBRANCH** | `` | `(ram, 0x6fe4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6fe47c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6fe47c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6fe480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x6fe480` | **CBRANCH** | `` | `(ram, 0x6fe4ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6fe484` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6fe484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6fe490` | **CALL** | `` | `(ram, 0x320dc0, 8), (register, 0x8, 8), (register, 0x4010, 8), (regis...` | Direct function call |
| 179 | `0x6fe490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6fe490` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6fe494` | **CALL** | `(unique, 0x10000cff, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 182 | `0x6fe494` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6fe494` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6fe494` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000cff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x6fe4a0` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 186 | `0x6fe4a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6fe4a0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6fe4a8` | **CALL** | `` | `(ram, 0x31b580, 8), (register, 0x8, 8)` | Direct function call |
| 189 | `0x6fe4a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6fe4a8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6fe4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x6fe4ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6fe4ac` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6fe4ac` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6fe4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000508, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6fe4b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000308, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x6fe4b0` | **CBRANCH** | `` | `(ram, 0x6fe528, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6fe4b0` | **INT_AND** | `(unique, 0x10000308, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x6fe4b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x6fe4b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6fe4b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 202 | `0x6fe4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 203 | `0x6fe4c0` | **CBRANCH** | `` | `(ram, 0x6fe528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6fe4c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4010, 8)` | Direct function call |
| 205 | `0x6fe4c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6fe4c8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6fe4d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x6fe4d0` | **CBRANCH** | `` | `(ram, 0x6fe528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6fe4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6fe4dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 211 | `0x6fe4dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6fe4dc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6fe4e0` | **CBRANCH** | `` | `(ram, 0x6fe528, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6fe4e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 215 | `0x6fe4e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6fe4e8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6fe4f0` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 218 | `0x6fe4f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6fe4f0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6fe50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x10000d07, 8)` | Store value to memory address |
| 221 | `0x6fe50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6fe50c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6fe50c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(const, 0x0, 8), (const, 0x936b88, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6fe50c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6fe50c` | **CAST** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 226 | `0x6fe510` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4010, 8), (regis...` | Direct function call |
| 227 | `0x6fe510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6fe510` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6fe514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6fe51c` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 231 | `0x6fe51c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6fe51c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6fe524` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 234 | `0x6fe524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6fe524` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6fe528` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6fe528` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6fe52c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 239 | `0x6fe52c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6fe52c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6fe530` | **CBRANCH** | `` | `(ram, 0x6fe554, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6fe534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x6fe534` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6fe534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000540, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6fe538` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000309, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 246 | `0x6fe538` | **CBRANCH** | `` | `(ram, 0x6fe554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6fe538` | **INT_AND** | `(unique, 0x10000309, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 248 | `0x6fe53c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x6fe53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6fe540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x6fe540` | **CBRANCH** | `` | `(ram, 0x6fe554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6fe544` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x6fe544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6fe548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x6fe548` | **CBRANCH** | `` | `(ram, 0x6fe554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6fe54c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x6fe54c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6fe550` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000030b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x6fe550` | **CBRANCH** | `` | `(ram, 0x6fe570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6fe550` | **INT_RIGHT** | `(unique, 0x1000030a, 1)` | `(unique, 0x10000d0f, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x6fe550` | **INT_AND** | `(unique, 0x1000030b, 1)` | `(unique, 0x1000030a, 1), (const, 0x1, 1)` | Bitwise AND |
| 262 | `0x6fe550` | **CAST** | `(unique, 0x10000d0f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 263 | `0x6fe558` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 264 | `0x6fe558` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6fe558` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6fe55c` | **CBRANCH** | `` | `(ram, 0x6fe57c, 1), (unique, 0x10000337, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6fe55c` | **BOOL_NEGATE** | `(unique, 0x10000337, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 268 | `0x6fe560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x6fe560` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6fe560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000570, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6fe564` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000030c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x6fe564` | **CBRANCH** | `` | `(ram, 0x6fe57c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6fe564` | **INT_AND** | `(unique, 0x1000030c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 274 | `0x6fe568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x6fe568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6fe56c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x6fe56c` | **CBRANCH** | `` | `(ram, 0x6fe57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6fe570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x6fe570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6fe570` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6fe570` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6fe570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6fe574` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 284 | `0x6fe578` | **CBRANCH** | `` | `(ram, 0x6fea80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6fe57c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x6fe57c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6fe57c` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6fe580` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 289 | `0x6fe588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 290 | `0x6fe588` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6fe588` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6fe58c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x6fe58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6fe594` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000e35, 8)` | Direct function call |
| 295 | `0x6fe594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6fe594` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6fe594` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x6fe5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000e3d, 8)` | Store value to memory address |
| 299 | `0x6fe5a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6fe5a8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6fe5a8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6fe5a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6fe5a8` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6fe5a8` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6fe5a8` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6fe5a8` | **CAST** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 307 | `0x6fe5ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8)` | Store value to memory address |
| 308 | `0x6fe5ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6fe5ac` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6fe5b0` | **INT_NOTEQUAL** | `(unique, 0x10000ae0, 1)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x6fe5b0` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (unique, 0x10000ae0, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6fe5b0` | **MULTIEQUAL** | `(unique, 0x10000ad0, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6fe5b0` | **MULTIEQUAL** | `(unique, 0x10000ad8, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6fe5b0` | **MULTIEQUAL** | `(unique, 0x10000ae1, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6fe5b0` | **MULTIEQUAL** | `(unique, 0x10000ae9, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6fe5b0` | **MULTIEQUAL** | `(unique, 0x10000aea, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6fe5b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e95, 8)` | Direct function call |
| 318 | `0x6fe5b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000ae9, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6fe5b8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(unique, 0x10000aea, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6fe5b8` | **CAST** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000ad0, 8)` | Type cast without changing bit representation |
| 321 | `0x6fe5b8` | **CAST** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000ad8, 8)` | Type cast without changing bit representation |
| 322 | `0x6fe5bc` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 323 | `0x6fe5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 324 | `0x6fe5c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6fe5c4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6fe5c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x6fe5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6fe5d0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000d9d, 8)` | Direct function call |
| 329 | `0x6fe5d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6fe5d0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6fe5d0` | **CAST** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x6fe5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8), (unique, 0x10000da5, 8)` | Store value to memory address |
| 333 | `0x6fe5e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6fe5e4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6fe5e4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6fe5e4` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6fe5e4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6fe5e4` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6fe5e4` | **CAST** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 340 | `0x6fe5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000dad, 8)` | Store value to memory address |
| 341 | `0x6fe5e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6fe5e8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6fe5e8` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6fe5e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100005c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6fe5e8` | **CAST** | `(unique, 0x10000dad, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 346 | `0x6fe5ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000db5, 8)` | Load value from memory address |
| 347 | `0x6fe5ec` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6fe5ec` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6fe5ec` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6fe5ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6fe5ec` | **CAST** | `(unique, 0x10000db5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 352 | `0x6fe5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd3, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x6fe5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x6fe5f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6fe5f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6fe5f0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6fe5f0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6fe5f0` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6fe5f0` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6fe5f0` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6fe5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0x0, 1)` | Store value to memory address |
| 362 | `0x6fe5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbd, 8), (const, 0x0, 3)` | Store value to memory address |
| 363 | `0x6fe5f0` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6fe5f0` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6fe5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0x0, 4)` | Store value to memory address |
| 366 | `0x6fe5f0` | **CAST** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000be3, 8)` | Type cast without changing bit representation |
| 367 | `0x6fe5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8), (const, 0x0, 2)` | Store value to memory address |
| 368 | `0x6fe5f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6fe5f4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6fe5f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6fe5f4` | **CAST** | `(unique, 0x10000dc5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 372 | `0x6fe5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 373 | `0x6fe5f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6fe5f8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6fe5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6fe5fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 377 | `0x6fe600` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 378 | `0x6fe604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 379 | `0x6fe604` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6fe604` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6fe604` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6fe604` | **INT_ADD** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x6, 8)` | Integer addition |
| 383 | `0x6fe604` | **CAST** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000648, 8)` | Type cast without changing bit representation |
| 384 | `0x6fe604` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dd5, 8)` | Type cast without changing bit representation |
| 385 | `0x6fe608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 386 | `0x6fe608` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6fe608` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6fe608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6fe60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ddd, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 390 | `0x6fe60c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6fe60c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6fe60c` | **PTRADD** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6fe60c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6fe60c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6fe60c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6fe60c` | **CAST** | `(unique, 0x10000ddd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 397 | `0x6fe610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x6fe610` | **CBRANCH** | `` | `(ram, 0x6fe620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6fe618` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000de5, 8), (unique, 0x10000ded, 8)` | Direct function call |
| 400 | `0x6fe618` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6fe618` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6fe618` | **CAST** | `(unique, 0x10000de5, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 403 | `0x6fe618` | **CAST** | `(unique, 0x10000ded, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 404 | `0x6fe61c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8)` | Load value from memory address |
| 405 | `0x6fe61c` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6fe61c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6fe61c` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6fe61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6fe61c` | **CAST** | `(unique, 0x10000df5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 410 | `0x6fe620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x6fe620` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6fe620` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6fe620` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6fe620` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6fe620` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6fe620` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6fe620` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6fe620` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6fe620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0x0, 1)` | Store value to memory address |
| 420 | `0x6fe620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfd, 8), (const, 0x0, 2)` | Store value to memory address |
| 421 | `0x6fe620` | **CAST** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000c0b, 8)` | Type cast without changing bit representation |
| 422 | `0x6fe624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e05, 8), (const, 0x0, 8)` | Store value to memory address |
| 423 | `0x6fe624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6fe624` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6fe624` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6fe624` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6fe624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6fe624` | **CAST** | `(unique, 0x10000e05, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 429 | `0x6fe630` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 430 | `0x6fe638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0d, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 431 | `0x6fe638` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6fe638` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6fe638` | **PTRADD** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6fe638` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6fe638` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6fe638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6fe638` | **CAST** | `(unique, 0x10000e0d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 438 | `0x6fe640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8), (const, 0x0, 2)` | Store value to memory address |
| 439 | `0x6fe640` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6fe640` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6fe640` | **PTRADD** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x6fe640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000730, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6fe640` | **CAST** | `(unique, 0x10000e15, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 444 | `0x6fe644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 445 | `0x6fe644` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6fe644` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6fe644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6fe648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 449 | `0x6fe648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6fe648` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6fe648` | **PTRADD** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x6fe648` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6fe648` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6fe648` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x6fe648` | **INT_ADD** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000e1d, 8), (const, 0x4, 8)` | Integer addition |
| 456 | `0x6fe648` | **CAST** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 457 | `0x6fe648` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e25, 8)` | Type cast without changing bit representation |
| 458 | `0x6fe64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8), (unique, 0x10000e2d, 8)` | Store value to memory address |
| 459 | `0x6fe64c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6fe64c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6fe64c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6fe64c` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6fe64c` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6fe64c` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6fe64c` | **CAST** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 466 | `0x6fe650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 467 | `0x6fe650` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6fe650` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6fe650` | **PTRADD** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x6fe650` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6fe650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000790, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6fe654` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 473 | `0x6fe65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 474 | `0x6fe65c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6fe65c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6fe670` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x6fe670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6fe674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x6fe674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6fe678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x6fe678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6fe67c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x6fe67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6fe6a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 485 | `0x6fe6a8` | **CALL** | `` | `(ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 486 | `0x6fe6a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6fe6a8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6fe6a8` | **CAST** | `(unique, 0x10000d9c, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 489 | `0x6fe6ac` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 490 | `0x6fe6b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 491 | `0x6fe6b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6fe6b4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6fe6b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x6fe6b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6fe6bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x6fe6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6fe6c0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x6fe6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6fe6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6fe6cc` | **CALL** | `` | `(ram, 0x31f450, 8), (unique, 0x10000d94, 8), (register, 0x4008, 8), (...` | Direct function call |
| 501 | `0x6fe6cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6fe6cc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6fe6cc` | **CAST** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 504 | `0x6fe6d0` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 505 | `0x6fe6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 506 | `0x6fe6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6fe6d8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6fe6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 509 | `0x6fe6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6fe6e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x6fe6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6fe6e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 513 | `0x6fe6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6fe6e8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x6fe6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6fe6ec` | **INT_RIGHT** | `(unique, 0x1000030d, 1)` | `(unique, 0x10000d8a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 517 | `0x6fe6ec` | **INT_AND** | `(unique, 0x1000031e, 1)` | `(unique, 0x1000030d, 1), (const, 0x1, 1)` | Bitwise AND |
| 518 | `0x6fe6ec` | **CAST** | `(unique, 0x10000d8a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 519 | `0x6fe6f4` | **CALL** | `` | `(ram, 0x322dc0, 8), (unique, 0x10000d8b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 520 | `0x6fe6f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6fe6f4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6fe6f4` | **CAST** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 523 | `0x6fe6f4` | **CAST** | `(unique, 0x10000d93, 1)` | `(unique, 0x1000031e, 1)` | Type cast without changing bit representation |
| 524 | `0x6fe6f8` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 525 | `0x6fe700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 526 | `0x6fe700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6fe700` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6fe704` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x6fe704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6fe708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x6fe708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6fe70c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x6fe70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6fe714` | **CALL** | `` | `(ram, 0x326460, 8), (unique, 0x10000d82, 8), (register, 0x4008, 8), (...` | Direct function call |
| 535 | `0x6fe714` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6fe714` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6fe714` | **CAST** | `(unique, 0x10000d82, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 538 | `0x6fe718` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 539 | `0x6fe720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 540 | `0x6fe720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6fe720` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6fe724` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x6fe724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6fe728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x6fe728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6fe72c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x6fe72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6fe734` | **CALL** | `` | `(ram, 0x321830, 8), (unique, 0x10000d7a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 549 | `0x6fe734` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6fe734` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6fe734` | **CAST** | `(unique, 0x10000d7a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 552 | `0x6fe738` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 553 | `0x6fe740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 554 | `0x6fe740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6fe740` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6fe744` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x6fe744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6fe748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6fe748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6fe74c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x6fe74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6fe754` | **CALL** | `` | `(ram, 0x3286b0, 8), (unique, 0x10000d72, 8), (register, 0x4008, 8), (...` | Direct function call |
| 563 | `0x6fe754` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6fe754` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6fe754` | **CAST** | `(unique, 0x10000d72, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 566 | `0x6fe758` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 567 | `0x6fe760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 568 | `0x6fe760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6fe760` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6fe764` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x6fe764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6fe768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x6fe768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6fe76c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x6fe76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6fe774` | **CALL** | `` | `(ram, 0x321ac0, 8), (unique, 0x10000d6a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 577 | `0x6fe774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6fe774` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6fe774` | **CAST** | `(unique, 0x10000d6a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 580 | `0x6fe778` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 581 | `0x6fe780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 582 | `0x6fe780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6fe780` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6fe784` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x6fe784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6fe788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x6fe788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6fe78c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x6fe78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6fe794` | **CALL** | `` | `(ram, 0x32d3d0, 8), (unique, 0x10000d62, 8), (register, 0x4008, 8), (...` | Direct function call |
| 591 | `0x6fe794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6fe794` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6fe794` | **CAST** | `(unique, 0x10000d62, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 594 | `0x6fe798` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 595 | `0x6fe7a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 596 | `0x6fe7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6fe7a0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6fe7a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x6fe7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6fe7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x6fe7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6fe7ac` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x6fe7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6fe7b4` | **CALL** | `` | `(ram, 0x325e40, 8), (unique, 0x10000d5a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 605 | `0x6fe7b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6fe7b4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6fe7b4` | **CAST** | `(unique, 0x10000d5a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 608 | `0x6fe7b8` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 609 | `0x6fe7c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 610 | `0x6fe7c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6fe7c0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6fe7c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x6fe7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6fe7c8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 615 | `0x6fe7c8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 616 | `0x6fe7c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6fe7c8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6fe7d0` | **CALL** | `` | `(ram, 0x322fe0, 8), (unique, 0x10000d52, 8), (register, 0x4008, 8), (...` | Direct function call |
| 619 | `0x6fe7d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6fe7d0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6fe7d0` | **CAST** | `(unique, 0x10000d52, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 622 | `0x6fe7d4` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 623 | `0x6fe7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 624 | `0x6fe7dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6fe7dc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6fe7e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x6fe7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6fe7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x6fe7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6fe7e8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x6fe7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6fe7f0` | **CALL** | `` | `(ram, 0x32fa10, 8), (unique, 0x10000d4a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 633 | `0x6fe7f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6fe7f0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6fe7f0` | **CAST** | `(unique, 0x10000d4a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 636 | `0x6fe7f4` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 637 | `0x6fe7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 638 | `0x6fe7fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6fe7fc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6fe800` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x6fe800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6fe804` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x6fe804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6fe80c` | **CALL** | `` | `(ram, 0x31e640, 8), (unique, 0x10000d42, 8), (register, 0x4008, 8), (...` | Direct function call |
| 645 | `0x6fe80c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6fe80c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6fe80c` | **CAST** | `(unique, 0x10000d42, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 648 | `0x6fe810` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 649 | `0x6fe818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 650 | `0x6fe818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6fe818` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6fe81c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x6fe81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6fe820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x6fe820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6fe82c` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x10000d3a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 657 | `0x6fe82c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6fe82c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6fe82c` | **CAST** | `(unique, 0x10000d3a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x6fe830` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 661 | `0x6fe834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 662 | `0x6fe834` | **CBRANCH** | `` | `(ram, 0x6fe890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 663 | `0x6fe83c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 664 | `0x6fe83c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6fe83c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6fe840` | **CBRANCH** | `` | `(ram, 0x6fe890, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 667 | `0x6fe850` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd8dcec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 668 | `0x6fe850` | **CBRANCH** | `` | `(ram, 0x6fe890, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 669 | `0x6fe858` | **COPY** | `(ram, 0xd8dcec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 670 | `0x6fe870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000390, 8), (unique, 0x10000348, 8)` | Direct function call |
| 671 | `0x6fe870` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6fe870` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6fe870` | **COPY** | `(unique, 0x10000348, 8)` | `(const, 0x85fb6c, 8)` | Direct copy/assignment of a value |
| 674 | `0x6fe870` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6fe88c` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x10000350, 8), (register, 0x4000, 8), (...` | Direct function call |
| 676 | `0x6fe88c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6fe88c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6fe88c` | **COPY** | `(unique, 0x10000350, 8)` | `(const, 0x85fb6c, 8)` | Direct copy/assignment of a value |
| 679 | `0x6fe890` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6fe890` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6fe894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 682 | `0x6fe894` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6fe894` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6fe898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 685 | `0x6fe898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6fe89c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x6fe89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6fe8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 689 | `0x6fe8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6fe8a4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x6fe8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6fe8a8` | **INT_RIGHT** | `(unique, 0x10000313, 1)` | `(unique, 0x10000d30, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 693 | `0x6fe8a8` | **INT_AND** | `(unique, 0x10000320, 1)` | `(unique, 0x10000313, 1), (const, 0x1, 1)` | Bitwise AND |
| 694 | `0x6fe8a8` | **CAST** | `(unique, 0x10000d30, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 695 | `0x6fe8b0` | **CALL** | `` | `(ram, 0x32b4a0, 8), (unique, 0x10000d31, 8), (register, 0x4008, 8), (...` | Direct function call |
| 696 | `0x6fe8b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6fe8b0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6fe8b0` | **CAST** | `(unique, 0x10000d31, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 699 | `0x6fe8b0` | **CAST** | `(unique, 0x10000d39, 1)` | `(unique, 0x10000320, 1)` | Type cast without changing bit representation |
| 700 | `0x6fe8b4` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 701 | `0x6fe8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x6fe8b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6fe8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x6fe8bc` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6fe8bc` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6fe8bc` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x10000928, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x6fe8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000938, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6fe8c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x6fe8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6fe8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8)` | Load value from memory address |
| 711 | `0x6fe8c8` | **CAST** | `(unique, 0x10000d10, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 712 | `0x6fe8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x6fe8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6fe8d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 715 | `0x6fe8d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 716 | `0x6fe8dc` | **CBRANCH** | `` | `(ram, 0x6fe904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 717 | `0x6fe8e0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 718 | `0x6fe8e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000d18, 4)` | Floating-point negation (unary minus) |
| 719 | `0x6fe8e4` | **CAST** | `(unique, 0x10000d18, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 720 | `0x6fe8e8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000c13, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x6fe8e8` | **INT_RIGHT** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000d1c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 722 | `0x6fe8e8` | **CAST** | `(unique, 0x10000d1c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 723 | `0x6fe8f0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000d24, 4)` | Floating-point negation (unary minus) |
| 724 | `0x6fe8f0` | **CAST** | `(unique, 0x10000d24, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 725 | `0x6fe8f4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 726 | `0x6fe8f4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 727 | `0x6fe8f4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 728 | `0x6fe8fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | Floating-point negation (unary minus) |
| 729 | `0x6fe904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6fe904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6fe908` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 732 | `0x6fe908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6fe908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6fe908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6fe908` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6fe90c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x6fe90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6fe918` | **CALL** | `` | `(ram, 0x32ca20, 8), (unique, 0x10000d28, 8), (register, 0x4008, 8), (...` | Direct function call |
| 739 | `0x6fe918` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6fe918` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6fe918` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6fe918` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6fe918` | **CAST** | `(unique, 0x10000d28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 744 | `0x6fe91c` | **BRANCH** | `` | `(ram, 0x6fea8c, 1)` | Unconditional jump to target address |
| 745 | `0x6fe924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 746 | `0x6fe924` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6fe924` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6fe92c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000c53, 8)` | Direct function call |
| 749 | `0x6fe92c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6fe92c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6fe92c` | **CAST** | `(unique, 0x10000c53, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 752 | `0x6fe93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b13, 8), (unique, 0x10000c63, 8)` | Store value to memory address |
| 753 | `0x6fe93c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6fe93c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6fe93c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6fe93c` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6fe93c` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6fe93c` | **CAST** | `(unique, 0x10000968, 8)` | `(unique, 0x10000c5b, 8)` | Type cast without changing bit representation |
| 759 | `0x6fe93c` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 760 | `0x6fe948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 761 | `0x6fe948` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6fe948` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6fe960` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 764 | `0x6fe960` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6fe960` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6fe968` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 767 | `0x6fe96c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6fe978` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 769 | `0x6fe978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6fe978` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6fe980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 772 | `0x6fe980` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6fe980` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6fe984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000c73, 8)` | Integer equality comparison (==) |
| 775 | `0x6fe984` | **CAST** | `(unique, 0x10000c73, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 776 | `0x6fe988` | **CBRANCH** | `` | `(ram, 0x6fe9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 777 | `0x6fe998` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 778 | `0x6fe998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6fe9a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 780 | `0x6fe9ac` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6fe9ac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x6fe9b0` | **CALL** | `` | `(ram, 0x324cc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 783 | `0x6fe9b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6fe9b0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6fe9b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 786 | `0x6fe9b4` | **CBRANCH** | `` | `(ram, 0x6fe9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 787 | `0x6fe9b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6fe9b4` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6fe9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 790 | `0x6fe9b8` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6fe9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000980, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6fe9bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000319, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 793 | `0x6fe9bc` | **CBRANCH** | `` | `(ram, 0x6fe9cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 794 | `0x6fe9bc` | **INT_AND** | `(unique, 0x10000319, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 795 | `0x6fe9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 796 | `0x6fe9c0` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x6fe9c0` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6fe9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6fe9c4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c7b, 8), (const, 0x1, 8)` | Bitwise OR |
| 800 | `0x6fe9c4` | **CAST** | `(unique, 0x10000c7b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 801 | `0x6fe9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c83, 8)` | Store value to memory address |
| 802 | `0x6fe9c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6fe9c8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6fe9c8` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6fe9c8` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x6fe9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6fe9c8` | **CAST** | `(unique, 0x10000c83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 808 | `0x6fe9cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 809 | `0x6fe9cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x6fe9cc` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6fe9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x6fe9d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 813 | `0x6fe9d0` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 814 | `0x6fe9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 815 | `0x6fe9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6fe9dc` | **CALL** | `` | `(ram, 0x3283e0, 8), (register, 0x4010, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 817 | `0x6fe9dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6fe9dc` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6fe9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x6fe9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6fe9e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 822 | `0x6fe9e4` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 823 | `0x6fe9e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 824 | `0x6fe9e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x6fe9ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 826 | `0x6fe9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6fe9f0` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 828 | `0x6fe9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 829 | `0x6fe9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6fe9f4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6fe9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6fe9f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x6fe9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6fe9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 835 | `0x6fe9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x6fea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 837 | `0x6fea00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6fea00` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6fea00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6fea04` | **CALL** | `` | `(ram, 0x321970, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 841 | `0x6fea04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6fea04` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6fea08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x6fea08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x6fea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 846 | `0x6fea0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6fea0c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6fea0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6fea10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 850 | `0x6fea10` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000c8b, 4)` | Zero-extend integer to a larger bit-width |
| 851 | `0x6fea10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6fea10` | **CAST** | `(unique, 0x10000c8b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 853 | `0x6fea14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b54, 8)` | Load value from memory address |
| 854 | `0x6fea14` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x6fea14` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6fea14` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6fea14` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6fea18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x6fea18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x6fea1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 861 | `0x6fea1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6fea1c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6fea20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 864 | `0x6fea20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 865 | `0x6fea20` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 866 | `0x6fea24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 867 | `0x6fea24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6fea28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 869 | `0x6fea28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6fea2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 871 | `0x6fea2c` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 872 | `0x6fea30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x6fea30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6fea34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x6fea38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000c8f, 8), (unique, 0x48f00, 4)` | Direct function call |
| 876 | `0x6fea38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6fea38` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6fea38` | **CAST** | `(unique, 0x10000c8f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 879 | `0x6fea3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 880 | `0x6fea3c` | **CBRANCH** | `` | `(ram, 0x6fea58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 881 | `0x6fea40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 882 | `0x6fea40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x6fea44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 884 | `0x6fea44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x6fea48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x6fea4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000c97, 8), (unique, 0x48f00, 4)` | Direct function call |
| 887 | `0x6fea4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6fea4c` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6fea4c` | **CAST** | `(unique, 0x10000c97, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 890 | `0x6fea50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 891 | `0x6fea54` | **CBRANCH** | `` | `(ram, 0x6fea8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 892 | `0x6fea58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 893 | `0x6fea58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6fea58` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6fea58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x6fea5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 897 | `0x6fea5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x6fea60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x6fea64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000c9f, 8), (unique, 0x48f00, 4)` | Direct function call |
| 900 | `0x6fea64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6fea64` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6fea64` | **CAST** | `(unique, 0x10000c9f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 903 | `0x6fea68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x6fea68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x6fea6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 906 | `0x6fea6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x6fea70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 908 | `0x6fea74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x6fea78` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x10000ca7, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 910 | `0x6fea78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6fea78` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6fea78` | **CAST** | `(unique, 0x10000ca7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 913 | `0x6fea80` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 914 | `0x6fea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 915 | `0x6fea88` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 916 | `0x6fea88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6fea88` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6fea88` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6fea88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 921 | `0x6fea8c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6fea8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x6fea8c` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 925 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 926 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 927 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 928 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 929 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 930 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 931 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 932 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 933 | `0x6fea8c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 934 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e9d, 8)` | Return from current function |
| 935 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 936 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 937 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 938 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 939 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 940 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 941 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 942 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000c6b, 8)` | Return from current function |
| 943 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 944 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 945 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000caf, 8)` | Return from current function |
| 946 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 947 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 948 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cb7, 8)` | Return from current function |
| 949 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 950 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 951 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cbf, 8)` | Return from current function |
| 952 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 953 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 954 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cc7, 8)` | Return from current function |
| 955 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 956 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 957 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ccf, 8)` | Return from current function |
| 958 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 959 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 960 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cd7, 8)` | Return from current function |
| 961 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 962 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 963 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000cdf, 8)` | Return from current function |
| 964 | `0x6feaa4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 965 | `0x6feaa4` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 966 | `0x6feaa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 967 | `0x6feaa4` | **CAST** | `(unique, 0x10000c6b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 968 | `0x6feaa4` | **CAST** | `(unique, 0x10000caf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 969 | `0x6feaa4` | **CAST** | `(unique, 0x10000cb7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 970 | `0x6feaa4` | **CAST** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 971 | `0x6feaa4` | **CAST** | `(unique, 0x10000cc7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 972 | `0x6feaa4` | **CAST** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 973 | `0x6feaa4` | **CAST** | `(unique, 0x10000cd7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 974 | `0x6feaa4` | **CAST** | `(unique, 0x10000cdf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 975 | `0x6feaa4` | **CAST** | `(unique, 0x10000e9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4040, 8) | ? | — | 671 | 6300 | 5629 |
| this_05 | (unique, 0x10000ae1, 8) | ? | — | 3428 | 6137 | 2709 |
| this_05 | (register, 0x4000, 8) | ? | — | 739 | 6304 | 5565 |
| this_05 | (register, 0x4000, 8) | ? | — | 797 | 6306 | 5509 |
| this_05 | (register, 0x4000, 8) | ? | — | 822 | 6308 | 5486 |
| this_05 | (register, 0x4000, 8) | ? | — | 837 | 6309 | 5472 |
| this_05 | (register, 0x4000, 8) | ? | — | 848 | 6310 | 5462 |
| this_05 | (register, 0x4000, 8) | ? | — | 862 | 6311 | 5449 |
| this_05 | (register, 0x4000, 8) | ? | — | 881 | 6312 | 5431 |
| this_05 | (register, 0x4000, 8) | ? | — | 895 | 6313 | 5418 |
| this_05 | (register, 0x4000, 8) | ? | — | 911 | 6314 | 5403 |
| this_05 | (register, 0x4000, 8) | ? | — | 927 | 6315 | 5388 |
| this_05 | (register, 0x4000, 8) | ? | — | 943 | 6316 | 5373 |
| this_05 | (register, 0x4000, 8) | ? | — | 959 | 6317 | 5358 |
| this_05 | (register, 0x4000, 8) | ? | — | 973 | 6319 | 5346 |
| this_05 | (register, 0x4000, 8) | ? | — | 998 | 6321 | 5323 |
| this_05 | (register, 0x4000, 8) | ? | — | 1019 | 3428 | 2409 |
| this_05 | (register, 0x4000, 8) | ? | — | 1072 | 6323 | 5251 |
| this_05 | (register, 0x4000, 8) | ? | — | 1172 | 6342 | 5170 |
| this_05 | (register, 0x4000, 8) | ? | — | 1203 | 6344 | 5141 |
| this_05 | (register, 0x40a0, 8) | ? | — | 346 | 3428 | 3082 |
| this_05 | (register, 0x40a0, 8) | ? | — | 40 | 3428 | 3388 |
| this_05 | (register, 0x40a0, 8) | ? | — | 344 | 3428 | 3084 |
| this_00 | (register, 0x4000, 8) | ? | — | 423 | 6208 | 5785 |
| this_01 | (register, 0x4000, 8) | ? | — | 185 | 6297 | 6112 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 417 | 420 | 3 |
| uVar3 | (register, 0x4000, 4) | ? | — | 541 | 543 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 565 | 566 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 581 | 587 | 6 |
| uVar4 | (register, 0x4000, 4) | ? | — | 607 | 616 | 9 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 782 | 794 | 12 |
| this_03 | (register, 0x4000, 8) | ? | — | 651 | 6275 | 5624 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 216 | 5955 | 5739 |
| this_02 | (register, 0x4000, 8) | ? | — | 237 | 5954 | 5717 |
| animID | (register, 0x4008, 4) | ? | — | 444 | 4794 | 4350 |
| animID | (register, 0x4008, 4) | ? | — | 4792 | 4794 | 2 |
| animID | (register, 0x4008, 4) | ? | — | 4793 | 4794 | 1 |
| ppAddress | (unique, 0x10000ad8, 8) | ? | — | 6135 | 6354 | 219 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1194 | 6135 | 4941 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1225 | 6135 | 4910 |
| local_60 | (register, 0x4040, 8) | ? | — | 678 | 6302 | 5624 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4850 | 4933 | 83 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4882 | 4933 | 51 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4882 | 4883 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4883 | 4883 | 0 |
| this_04 | (register, 0x4000, 8) | ? | — | 633 | 6166 | 5533 |
| local_58 | (unique, 0x48f00, 4) | ? | — | 673 | 5017 | 4344 |
| local_58 | (register, 0x5000, 4) | ? | — | 730 | 5017 | 4287 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4966 | 5017 | 51 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4966 | 4967 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 4967 | 4967 | 0 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 447 | 452 | 5 |
| CVar8 | (register, 0x4040, 8) | ? | — | 105 | 6295 | 6190 |
| pCVar9 | (unique, 0x10000ad0, 8) | ? | — | 1195 | 6353 | 5158 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 501 | 6110 | 5609 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 3066 | 6131 | 3065 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 288 | 5960 | 5672 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 320 | 3066 | 2746 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 1074 | 6332 | 5258 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 1174 | 6134 | 4960 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 1205 | 6134 | 4929 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 1093 | 6333 | 5240 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1095 | 4732 | 3637 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1132 | 4738 | 3606 |
| bVar7 | (unique, 0x59b00, 1) | ? | — | 1125 | 4738 | 3613 |
| bVar7 | (register, 0x4040, 1) | ? | — | 4738 | 4740 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 135 | 140 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 229 | 234 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 273 | 278 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 305 | 5632 | 5327 |
| bVar1 | (register, 0x4000, 1) | ? | — | 751 | 756 | 5 |
| pPed | (register, 0x4010, 8) | ? | — | 94 | 6279 | 6185 |
| BVar2 | (register, 0x4000, 1) | ? | — | 146 | 149 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 42 | 409 | 367 |
| this | (register, 0x4000, 8) | ? | — | 5929 | 6129 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_00 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_01 | CEventGroup * | (register, 0x4000, 8) |
| pHelpMsg | GxtChar * | (register, 0x4000, 8) |
| this_03 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CPedGroup * | (register, 0x4000, 8) |
| this_02 | CEvent * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar6 | CPlayerPed * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_05 | (unique, 0x10000ae1, 8) | 0x6fe5b0 | MULTIEQUAL@0x6fea8c, MULTIEQUAL@0x6fea8c |
| this_05 | (register, 0x40a0, 8) | 0x6fea8c | COPY@0x6fea8c |
| animID | (register, 0x4008, 4) | 0x6fe96c | CALL@0x6fe978 |
| ppAddress | (unique, 0x10000ad8, 8) | 0x6fe5b0 | CAST@0x6fe5b8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6fe904 | INDIRECT@0x6fe908 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x6fe904 | INDIRECT@0x6fe908 |
| pCVar9 | (unique, 0x10000ad0, 8) | 0x6fe5b0 | INT_NOTEQUAL@0x6fe5b0, CAST@0x6fe5b8 |
| pCVar9 | (register, 0x4040, 8) | 0x6fe570 | PTRSUB@0x6fea88 |
| bVar7 | (register, 0x4040, 1) | 0x6fe620 | INT_AND@0x6fe630 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 346

## Decompiler AST

Nodes: 2039 | Edges: 2038

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fe320 | — |
| block_1 | BlockNode | B1 | 0x6fe3d0 | — |
| block_2 | BlockNode | B2 | 0x6fe920 | — |
| block_3 | BlockNode | B3 | 0x6fe3d8 | — |
| block_4 | BlockNode | B4 | 0x6fe944 | — |
| block_5 | BlockNode | B5 | 0x6fe3e0 | — |
| block_6 | BlockNode | B6 | 0x6fe3e8 | — |
| block_7 | BlockNode | B7 | 0x6fe968 | — |
| block_8 | BlockNode | B8 | 0x6fe404 | — |
| block_9 | BlockNode | B9 | 0x6fe96c | — |
| block_10 | BlockNode | B10 | 0x6fe98c | — |
| block_11 | BlockNode | B11 | 0x6fe9b4 | — |
| block_12 | BlockNode | B12 | 0x6fe9b8 | — |
| block_13 | BlockNode | B13 | 0x6fe9c0 | — |
| block_14 | BlockNode | B14 | 0x6fe9cc | — |
| block_15 | BlockNode | B15 | 0x6fe9d4 | — |
| block_16 | BlockNode | B16 | 0x6fe9e8 | — |
| block_17 | BlockNode | B17 | 0x6fea24 | — |
| block_18 | BlockNode | B18 | 0x6fea30 | — |
| block_19 | BlockNode | B19 | 0x6fea40 | — |
| block_20 | BlockNode | B20 | 0x6fea58 | — |
| block_21 | BlockNode | B21 | 0x6fea8c | — |
| block_22 | BlockNode | B22 | 0x6fea8c | — |
| block_23 | BlockNode | B23 | 0x6fea8c | — |
| block_24 | BlockNode | B24 | 0x6fea8c | — |
| block_25 | BlockNode | B25 | 0x6fea8c | — |
| block_26 | BlockNode | B26 | 0x6fea8c | — |
| block_27 | BlockNode | B27 | 0x6fe34c | — |
| block_28 | BlockNode | B28 | 0x6fe40c | — |
| block_29 | BlockNode | B29 | 0x6fe414 | — |
| block_30 | BlockNode | B30 | 0x6fe418 | — |
| block_31 | BlockNode | B31 | 0x6fe420 | — |
| block_32 | BlockNode | B32 | 0x6fe428 | — |
| block_33 | BlockNode | B33 | 0x6fe438 | — |
| block_34 | BlockNode | B34 | 0x6fe440 | — |
| block_35 | BlockNode | B35 | 0x6fe448 | — |
| block_36 | BlockNode | B36 | 0x6fe458 | — |
| block_37 | BlockNode | B37 | 0x6fe460 | — |
| block_38 | BlockNode | B38 | 0x6fe46c | — |
| block_39 | BlockNode | B39 | 0x6fe47c | — |
| block_40 | BlockNode | B40 | 0x6fe484 | — |
| block_41 | BlockNode | B41 | 0x6fe4ac | — |
| block_42 | BlockNode | B42 | 0x6fe4b4 | — |
| block_43 | BlockNode | B43 | 0x6fe4c4 | — |
| block_44 | BlockNode | B44 | 0x6fe4d4 | — |
| block_45 | BlockNode | B45 | 0x6fe4e4 | — |
| block_46 | BlockNode | B46 | 0x6fe528 | — |
| block_47 | BlockNode | B47 | 0x6fe534 | — |
| block_48 | BlockNode | B48 | 0x6fe53c | — |
| block_49 | BlockNode | B49 | 0x6fe544 | — |
| block_50 | BlockNode | B50 | 0x6fe54c | — |
| block_51 | BlockNode | B51 | 0x6fe554 | — |
| block_52 | BlockNode | B52 | 0x6fe560 | — |
| block_53 | BlockNode | B53 | 0x6fe568 | — |
| block_54 | BlockNode | B54 | 0x6fe570 | — |
| block_55 | BlockNode | B55 | 0x6fea80 | — |
| block_56 | BlockNode | B56 | 0x6fe57c | — |
| block_57 | BlockNode | B57 | 0x6fe8b8 | — |
| block_58 | BlockNode | B58 | 0x6fe8e0 | — |
| block_59 | BlockNode | B59 | 0x6fe904 | — |
| block_60 | BlockNode | B60 | 0x6fe834 | — |
| block_61 | BlockNode | B61 | 0x6fe838 | — |
| block_62 | BlockNode | B62 | 0x6fe844 | — |
| block_63 | BlockNode | B63 | 0x6fe854 | — |
| block_64 | BlockNode | B64 | 0x6fe890 | — |
| block_65 | BlockNode | B65 | 0x6fe814 | — |
| block_66 | BlockNode | B66 | 0x6fe7f8 | — |
| block_67 | BlockNode | B67 | 0x6fe7d8 | — |
| block_68 | BlockNode | B68 | 0x6fe7bc | — |
| block_69 | BlockNode | B69 | 0x6fe79c | — |
| block_70 | BlockNode | B70 | 0x6fe77c | — |
| block_71 | BlockNode | B71 | 0x6fe75c | — |
| block_72 | BlockNode | B72 | 0x6fe73c | — |
| block_73 | BlockNode | B73 | 0x6fe71c | — |
| block_74 | BlockNode | B74 | 0x6fe6fc | — |
| block_75 | BlockNode | B75 | 0x6fe6d4 | — |
| block_76 | BlockNode | B76 | 0x6fe6b0 | — |
| block_77 | BlockNode | B77 | 0x6fe658 | — |
| block_78 | BlockNode | B78 | 0x6fe5c0 | — |
| block_79 | BlockNode | B79 | 0x6fe614 | — |
| block_80 | BlockNode | B80 | 0x6fe620 | — |
| block_81 | BlockNode | B81 | 0x6fe584 | — |
| block_82 | BlockNode | B82 | 0x6fe36c | — |
| block_83 | BlockNode | B83 | 0x6fe5b0 | — |
| block_84 | BlockNode | B84 | 0x6fe5b4 | — |
| block_85 | BlockNode | B85 | 0x6fea8c | — |
| stmt_0 | StmtNode | assignment | 0x6fe320 | 0 |
| expr_1 | ExprNode | (unique, 0x10000c1b, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fe320 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c23, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fe320 | 2 |
| expr_5 | ExprNode | (unique, 0x10000c2b, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fe320 | 3 |
| expr_7 | ExprNode | (unique, 0x10000c33, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fe320 | 4 |
| expr_9 | ExprNode | (unique, 0x10000c3b, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fe320 | 5 |
| expr_11 | ExprNode | (unique, 0x10000c43, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fe320 | 6 |
| expr_13 | ExprNode | (unique, 0x10000c4b, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fe320 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x10000c1b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fe320 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x10000c23, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fe320 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x10000c2b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fe320 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x10000c33, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fe320 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x10000c3b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fe320 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (unique, 0x10000c43, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fe320 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (unique, 0x10000c4b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fe344 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fe348 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6fe348 | 16 |
| expr_33 | ExprNode | None (ram, 0x6fe3d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6fe368 | 17 |
| expr_35 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6fe370 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fe370 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4b3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fe370 | 20 |
| expr_41 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4b3, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6fe374 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fe374 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6fe37c | 23 |
| expr_47 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000e45, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fe37c | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fe37c | 25 |
| expr_51 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4b8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fe37c | 26 |
| expr_53 | ExprNode | (unique, 0x10000e45, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6fe390 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b24, 8), (unique, 0x10000e4d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fe390 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4c5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fe390 | 29 |
| expr_59 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4c5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fe390 | 30 |
| expr_61 | ExprNode | (unique, 0x10000370, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fe390 | 31 |
| expr_63 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fe390 | 32 |
| expr_65 | ExprNode | (unique, 0x10000aeb, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fe390 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b24, 8) (unique, 0x10000aeb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fe390 | 34 |
| expr_69 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0x10000370, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6fe398 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fe398 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4c9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fe398 | 37 |
| expr_75 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4c9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fe398 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6fe39c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e55, 8), (const, 0x1, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fe39c | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4cc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fe39c | 41 |
| expr_83 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4cc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fe39c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fe39c | 43 |
| expr_87 | ExprNode | (unique, 0x10000e55, 8) (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6fe3a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xf, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fe3a8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fe3a8 | 46 |
| expr_93 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4d2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fe3a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000b6b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fe3a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000b73, 8) (unique, 0x10000b6b, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fe3a8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000b7b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fe3a8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000b83, 8) (unique, 0x10000b7b, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fe3a8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000b8b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fe3a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000b93, 8) (unique, 0x10000b8b, 8), (const, 0x9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fe3a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000b9b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fe3a8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000ba3, 8) (unique, 0x10000b9b, 8), (const, 0xa, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6fe3a8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b83, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x6fe3a8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b93, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6fe3a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (const, 0x4080, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fe3a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000e5d, 8) (unique, 0x10000ba3, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6fe3b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bab, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fe3b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fe3b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4d8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fe3b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000bab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fe3b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000bb3, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fe3b0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000bbb, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6fe3b0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bb3, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x6fe3b0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e65, 8), (const, 0x0, 3) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fe3b0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000e65, 8) (unique, 0x10000bbb, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6fe3b4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fe3b4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4dc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fe3b4 | 70 |
| expr_141 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4dc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fe3b4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fe3b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000e75, 8) (unique, 0x10000e6d, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fe3b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000e6d, 8) (unique, 0x10000420, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fe3b4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e75, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6fe3b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6fe3b8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4df, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fe3b8 | 77 |
| expr_155 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4df, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6fe3b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000bc3, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fe3b8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000bcb, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6fe3b8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x6fe3bc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e7d, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6fe3bc | 82 |
| expr_165 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fe3bc | 83 |
| expr_167 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4e3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fe3bc | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6fe3bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000448, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fe3bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000e7d, 8) (unique, 0x10000448, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6fe3c0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6fe3c0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fe3c0 | 89 |
| expr_179 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4e5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6fe3c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6fe3c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e85, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fe3c4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fe3c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x4e9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6fe3c4 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fe3c4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000460, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6fe3c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000af3, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6fe3c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000e85, 8) (unique, 0x10000af3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6fe3d0 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6fe3d4 | 99 |
| expr_199 | ExprNode | None (ram, 0x6fe920, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6fe3d8 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6fe3dc | 101 |
| expr_203 | ExprNode | None (ram, 0x6fe944, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6fe3e0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6fe3e4 | 103 |
| expr_207 | ExprNode | None (ram, 0x6fea8c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6fe3e8 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6fe3e8 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6fe3f0 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6fe3f4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6fe3f4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6fe3f4 | 109 |
| expr_219 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x1a7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6fe3f8 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6fe400 | 111 |
| expr_223 | ExprNode | None (ram, 0x6fe968, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6fe404 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 4) (const, 0x1b, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6fe408 | 113 |
| expr_227 | ExprNode | None (ram, 0x6fe96c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6fe40c | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6fe410 | 115 |
| expr_231 | ExprNode | None (ram, 0x6fea8c, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6fe414 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6fe414 | 117 |
| expr_235 | ExprNode | None (ram, 0x6fe57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6fe418 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6fe418 | 119 |
| expr_239 | ExprNode | (unique, 0x10000470, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6fe418 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000470, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6fe41c | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000307, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x6fe41c | 122 |
| expr_245 | ExprNode | None (ram, 0x6fe448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6fe41c | 123 |
| expr_247 | ExprNode | (unique, 0x10000307, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | load | 0x6fe420 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6fe420 | 125 |
| expr_251 | ExprNode | (unique, 0x10000488, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6fe420 | 126 |
| expr_253 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6fe420 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000498, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6fe424 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6fe424 | 129 |
| expr_259 | ExprNode | None (ram, 0x6fe448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6fe424 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000ce7, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6fe424 | 131 |
| expr_263 | ExprNode | (unique, 0x10000ce7, 8) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6fe428 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x10000cef, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6fe428 | 133 |
| expr_267 | ExprNode | (unique, 0x10000cef, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6fe42c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf7, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6fe42c | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6fe42c | 136 |
| expr_273 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x71, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6fe42c | 137 |
| expr_275 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6fe42c | 138 |
| expr_277 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6fe42c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c0, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6fe42c | 140 |
| expr_281 | ExprNode | (unique, 0x10000cf7, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6fe430 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6fe430 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6fe434 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6fe434 | 144 |
| expr_289 | ExprNode | None (ram, 0x6fe448, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | load | 0x6fe438 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6fe438 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6fe43c | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6fe43c | 148 |
| expr_297 | ExprNode | None (ram, 0x6fe448, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | call | 0x6fe444 | 149 |
| expr_299 | ExprNode | None (ram, 0x3283e0, 8), (register, 0x4010, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_300 | StmtNode | assignment | 0x6fe444 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6fe444 | 151 |
| expr_303 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x7d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6fe448 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_306 | StmtNode | assignment | 0x6fe448 | 153 |
| expr_307 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)... | — | — |
| stmt_308 | StmtNode | call | 0x6fe450 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4010, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6fe450 | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x87, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6fe450 | 156 |
| expr_313 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x87, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6fe454 | 157 |
| expr_315 | ExprNode | None (ram, 0x6fe4ac, 1), (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6fe458 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6fe458 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6fe45c | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6fe45c | 161 |
| expr_323 | ExprNode | None (ram, 0x6fe4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | call | 0x6fe460 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6fe460 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x92, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6fe460 | 164 |
| expr_329 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x92, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6fe468 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x6fe468 | 166 |
| expr_333 | ExprNode | None (ram, 0x6fe4ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6fe46c | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6fe46c | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6fe470 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6fe474 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6fe478 | 171 |
| expr_343 | ExprNode | None (ram, 0x6fe4ac, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6fe47c | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6fe47c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6fe480 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x6fe480 | 175 |
| expr_351 | ExprNode | None (ram, 0x6fe4ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6fe484 | 176 |
| expr_353 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6fe484 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6fe490 | 178 |
| expr_357 | ExprNode | None (ram, 0x320dc0, 8), (register, 0x8, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x6fe490 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6fe490 | 180 |
| expr_361 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0xb2, 4) | — | — |
| stmt_362 | StmtNode | call | 0x6fe494 | 181 |
| expr_363 | ExprNode | (unique, 0x10000cff, 8) (ram, 0x325430, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6fe494 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6fe494 | 183 |
| expr_367 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0xb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6fe494 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (unique, 0x10000cff, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | call | 0x6fe4a0 | 185 |
| expr_371 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x6fe4a0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6fe4a0 | 187 |
| expr_375 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0xb9, 4) | — | — |
| stmt_376 | StmtNode | call | 0x6fe4a8 | 188 |
| expr_377 | ExprNode | None (ram, 0x31b580, 8), (register, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6fe4a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6fe4a8 | 190 |
| expr_381 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0xbc, 4) | — | — |
| stmt_382 | StmtNode | load | 0x6fe4ac | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6fe4ac | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_386 | StmtNode | assignment | 0x6fe4ac | 193 |
| expr_387 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)... | — | — |
| stmt_388 | StmtNode | assignment | 0x6fe4ac | 194 |
| expr_389 | ExprNode | (unique, 0x10000508, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6fe4ac | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000508, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6fe4b0 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000308, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6fe4b0 | 197 |
| expr_395 | ExprNode | None (ram, 0x6fe528, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6fe4b0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000308, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | load | 0x6fe4b4 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6fe4b4 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6fe4b8 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6fe4bc | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x6fe4c0 | 203 |
| expr_407 | ExprNode | None (ram, 0x6fe528, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | call | 0x6fe4c8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4010, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6fe4c8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6fe4c8 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fe320 | (unique, 0x10000c1b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c1b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6fe320 | (unique, 0x10000c23, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c23, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6fe320 | (unique, 0x10000c2b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c2b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x6fe320 | (unique, 0x10000c33, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c33, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x6fe320 | (unique, 0x10000c3b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c3b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x6fe320 | (unique, 0x10000c43, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c43, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x6fe320 | (unique, 0x10000c4b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x10000c4b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c1b, 8)) | (register, 0x8, 8) | (unique, 0x10000c1b, 8) | inferred |
| 8 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c23, 8)) | (register, 0x8, 8) | (unique, 0x10000c23, 8) | inferred |
| 9 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c2b, 8)) | (register, 0x8, 8) | (unique, 0x10000c2b, 8) | inferred |
| 10 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c33, 8)) | (register, 0x8, 8) | (unique, 0x10000c33, 8) | inferred |
| 11 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c3b, 8)) | (register, 0x8, 8) | (unique, 0x10000c3b, 8) | inferred |
| 12 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c43, 8)) | (register, 0x8, 8) | (unique, 0x10000c43, 8) | inferred |
| 13 | 0x6fe320 | (register, 0x8, 8) = cast((unique, 0x10000c4b, 8)) | (register, 0x8, 8) | (unique, 0x10000c4b, 8) | inferred |
| 14 | 0x6fe344 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6fe348 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 16 | 0x6fe348 | if ((unique, 0x2b00, 1)) goto (ram, 0x6fe3d0, 1) |  | (ram, 0x6fe3d0, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x6fe368 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 18 | 0x6fe370 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 19 | 0x6fe370 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4b3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4b3, 4) | inferred |
| 20 | 0x6fe370 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4b3, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4b3, 4) | inferred |
| 21 | 0x6fe374 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6fe374 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 23 | 0x6fe37c | (ram, 0x329ba0, 8)((unique, 0x10000e45, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000e45, 8) | inferred |
| 24 | 0x6fe37c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4b8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4b8, 4) | inferred |
| 25 | 0x6fe37c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4b8, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4b8, 4) | inferred |
| 26 | 0x6fe37c | (unique, 0x10000e45, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e45, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x6fe390 | *((unique, 0x10000b24, 8)) = (unique, 0x10000e4d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b24, 8), (unique, 0x10000e4d, 8) | exact |
| 28 | 0x6fe390 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c5, 4) | inferred |
| 29 | 0x6fe390 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4c5, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4c5, 4) | inferred |
| 30 | 0x6fe390 | (unique, 0x10000370, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000370, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 31 | 0x6fe390 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6fe390 | (unique, 0x10000aeb, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000aeb, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fe390 | (unique, 0x10000b24, 8) = ptrsub((unique, 0x10000aeb, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000aeb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6fe390 | (unique, 0x10000e4d, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000370, 8) | inferred |
| 35 | 0x6fe398 | *((register, 0x4008, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8) | exact |
| 36 | 0x6fe398 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c9, 4) | inferred |
| 37 | 0x6fe398 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4c9, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4c9, 4) | inferred |
| 38 | 0x6fe398 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6fe39c | *((unique, 0x10000e55, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e55, 8), (const, 0x1, 2) | exact |
| 40 | 0x6fe39c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4cc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4cc, 4) | inferred |
| 41 | 0x6fe39c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4cc, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4cc, 4) | inferred |
| 42 | 0x6fe39c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6fe39c | (unique, 0x10000e55, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000e55, 8) | (unique, 0xbe00, 8) | inferred |
| 44 | 0x6fe3a8 | *((unique, 0x10000b73, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b73, 8), (const, 0xf, 4) | exact |
| 45 | 0x6fe3a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d2, 4) | inferred |
| 46 | 0x6fe3a8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4d2, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4d2, 4) | inferred |
| 47 | 0x6fe3a8 | (unique, 0x10000b6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000b6b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x6fe3a8 | (unique, 0x10000b73, 8) = ptrsub((unique, 0x10000b6b, 8), (const, 0x4, 8)) | (unique, 0x10000b73, 8) | (unique, 0x10000b6b, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6fe3a8 | (unique, 0x10000b7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000b7b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x6fe3a8 | (unique, 0x10000b83, 8) = ptrsub((unique, 0x10000b7b, 8), (const, 0x8, 8)) | (unique, 0x10000b83, 8) | (unique, 0x10000b7b, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6fe3a8 | (unique, 0x10000b8b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000b8b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 52 | 0x6fe3a8 | (unique, 0x10000b93, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0x9, 8)) | (unique, 0x10000b93, 8) | (unique, 0x10000b8b, 8), (const, 0x9, 8) | inferred |
| 53 | 0x6fe3a8 | (unique, 0x10000b9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000b9b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x6fe3a8 | (unique, 0x10000ba3, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0xa, 8)) | (unique, 0x10000ba3, 8) | (unique, 0x10000b9b, 8), (const, 0xa, 8) | inferred |
| 55 | 0x6fe3a8 | *((unique, 0x10000b83, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b83, 8), (const, 0x0, 1) | exact |
| 56 | 0x6fe3a8 | *((unique, 0x10000b93, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b93, 8), (const, 0x0, 1) | exact |
| 57 | 0x6fe3a8 | *((unique, 0x10000e5d, 8)) = (const, 0x4080, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (const, 0x4080, 2) | exact |
| 58 | 0x6fe3a8 | (unique, 0x10000e5d, 8) = cast((unique, 0x10000ba3, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x10000ba3, 8) | inferred |
| 59 | 0x6fe3b0 | *((unique, 0x10000bab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bab, 8), (const, 0x0, 4) | exact |
| 60 | 0x6fe3b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d8, 4) | inferred |
| 61 | 0x6fe3b0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4d8, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4d8, 4) | inferred |
| 62 | 0x6fe3b0 | (unique, 0x10000bab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000bab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6fe3b0 | (unique, 0x10000bb3, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000bb3, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 64 | 0x6fe3b0 | (unique, 0x10000bbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0x10000bbb, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 65 | 0x6fe3b0 | *((unique, 0x10000bb3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bb3, 8), (const, 0x0, 1) | exact |
| 66 | 0x6fe3b0 | *((unique, 0x10000e65, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000e65, 8), (const, 0x0, 3) | exact |
| 67 | 0x6fe3b0 | (unique, 0x10000e65, 8) = cast((unique, 0x10000bbb, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000bbb, 8) | inferred |
| 68 | 0x6fe3b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x6fe3b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4dc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4dc, 4) | inferred |
| 70 | 0x6fe3b4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4dc, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4dc, 4) | inferred |
| 71 | 0x6fe3b4 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x6fe3b4 | (unique, 0x10000e75, 8) = (unique, 0x10000e6d, 8) + (const, 0x2, 8) | (unique, 0x10000e75, 8) | (unique, 0x10000e6d, 8), (const, 0x2, 8) | exact |
| 73 | 0x6fe3b4 | (unique, 0x10000e6d, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x10000e6d, 8) | (unique, 0x10000420, 8) | inferred |
| 74 | 0x6fe3b4 | (unique, 0xbc00, 8) = cast((unique, 0x10000e75, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e75, 8) | inferred |
| 75 | 0x6fe3b8 | *((unique, 0x10000bc3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0x0, 4) | exact |
| 76 | 0x6fe3b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4df, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4df, 4) | inferred |
| 77 | 0x6fe3b8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4df, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4df, 4) | inferred |
| 78 | 0x6fe3b8 | (unique, 0x10000bc3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000bc3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x6fe3b8 | (unique, 0x10000bcb, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000bcb, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 80 | 0x6fe3b8 | *((unique, 0x10000bcb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0x0, 4) | exact |
| 81 | 0x6fe3bc | *((unique, 0x10000e7d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e7d, 8), (const, 0x0, 2) | exact |
| 82 | 0x6fe3bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e3, 4) | inferred |
| 83 | 0x6fe3bc | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4e3, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4e3, 4) | inferred |
| 84 | 0x6fe3bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 85 | 0x6fe3bc | (unique, 0x10000448, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6fe3bc | (unique, 0x10000e7d, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x10000e7d, 8) | (unique, 0x10000448, 8) | inferred |
| 87 | 0x6fe3c0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 88 | 0x6fe3c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e5, 4) | inferred |
| 89 | 0x6fe3c0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4e5, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4e5, 4) | inferred |
| 90 | 0x6fe3c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 91 | 0x6fe3c4 | *((unique, 0x10000e85, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e85, 8), (const, 0x0, 1) | exact |
| 92 | 0x6fe3c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e9, 4) | inferred |
| 93 | 0x6fe3c4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4e9, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4e9, 4) | inferred |
| 94 | 0x6fe3c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 95 | 0x6fe3c4 | (unique, 0x10000460, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6fe3c4 | (unique, 0x10000af3, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000af3, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6fe3c4 | (unique, 0x10000e85, 8) = cast((unique, 0x10000af3, 8)) | (unique, 0x10000e85, 8) | (unique, 0x10000af3, 8) | inferred |
| 98 | 0x6fe3d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 99 | 0x6fe3d4 | if ((register, 0x108, 1)) goto (ram, 0x6fe920, 1) |  | (ram, 0x6fe920, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6fe3d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 101 | 0x6fe3dc | if ((register, 0x108, 1)) goto (ram, 0x6fe944, 1) |  | (ram, 0x6fe944, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6fe3e0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd0, 4) | inferred |
| 103 | 0x6fe3e4 | if ((register, 0x108, 1)) goto (ram, 0x6fea8c, 1) |  | (ram, 0x6fea8c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6fe3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x6fe3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 106 | 0x6fe3f0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 107 | 0x6fe3f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 108 | 0x6fe3f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a7, 4) | inferred |
| 109 | 0x6fe3f4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x1a7, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x1a7, 4) | inferred |
| 110 | 0x6fe3f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 111 | 0x6fe400 | if ((register, 0x108, 1)) goto (ram, 0x6fe968, 1) |  | (ram, 0x6fe968, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6fe404 | (register, 0x4008, 4) = copy((const, 0x1b, 4)) | (register, 0x4008, 4) | (const, 0x1b, 4) | inferred |
| 113 | 0x6fe408 | branch((ram, 0x6fe96c, 1)) |  | (ram, 0x6fe96c, 1) | inferred |
| 114 | 0x6fe40c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 115 | 0x6fe410 | if ((register, 0x108, 1)) goto (ram, 0x6fea8c, 1) |  | (ram, 0x6fea8c, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6fe414 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6fe414 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe57c, 1) |  | (ram, 0x6fe57c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x6fe418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6fe418 | (unique, 0x10000470, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x10000470, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 120 | 0x6fe418 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000470, 8), (const, 0x1, 8) | inferred |
| 121 | 0x6fe41c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000307, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000307, 1), (const, 0x0, 1) | inferred |
| 122 | 0x6fe41c | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe448, 1) |  | (ram, 0x6fe448, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x6fe41c | (unique, 0x10000307, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000307, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 124 | 0x6fe420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6fe420 | (unique, 0x10000488, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6fe420 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6fe420 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000498, 8), (const, 0x28, 8) | inferred |
| 128 | 0x6fe424 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6fe424 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe448, 1) |  | (ram, 0x6fe448, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x6fe424 | (unique, 0x100002b8, 8) = int_and((unique, 0x10000ce7, 8), (const, 0x1, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000ce7, 8), (const, 0x1, 8) | inferred |
| 131 | 0x6fe424 | (unique, 0x10000ce7, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ce7, 8) | (register, 0x4040, 8) | inferred |
| 132 | 0x6fe428 | (register, 0x4040, 8) = int_or((unique, 0x10000cef, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000cef, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6fe428 | (unique, 0x10000cef, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cef, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x6fe42c | *((unique, 0xc200, 8)) = (unique, 0x10000cf7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf7, 8) | exact |
| 135 | 0x6fe42c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 136 | 0x6fe42c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x71, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x71, 4) | inferred |
| 137 | 0x6fe42c | (unique, 0x100004b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6fe42c | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6fe42c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x28, 8) | inferred |
| 140 | 0x6fe42c | (unique, 0x10000cf7, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cf7, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x6fe430 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x6fe430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 143 | 0x6fe434 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6fe434 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe448, 1) |  | (ram, 0x6fe448, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x6fe438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x6fe438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 147 | 0x6fe43c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x6fe43c | if ((unique, 0x31500, 1)) goto (ram, 0x6fe448, 1) |  | (ram, 0x6fe448, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x6fe444 | (ram, 0x3283e0, 8)((register, 0x4010, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3283e0, 8), (register, 0x4010, 8), (register, 0x4008, 8), (... | inferred |
| 150 | 0x6fe444 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7d, 4) | inferred |
| 151 | 0x6fe444 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x7d, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x7d, 4) | inferred |
| 152 | 0x6fe448 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 153 | 0x6fe448 | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0... | inferred |
| 154 | 0x6fe450 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 155 | 0x6fe450 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x87, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x87, 4) | inferred |
| 156 | 0x6fe450 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x87, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x87, 4) | inferred |
| 157 | 0x6fe454 | if ((register, 0x4000, 1)) goto (ram, 0x6fe4ac, 1) |  | (ram, 0x6fe4ac, 1), (register, 0x4000, 1) | inferred |
| 158 | 0x6fe458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6fe458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6fe45c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6fe45c | if ((unique, 0x31600, 1)) goto (ram, 0x6fe4ac, 1) |  | (ram, 0x6fe4ac, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x6fe460 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x6fe460 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92, 4) | inferred |
| 164 | 0x6fe460 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x92, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x92, 4) | inferred |
| 165 | 0x6fe468 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 166 | 0x6fe468 | if ((unique, 0x31500, 1)) goto (ram, 0x6fe4ac, 1) |  | (ram, 0x6fe4ac, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x6fe46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x6fe46c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x6fe470 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 170 | 0x6fe474 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 171 | 0x6fe478 | if ((register, 0x108, 1)) goto (ram, 0x6fe4ac, 1) |  | (ram, 0x6fe4ac, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6fe47c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6fe47c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 174 | 0x6fe480 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 175 | 0x6fe480 | if ((unique, 0x31500, 1)) goto (ram, 0x6fe4ac, 1) |  | (ram, 0x6fe4ac, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x6fe484 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6fe484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6fe490 | (ram, 0x320dc0, 8)((register, 0x8, 8), (register, 0x4010, 8), (register, 0x4010, 8)) |  | (ram, 0x320dc0, 8), (register, 0x8, 8), (register, 0x4010, 8), (reg... | inferred |
| 179 | 0x6fe490 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb2, 4) | inferred |
| 180 | 0x6fe490 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xb2, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xb2, 4) | inferred |
| 181 | 0x6fe494 | (unique, 0x10000cff, 8) = (ram, 0x325430, 8)() | (unique, 0x10000cff, 8) | (ram, 0x325430, 8) | inferred |
| 182 | 0x6fe494 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb4, 4) | inferred |
| 183 | 0x6fe494 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xb4, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xb4, 4) | inferred |
| 184 | 0x6fe494 | (register, 0x4000, 8) = ptrsub((unique, 0x10000cff, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000cff, 8), (const, 0x0, 4) | inferred |
| 185 | 0x6fe4a0 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 186 | 0x6fe4a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb9, 4) | inferred |
| 187 | 0x6fe4a0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xb9, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xb9, 4) | inferred |
| 188 | 0x6fe4a8 | (ram, 0x31b580, 8)((register, 0x8, 8)) |  | (ram, 0x31b580, 8), (register, 0x8, 8) | inferred |
| 189 | 0x6fe4a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbc, 4) | inferred |
| 190 | 0x6fe4a8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xbc, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xbc, 4) | inferred |
| 191 | 0x6fe4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x6fe4ac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 193 | 0x6fe4ac | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0... | inferred |
| 194 | 0x6fe4ac | (unique, 0x10000508, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x10000508, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 195 | 0x6fe4ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000508, 8), (const, 0x1, 8) | inferred |
| 196 | 0x6fe4b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000308, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000308, 1), (const, 0x0, 1) | inferred |
| 197 | 0x6fe4b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe528, 1) |  | (ram, 0x6fe528, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x6fe4b0 | (unique, 0x10000308, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000308, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 199 | 0x6fe4b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x6fe4b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x6fe4b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 202 | 0x6fe4bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 203 | 0x6fe4c0 | if ((register, 0x108, 1)) goto (ram, 0x6fe528, 1) |  | (ram, 0x6fe528, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6fe4c8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4010, 8) | inferred |
| 205 | 0x6fe4c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd8, 4) | inferred |
| 206 | 0x6fe4c8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xd8, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xd8, 4) | inferred |
| 207 | 0x6fe4d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6fe4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe528, 1) |  | (ram, 0x6fe528, 1), (unique, 0x31600, 1) | inferred |
| 209 | 0x6fe4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6fe4dc | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 211 | 0x6fe4dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe5, 4) | inferred |
| 212 | 0x6fe4dc | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xe5, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xe5, 4) | inferred |
| 213 | 0x6fe4e0 | if ((register, 0x4000, 1)) goto (ram, 0x6fe528, 1) |  | (ram, 0x6fe528, 1), (register, 0x4000, 1) | inferred |
| 214 | 0x6fe4e8 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 215 | 0x6fe4e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xed, 4) | inferred |
| 216 | 0x6fe4e8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xed, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xed, 4) | inferred |
| 217 | 0x6fe4f0 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x6fe4f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf0, 4) | inferred |
| 219 | 0x6fe4f0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xf0, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xf0, 4) | inferred |
| 220 | 0x6fe50c | *((unique, 0x10000530, 8)) = (unique, 0x10000d07, 8) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x10000d07, 8) | exact |
| 221 | 0x6fe50c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xff, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xff, 4) | inferred |
| 222 | 0x6fe50c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0xff, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0xff, 4) | inferred |
| 223 | 0x6fe50c | (unique, 0x10000380, 8) = ptrsub((const, 0x0, 8), (const, 0x936b88, 8)) | (unique, 0x10000380, 8) | (const, 0x0, 8), (const, 0x936b88, 8) | inferred |
| 224 | 0x6fe50c | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6fe50c | (unique, 0x10000d07, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x10000d07, 8) | (unique, 0x10000380, 8) | inferred |
| 226 | 0x6fe510 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4010, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4010, 8), (reg... | inferred |
| 227 | 0x6fe510 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x101, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x101, 4) | inferred |
| 228 | 0x6fe510 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x101, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x101, 4) | inferred |
| 229 | 0x6fe514 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 230 | 0x6fe51c | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 231 | 0x6fe51c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10b, 4) | inferred |
| 232 | 0x6fe51c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x10b, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x10b, 4) | inferred |
| 233 | 0x6fe524 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 234 | 0x6fe524 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10e, 4) | inferred |
| 235 | 0x6fe524 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x10e, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x10e, 4) | inferred |
| 236 | 0x6fe528 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 237 | 0x6fe528 | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0... | inferred |
| 238 | 0x6fe52c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 239 | 0x6fe52c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x111, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x111, 4) | inferred |
| 240 | 0x6fe52c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x111, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x111, 4) | inferred |
| 241 | 0x6fe530 | if ((register, 0x4000, 1)) goto (ram, 0x6fe554, 1) |  | (ram, 0x6fe554, 1), (register, 0x4000, 1) | inferred |
| 242 | 0x6fe534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x6fe534 | (unique, 0x10000540, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x10000540, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 244 | 0x6fe534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000540, 8), (const, 0x1, 8) | inferred |
| 245 | 0x6fe538 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000309, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000309, 1), (const, 0x0, 1) | inferred |
| 246 | 0x6fe538 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe554, 1) |  | (ram, 0x6fe554, 1), (unique, 0x30c00, 1) | inferred |
| 247 | 0x6fe538 | (unique, 0x10000309, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000309, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 248 | 0x6fe53c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x6fe53c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 250 | 0x6fe540 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6fe540 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe554, 1) |  | (ram, 0x6fe554, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x6fe544 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x6fe544 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 254 | 0x6fe548 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6fe548 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe554, 1) |  | (ram, 0x6fe554, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x6fe54c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x6fe54c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 258 | 0x6fe550 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000030b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000030b, 1), (const, 0x0, 1) | inferred |
| 259 | 0x6fe550 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe570, 1) |  | (ram, 0x6fe570, 1), (unique, 0x30c00, 1) | inferred |
| 260 | 0x6fe550 | (unique, 0x1000030a, 1) = int_right((unique, 0x10000d0f, 1), (const, 0x1, 4)) | (unique, 0x1000030a, 1) | (unique, 0x10000d0f, 1), (const, 0x1, 4) | inferred |
| 261 | 0x6fe550 | (unique, 0x1000030b, 1) = int_and((unique, 0x1000030a, 1), (const, 0x1, 1)) | (unique, 0x1000030b, 1) | (unique, 0x1000030a, 1), (const, 0x1, 1) | inferred |
| 262 | 0x6fe550 | (unique, 0x10000d0f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d0f, 1) | (unique, 0x4a100, 1) | inferred |
| 263 | 0x6fe558 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 264 | 0x6fe558 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 265 | 0x6fe558 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x131, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x131, 4) | inferred |
| 266 | 0x6fe55c | if ((unique, 0x10000337, 1)) goto (ram, 0x6fe57c, 1) |  | (ram, 0x6fe57c, 1), (unique, 0x10000337, 1) | inferred |
| 267 | 0x6fe55c | (unique, 0x10000337, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000337, 1) | (register, 0x4000, 1) | inferred |
| 268 | 0x6fe560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x6fe560 | (unique, 0x10000570, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x10000570, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 270 | 0x6fe560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000570, 8), (const, 0x1, 8) | inferred |
| 271 | 0x6fe564 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000030c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000030c, 1), (const, 0x0, 1) | inferred |
| 272 | 0x6fe564 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fe57c, 1) |  | (ram, 0x6fe57c, 1), (unique, 0x30c00, 1) | inferred |
| 273 | 0x6fe564 | (unique, 0x1000030c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000030c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 274 | 0x6fe568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x6fe568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 276 | 0x6fe56c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6fe56c | if ((unique, 0x31600, 1)) goto (ram, 0x6fe57c, 1) |  | (ram, 0x6fe57c, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x6fe570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x6fe570 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 280 | 0x6fe570 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 281 | 0x6fe570 | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1) | inferred |
| 282 | 0x6fe570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 283 | 0x6fe574 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x6fe578 | if ((register, 0x100, 1)) goto (ram, 0x6fea80, 1) |  | (ram, 0x6fea80, 1), (register, 0x100, 1) | inferred |
| 285 | 0x6fe57c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x6fe57c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 287 | 0x6fe57c | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1), (ram, 0... | inferred |
| 288 | 0x6fe580 | branch((ram, 0x6fea8c, 1)) |  | (ram, 0x6fea8c, 1) | inferred |
| 289 | 0x6fe588 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 290 | 0x6fe588 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x494, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x494, 4) | inferred |
| 291 | 0x6fe588 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x494, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x494, 4) | inferred |
| 292 | 0x6fe58c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x6fe58c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 294 | 0x6fe594 | (ram, 0x329ba0, 8)((unique, 0x10000e35, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000e35, 8) | inferred |
| 295 | 0x6fe594 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x499, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x499, 4) | inferred |
| 296 | 0x6fe594 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x499, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x499, 4) | inferred |
| 297 | 0x6fe594 | (unique, 0x10000e35, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000e35, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 298 | 0x6fe5a8 | *((unique, 0x10000b2c, 8)) = (unique, 0x10000e3d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000e3d, 8) | exact |
| 299 | 0x6fe5a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a8, 4) | inferred |
| 300 | 0x6fe5a8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4a8, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4a8, 4) | inferred |
| 301 | 0x6fe5a8 | (unique, 0x10000368, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x10000368, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 302 | 0x6fe5a8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 303 | 0x6fe5a8 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6fe5a8 | (unique, 0x10000afb, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x10000afb, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6fe5a8 | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000afb, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6fe5a8 | (unique, 0x10000e3d, 8) = cast((unique, 0x10000368, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x10000368, 8) | inferred |
| 307 | 0x6fe5ac | *((register, 0x4008, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4098, 8) | exact |
| 308 | 0x6fe5ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4aa, 4) | inferred |
| 309 | 0x6fe5ac | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x4aa, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x4aa, 4) | inferred |
| 310 | 0x6fe5b0 | (unique, 0x10000ae0, 1) = int_notequal((unique, 0x10000ad0, 8), (const, 0x0, 8)) | (unique, 0x10000ae0, 1) | (unique, 0x10000ad0, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6fe5b0 | if ((unique, 0x10000ae0, 1)) goto (ram, 0x6fea8c, 1) |  | (ram, 0x6fea8c, 1), (unique, 0x10000ae0, 1) | inferred |
| 312 | 0x6fe5b0 | (unique, 0x10000ad0, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 313 | 0x6fe5b0 | (unique, 0x10000ad8, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000ad8, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 314 | 0x6fe5b0 | (unique, 0x10000ae1, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000ae1, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 315 | 0x6fe5b0 | (unique, 0x10000ae9, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000ae9, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 316 | 0x6fe5b0 | (unique, 0x10000aea, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (unique, 0x10000aea, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1) | inferred |
| 317 | 0x6fe5b8 | (ram, 0x325aa0, 8)((unique, 0x10000e8d, 8), (unique, 0x10000e95, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000e8d, 8), (unique, 0x10000e95, 8) | inferred |
| 318 | 0x6fe5b8 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000ae9, 1), (const, 0x4af, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000ae9, 1), (const, 0x4af, 4) | inferred |
| 319 | 0x6fe5b8 | (ram, 0xd8dcec, 1) = indirect((unique, 0x10000aea, 1), (const, 0x4af, 4)) | (ram, 0xd8dcec, 1) | (unique, 0x10000aea, 1), (const, 0x4af, 4) | inferred |
| 320 | 0x6fe5b8 | (unique, 0x10000e8d, 8) = cast((unique, 0x10000ad0, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x10000ad0, 8) | inferred |
| 321 | 0x6fe5b8 | (unique, 0x10000e95, 8) = cast((unique, 0x10000ad8, 8)) | (unique, 0x10000e95, 8) | (unique, 0x10000ad8, 8) | inferred |
| 322 | 0x6fe5bc | branch((ram, 0x6fea8c, 1)) |  | (ram, 0x6fea8c, 1) | inferred |
| 323 | 0x6fe5c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 324 | 0x6fe5c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x430, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x430, 4) | inferred |
| 325 | 0x6fe5c4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x430, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x430, 4) | inferred |
| 326 | 0x6fe5c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x6fe5c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 328 | 0x6fe5d0 | (ram, 0x32b7f0, 8)((unique, 0x10000d9d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000d9d, 8) | inferred |
| 329 | 0x6fe5d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x435, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x435, 4) | inferred |
| 330 | 0x6fe5d0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x435, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x435, 4) | inferred |
| 331 | 0x6fe5d0 | (unique, 0x10000d9d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d9d, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x6fe5e4 | *((unique, 0x10000b34, 8)) = (unique, 0x10000da5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b34, 8), (unique, 0x10000da5, 8) | exact |
| 333 | 0x6fe5e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x442, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x442, 4) | inferred |
| 334 | 0x6fe5e4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x442, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x442, 4) | inferred |
| 335 | 0x6fe5e4 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 336 | 0x6fe5e4 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6fe5e4 | (unique, 0x10000b03, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x10000b03, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6fe5e4 | (unique, 0x10000b34, 8) = ptrsub((unique, 0x10000b03, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (unique, 0x10000b03, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6fe5e4 | (unique, 0x10000da5, 8) = cast((unique, 0x10000378, 8)) | (unique, 0x10000da5, 8) | (unique, 0x10000378, 8) | inferred |
| 340 | 0x6fe5e8 | *((register, 0x4008, 8)) = (unique, 0x10000dad, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000dad, 8) | exact |
| 341 | 0x6fe5e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x445, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x445, 4) | inferred |
| 342 | 0x6fe5e8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x445, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x445, 4) | inferred |
| 343 | 0x6fe5e8 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6fe5e8 | (register, 0x4008, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100005c8, 8), (const, 0x10, 8) | inferred |
| 345 | 0x6fe5e8 | (unique, 0x10000dad, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000dad, 8) | (register, 0x4098, 8) | inferred |
| 346 | 0x6fe5ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000db5, 8) | exact |
| 347 | 0x6fe5ec | (unique, 0x100005e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 348 | 0x6fe5ec | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6fe5ec | (unique, 0x100005f8, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005e8, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6fe5ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f8, 8), (const, 0x8, 8) | inferred |
| 351 | 0x6fe5ec | (unique, 0x10000db5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000db5, 8) | (unique, 0xbc00, 8) | inferred |
| 352 | 0x6fe5f0 | *((unique, 0x10000bd3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd3, 8), (const, 0x0, 4) | exact |
| 353 | 0x6fe5f0 | *((unique, 0x10000beb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0x0, 4) | exact |
| 354 | 0x6fe5f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44e, 4) | inferred |
| 355 | 0x6fe5f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x450, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x450, 4) | inferred |
| 356 | 0x6fe5f0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x44e, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x44e, 4) | inferred |
| 357 | 0x6fe5f0 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x450, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x450, 4) | inferred |
| 358 | 0x6fe5f0 | (unique, 0x10000bd3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000bd3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 359 | 0x6fe5f0 | (unique, 0x10000bdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000bdb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 360 | 0x6fe5f0 | (unique, 0x10000be3, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0x10000be3, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 361 | 0x6fe5f0 | *((unique, 0x10000bdb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0x0, 1) | exact |
| 362 | 0x6fe5f0 | *((unique, 0x10000dbd, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000dbd, 8), (const, 0x0, 3) | exact |
| 363 | 0x6fe5f0 | (unique, 0x10000beb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000beb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 364 | 0x6fe5f0 | (unique, 0x10000bf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 365 | 0x6fe5f0 | *((unique, 0x10000bf3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0x0, 4) | exact |
| 366 | 0x6fe5f0 | (unique, 0x10000dbd, 8) = cast((unique, 0x10000be3, 8)) | (unique, 0x10000dbd, 8) | (unique, 0x10000be3, 8) | inferred |
| 367 | 0x6fe5f4 | *((unique, 0x10000dc5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dc5, 8), (const, 0x0, 2) | exact |
| 368 | 0x6fe5f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x454, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x454, 4) | inferred |
| 369 | 0x6fe5f4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x454, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x454, 4) | inferred |
| 370 | 0x6fe5f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 371 | 0x6fe5f4 | (unique, 0x10000dc5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000dc5, 8) | (unique, 0xbe00, 8) | inferred |
| 372 | 0x6fe5f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 373 | 0x6fe5f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x457, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x457, 4) | inferred |
| 374 | 0x6fe5f8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x457, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x457, 4) | inferred |
| 375 | 0x6fe5f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 376 | 0x6fe5fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 377 | 0x6fe600 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 378 | 0x6fe604 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 379 | 0x6fe604 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45f, 4) | inferred |
| 380 | 0x6fe604 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x45f, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x45f, 4) | inferred |
| 381 | 0x6fe604 | (unique, 0x10000648, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 382 | 0x6fe604 | (unique, 0x10000dd5, 8) = (unique, 0x10000dcd, 8) + (const, 0x6, 8) | (unique, 0x10000dd5, 8) | (unique, 0x10000dcd, 8), (const, 0x6, 8) | exact |
| 383 | 0x6fe604 | (unique, 0x10000dcd, 8) = cast((unique, 0x10000648, 8)) | (unique, 0x10000dcd, 8) | (unique, 0x10000648, 8) | inferred |
| 384 | 0x6fe604 | (unique, 0xcb00, 8) = cast((unique, 0x10000dd5, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000dd5, 8) | inferred |
| 385 | 0x6fe608 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 386 | 0x6fe608 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x462, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x462, 4) | inferred |
| 387 | 0x6fe608 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x462, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x462, 4) | inferred |
| 388 | 0x6fe608 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 389 | 0x6fe60c | *((unique, 0x10000ddd, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ddd, 8), (unique, 0x59b00, 1) | exact |
| 390 | 0x6fe60c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x465, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x465, 4) | inferred |
| 391 | 0x6fe60c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x465, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x465, 4) | inferred |
| 392 | 0x6fe60c | (unique, 0x10000668, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 393 | 0x6fe60c | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6fe60c | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6fe60c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000680, 8), (const, 0x8, 8) | inferred |
| 396 | 0x6fe60c | (unique, 0x10000ddd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000ddd, 8) | (unique, 0xbc00, 8) | inferred |
| 397 | 0x6fe610 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6fe610 | if ((unique, 0x31600, 1)) goto (ram, 0x6fe620, 1) |  | (ram, 0x6fe620, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x6fe618 | (ram, 0x325aa0, 8)((unique, 0x10000de5, 8), (unique, 0x10000ded, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000de5, 8), (unique, 0x10000ded, 8) | inferred |
| 400 | 0x6fe618 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x46a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x46a, 4) | inferred |
| 401 | 0x6fe618 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x46a, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x46a, 4) | inferred |
| 402 | 0x6fe618 | (unique, 0x10000de5, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000de5, 8) | (register, 0x4098, 8) | inferred |
| 403 | 0x6fe618 | (unique, 0x10000ded, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ded, 8) | (register, 0x4008, 8) | inferred |
| 404 | 0x6fe61c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000df5, 8) | exact |
| 405 | 0x6fe61c | (unique, 0x10000698, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 406 | 0x6fe61c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6fe61c | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6fe61c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b0, 8), (const, 0x8, 8) | inferred |
| 409 | 0x6fe61c | (unique, 0x10000df5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000df5, 8) | (unique, 0xbc00, 8) | inferred |
| 410 | 0x6fe620 | *((unique, 0x10000bfb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0x0, 1) | exact |
| 411 | 0x6fe620 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 412 | 0x6fe620 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x470, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x470, 4) | inferred |
| 413 | 0x6fe620 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 414 | 0x6fe620 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x470, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x470, 4) | inferred |
| 415 | 0x6fe620 | (ram, 0xd8dcec, 1) = phi((ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (ram, 0xd8dcec, 1) | inferred |
| 416 | 0x6fe620 | (unique, 0x10000bfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000bfb, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 417 | 0x6fe620 | (unique, 0x10000c03, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x10000c03, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 418 | 0x6fe620 | (unique, 0x10000c0b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0x10000c0b, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 419 | 0x6fe620 | *((unique, 0x10000c03, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0x0, 1) | exact |
| 420 | 0x6fe620 | *((unique, 0x10000dfd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dfd, 8), (const, 0x0, 2) | exact |
| 421 | 0x6fe620 | (unique, 0x10000dfd, 8) = cast((unique, 0x10000c0b, 8)) | (unique, 0x10000dfd, 8) | (unique, 0x10000c0b, 8) | inferred |
| 422 | 0x6fe624 | *((unique, 0x10000e05, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e05, 8), (const, 0x0, 8) | exact |
| 423 | 0x6fe624 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x473, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x473, 4) | inferred |
| 424 | 0x6fe624 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x473, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x473, 4) | inferred |
| 425 | 0x6fe624 | (unique, 0x100006d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 426 | 0x6fe624 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6fe624 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e8, 8), (const, 0x8, 8) | inferred |
| 428 | 0x6fe624 | (unique, 0x10000e05, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000e05, 8) | (unique, 0xc200, 8) | inferred |
| 429 | 0x6fe630 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 430 | 0x6fe638 | *((unique, 0x10000e0d, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e0d, 8), (unique, 0x24300, 1) | exact |
| 431 | 0x6fe638 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x47c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x47c, 4) | inferred |
| 432 | 0x6fe638 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x47c, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x47c, 4) | inferred |
| 433 | 0x6fe638 | (unique, 0x10000700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 434 | 0x6fe638 | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6fe638 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 436 | 0x6fe638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000718, 8), (const, 0x8, 8) | inferred |
| 437 | 0x6fe638 | (unique, 0x10000e0d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000e0d, 8) | (unique, 0xbc00, 8) | inferred |
| 438 | 0x6fe640 | *((unique, 0x10000e15, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000e15, 8), (const, 0x0, 2) | exact |
| 439 | 0x6fe640 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x487, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x487, 4) | inferred |
| 440 | 0x6fe640 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x487, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x487, 4) | inferred |
| 441 | 0x6fe640 | (unique, 0x10000730, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 442 | 0x6fe640 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000730, 8), (const, 0x18, 8) | inferred |
| 443 | 0x6fe640 | (unique, 0x10000e15, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000e15, 8) | (unique, 0xbe00, 8) | inferred |
| 444 | 0x6fe644 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 445 | 0x6fe644 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x489, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x489, 4) | inferred |
| 446 | 0x6fe644 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x489, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x489, 4) | inferred |
| 447 | 0x6fe644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 448 | 0x6fe648 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 449 | 0x6fe648 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48b, 4) | inferred |
| 450 | 0x6fe648 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x48b, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x48b, 4) | inferred |
| 451 | 0x6fe648 | (unique, 0x10000748, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000748, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 452 | 0x6fe648 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6fe648 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6fe648 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x8, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000760, 8), (const, 0x8, 8) | inferred |
| 455 | 0x6fe648 | (unique, 0x10000e25, 8) = (unique, 0x10000e1d, 8) + (const, 0x4, 8) | (unique, 0x10000e25, 8) | (unique, 0x10000e1d, 8), (const, 0x4, 8) | exact |
| 456 | 0x6fe648 | (unique, 0x10000e1d, 8) = cast((unique, 0x10000770, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x10000770, 8) | inferred |
| 457 | 0x6fe648 | (unique, 0xc000, 8) = cast((unique, 0x10000e25, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e25, 8) | inferred |
| 458 | 0x6fe64c | *((unique, 0x10000b3c, 8)) = (unique, 0x10000e2d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b3c, 8), (unique, 0x10000e2d, 8) | exact |
| 459 | 0x6fe64c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48d, 4) | inferred |
| 460 | 0x6fe64c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x48d, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x48d, 4) | inferred |
| 461 | 0x6fe64c | (unique, 0x10000358, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000358, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 462 | 0x6fe64c | (unique, 0x10000780, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6fe64c | (unique, 0x10000b0b, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x10000b0b, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6fe64c | (unique, 0x10000b3c, 8) = ptrsub((unique, 0x10000b0b, 8), (const, 0x0, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x10000b0b, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6fe64c | (unique, 0x10000e2d, 8) = cast((unique, 0x10000358, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000358, 8) | inferred |
| 466 | 0x6fe650 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 467 | 0x6fe650 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x490, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x490, 4) | inferred |
| 468 | 0x6fe650 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x490, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x490, 4) | inferred |
| 469 | 0x6fe650 | (unique, 0x10000788, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 470 | 0x6fe650 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6fe650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000790, 8), (const, 0x10, 8) | inferred |
| 472 | 0x6fe654 | branch((ram, 0x6fea8c, 1)) |  | (ram, 0x6fea8c, 1) | inferred |
| 473 | 0x6fe65c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 474 | 0x6fe65c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3fb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3fb, 4) | inferred |
| 475 | 0x6fe65c | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x3fb, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x3fb, 4) | inferred |
| 476 | 0x6fe670 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x6fe670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 478 | 0x6fe674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x6fe674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 480 | 0x6fe678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x6fe678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 482 | 0x6fe67c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x6fe67c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 484 | 0x6fe6a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 485 | 0x6fe6a8 | (ram, 0x328420, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x10000d9c, 1), (unique, 0x48f00, 4), (const, 0x3f000000, 4), (const, 0x40800000, 4), (const, 0x42480000, 4), (const, 0x7530, 4)) |  | (ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 486 | 0x6fe6a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42c, 4) | inferred |
| 487 | 0x6fe6a8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x42c, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x42c, 4) | inferred |
| 488 | 0x6fe6a8 | (unique, 0x10000d9c, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000d9c, 1) | (unique, 0x24300, 1) | inferred |
| 489 | 0x6fe6ac | branch((ram, 0x6fea8c, 1)) |  | (ram, 0x6fea8c, 1) | inferred |
| 490 | 0x6fe6b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 491 | 0x6fe6b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e6, 4) | inferred |
| 492 | 0x6fe6b4 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x3e6, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x3e6, 4) | inferred |
| 493 | 0x6fe6b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x6fe6b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 495 | 0x6fe6bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x6fe6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 497 | 0x6fe6c0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x6fe6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 499 | 0x6fe6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x6fe320\n0x6fe348"]
    BB1["Block 1\n0x6fe3d0\n0x6fe3d4"]
    BB2["Block 2\n0x6fe920\n0x6feaa4"]
    BB3["Block 3\n0x6fe3d8\n0x6fe3dc"]
    BB4["Block 4\n0x6fe944\n0x6feaa4"]
    BB5["Block 5\n0x6fe3e0\n0x6fe3e4"]
    BB6["Block 6\n0x6fe3e8\n0x6fe400"]
    BB7["Block 7\n0x6fe968\n0x6fe968"]
    BB8["Block 8\n0x6fe404\n0x6fe408"]
    BB9["Block 9\n0x6fe96c\n0x6fe988"]
    BB10["Block 10\n0x6fe98c\n0x6fe9b0"]
    BB11["Block 11\n0x6fe9b4\n0x6fe9b4"]
    BB12["Block 12\n0x6fe9b8\n0x6fe9bc"]
    BB13["Block 13\n0x6fe9c0\n0x6fe9c8"]
    BB14["Block 14\n0x6fe9cc\n0x6fe9d0"]
    BB15["Block 15\n0x6fe9d4\n0x6fe9e4"]
    BB16["Block 16\n0x6fe9e8\n0x6fea20"]
    BB17["Block 17\n0x6fea24\n0x6fea2c"]
    BB18["Block 18\n0x6fea30\n0x6fea3c"]
    BB19["Block 19\n0x6fea40\n0x6fea54"]
    BB20["Block 20\n0x6fea58\n0x6feaa4"]
    BB21["Block 21\n0x6fea8c\n0x6feaa4"]
    BB22["Block 22\n0x6fea8c\n0x6feaa4"]
    BB23["Block 23\n0x6fea8c\n0x6feaa4"]
    BB24["Block 24\n0x6fea8c\n0x6feaa4"]
    BB25["Block 25\n0x6fea8c\n0x6feaa4"]
    BB26["Block 26\n0x6fea8c\n0x6feaa4"]
    BB27["Block 27\n0x6fe34c\n0x6fe368"]
    BB28["Block 28\n0x6fe40c\n0x6fe410"]
    BB29["Block 29\n0x6fe414\n0x6fe414"]
    BB30["Block 30\n0x6fe418\n0x6fe41c"]
    BB31["Block 31\n0x6fe420\n0x6fe424"]
    BB32["Block 32\n0x6fe428\n0x6fe434"]
    BB33["Block 33\n0x6fe438\n0x6fe43c"]
    BB34["Block 34\n0x6fe440\n0x6fe444"]
    BB35["Block 35\n0x6fe448\n0x6fe454"]
    BB36["Block 36\n0x6fe458\n0x6fe45c"]
    BB37["Block 37\n0x6fe460\n0x6fe468"]
    BB38["Block 38\n0x6fe46c\n0x6fe478"]
    BB39["Block 39\n0x6fe47c\n0x6fe480"]
    BB40["Block 40\n0x6fe484\n0x6fe4a8"]
    BB41["Block 41\n0x6fe4ac\n0x6fe4b0"]
    BB42["Block 42\n0x6fe4b4\n0x6fe4c0"]
    BB43["Block 43\n0x6fe4c4\n0x6fe4d0"]
    BB44["Block 44\n0x6fe4d4\n0x6fe4e0"]
    BB45["Block 45\n0x6fe4e4\n0x6fe524"]
    BB46["Block 46\n0x6fe528\n0x6fe530"]
    BB47["Block 47\n0x6fe534\n0x6fe538"]
    BB48["Block 48\n0x6fe53c\n0x6fe540"]
    BB49["Block 49\n0x6fe544\n0x6fe548"]
    BB50["Block 50\n0x6fe54c\n0x6fe550"]
    BB51["Block 51\n0x6fe554\n0x6fe55c"]
    BB52["Block 52\n0x6fe560\n0x6fe564"]
    BB53["Block 53\n0x6fe568\n0x6fe56c"]
    BB54["Block 54\n0x6fe570\n0x6fe578"]
    BB55["Block 55\n0x6fea80\n0x6feaa4"]
    BB56["Block 56\n0x6fe57c\n0x6fe580"]
    BB57["Block 57\n0x6fe8b8\n0x6fe8dc"]
    BB58["Block 58\n0x6fe8e0\n0x6fe900"]
    BB59["Block 59\n0x6fe904\n0x6fe91c"]
    BB60["Block 60\n0x6fe834\n0x6fe834"]
    BB61["Block 61\n0x6fe838\n0x6fe840"]
    BB62["Block 62\n0x6fe844\n0x6fe850"]
    BB63["Block 63\n0x6fe854\n0x6fe88c"]
    BB64["Block 64\n0x6fe890\n0x6fe8b4"]
    BB65["Block 65\n0x6fe814\n0x6fe830"]
    BB66["Block 66\n0x6fe7f8\n0x6fe810"]
    BB67["Block 67\n0x6fe7d8\n0x6fe7f4"]
    BB68["Block 68\n0x6fe7bc\n0x6fe7d4"]
    BB69["Block 69\n0x6fe79c\n0x6fe7b8"]
    BB70["Block 70\n0x6fe77c\n0x6fe798"]
    BB71["Block 71\n0x6fe75c\n0x6fe778"]
    BB72["Block 72\n0x6fe73c\n0x6fe758"]
    BB73["Block 73\n0x6fe71c\n0x6fe738"]
    BB74["Block 74\n0x6fe6fc\n0x6fe718"]
    BB75["Block 75\n0x6fe6d4\n0x6fe6f8"]
    BB76["Block 76\n0x6fe6b0\n0x6fe6d0"]
    BB77["Block 77\n0x6fe658\n0x6fe6ac"]
    BB78["Block 78\n0x6fe5c0\n0x6fe610"]
    BB79["Block 79\n0x6fe614\n0x6fe61c"]
    BB80["Block 80\n0x6fe620\n0x6fe654"]
    BB81["Block 81\n0x6fe584\n0x6fe5b0"]
    BB82["Block 82\n0x6fe36c\n0x6fe3c8"]
    BB83["Block 83\n0x6fe5b0\n0x6fe5b0"]
    BB84["Block 84\n0x6fe5b4\n0x6fe5bc"]
    BB85["Block 85\n0x6fea8c\n0x6feaa4"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB85
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB85
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB85
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB85
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB85
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB85
    BB27 -->|"switch case"| BB82
    BB27 -->|"switch case"| BB85
    BB27 -->|"switch case"| BB81
    BB27 -->|"switch case"| BB78
    BB27 -->|"switch case"| BB77
    BB27 -->|"switch case"| BB76
    BB27 -->|"switch case"| BB75
    BB27 -->|"switch case"| BB74
    BB27 -->|"switch case"| BB73
    BB27 -->|"switch case"| BB72
    BB27 -->|"switch case"| BB71
    BB27 -->|"switch case"| BB70
    BB27 -->|"switch case"| BB69
    BB27 -->|"switch case"| BB68
    BB27 -->|"switch case"| BB67
    BB27 -->|"switch case"| BB66
    BB27 -->|"switch case"| BB65
    BB27 -->|"switch case"| BB60
    BB27 -->|"switch case"| BB57
    BB27 -->|"switch case"| BB28
    BB28 -->|"branch false"| BB85
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB56
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB56 -->|"fallthrough"| BB85
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB85
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB85
    BB65 -->|"fallthrough"| BB85
    BB66 -->|"fallthrough"| BB85
    BB67 -->|"fallthrough"| BB85
    BB68 -->|"fallthrough"| BB85
    BB69 -->|"fallthrough"| BB85
    BB70 -->|"fallthrough"| BB85
    BB71 -->|"fallthrough"| BB85
    BB72 -->|"fallthrough"| BB85
    BB73 -->|"fallthrough"| BB85
    BB74 -->|"fallthrough"| BB85
    BB75 -->|"fallthrough"| BB85
    BB76 -->|"fallthrough"| BB85
    BB77 -->|"fallthrough"| BB85
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB85
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fe320 | 0x6fe348 | 0 | 2 |
| 1 | 0x6fe3d0 | 0x6fe3d4 | 1 | 2 |
| 2 | 0x6fe920 | 0x6feaa4 | 1 | 0 |
| 3 | 0x6fe3d8 | 0x6fe3dc | 1 | 2 |
| 4 | 0x6fe944 | 0x6feaa4 | 1 | 0 |
| 5 | 0x6fe3e0 | 0x6fe3e4 | 1 | 2 |
| 6 | 0x6fe3e8 | 0x6fe400 | 1 | 2 |
| 7 | 0x6fe968 | 0x6fe968 | 1 | 1 |
| 8 | 0x6fe404 | 0x6fe408 | 1 | 1 |
| 9 | 0x6fe96c | 0x6fe988 | 2 | 2 |
| 10 | 0x6fe98c | 0x6fe9b0 | 1 | 1 |
| 11 | 0x6fe9b4 | 0x6fe9b4 | 2 | 2 |
| 12 | 0x6fe9b8 | 0x6fe9bc | 1 | 2 |
| 13 | 0x6fe9c0 | 0x6fe9c8 | 1 | 1 |
| 14 | 0x6fe9cc | 0x6fe9d0 | 3 | 2 |
| 15 | 0x6fe9d4 | 0x6fe9e4 | 1 | 2 |
| 16 | 0x6fe9e8 | 0x6fea20 | 1 | 2 |
| 17 | 0x6fea24 | 0x6fea2c | 1 | 2 |
| 18 | 0x6fea30 | 0x6fea3c | 1 | 2 |
| 19 | 0x6fea40 | 0x6fea54 | 1 | 2 |
| 20 | 0x6fea58 | 0x6feaa4 | 2 | 0 |
| 21 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 22 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 23 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 24 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 25 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 26 | 0x6fea8c | 0x6feaa4 | 1 | 0 |
| 27 | 0x6fe34c | 0x6fe368 | 1 | 20 |
| 28 | 0x6fe40c | 0x6fe410 | 1 | 2 |
| 29 | 0x6fe414 | 0x6fe414 | 1 | 2 |
| 30 | 0x6fe418 | 0x6fe41c | 1 | 2 |
| 31 | 0x6fe420 | 0x6fe424 | 1 | 2 |
| 32 | 0x6fe428 | 0x6fe434 | 1 | 2 |
| 33 | 0x6fe438 | 0x6fe43c | 1 | 2 |
| 34 | 0x6fe440 | 0x6fe444 | 1 | 1 |
| 35 | 0x6fe448 | 0x6fe454 | 5 | 2 |
| 36 | 0x6fe458 | 0x6fe45c | 1 | 2 |
| 37 | 0x6fe460 | 0x6fe468 | 1 | 2 |
| 38 | 0x6fe46c | 0x6fe478 | 1 | 2 |
| 39 | 0x6fe47c | 0x6fe480 | 1 | 2 |
| 40 | 0x6fe484 | 0x6fe4a8 | 1 | 1 |
| 41 | 0x6fe4ac | 0x6fe4b0 | 6 | 2 |
| 42 | 0x6fe4b4 | 0x6fe4c0 | 1 | 2 |
| 43 | 0x6fe4c4 | 0x6fe4d0 | 1 | 2 |
| 44 | 0x6fe4d4 | 0x6fe4e0 | 1 | 2 |
| 45 | 0x6fe4e4 | 0x6fe524 | 1 | 1 |
| 46 | 0x6fe528 | 0x6fe530 | 5 | 2 |
| 47 | 0x6fe534 | 0x6fe538 | 1 | 2 |
| 48 | 0x6fe53c | 0x6fe540 | 1 | 2 |
| 49 | 0x6fe544 | 0x6fe548 | 1 | 2 |
| 50 | 0x6fe54c | 0x6fe550 | 1 | 2 |
| 51 | 0x6fe554 | 0x6fe55c | 5 | 2 |
| 52 | 0x6fe560 | 0x6fe564 | 1 | 2 |
| 53 | 0x6fe568 | 0x6fe56c | 1 | 2 |
| 54 | 0x6fe570 | 0x6fe578 | 2 | 2 |
| 55 | 0x6fea80 | 0x6feaa4 | 1 | 0 |
| 56 | 0x6fe57c | 0x6fe580 | 5 | 1 |
| 57 | 0x6fe8b8 | 0x6fe8dc | 1 | 2 |
| 58 | 0x6fe8e0 | 0x6fe900 | 1 | 1 |
| 59 | 0x6fe904 | 0x6fe91c | 2 | 1 |
| 60 | 0x6fe834 | 0x6fe834 | 1 | 2 |
| 61 | 0x6fe838 | 0x6fe840 | 1 | 2 |
| 62 | 0x6fe844 | 0x6fe850 | 1 | 2 |
| 63 | 0x6fe854 | 0x6fe88c | 1 | 1 |
| 64 | 0x6fe890 | 0x6fe8b4 | 4 | 1 |
| 65 | 0x6fe814 | 0x6fe830 | 1 | 1 |
| 66 | 0x6fe7f8 | 0x6fe810 | 1 | 1 |
| 67 | 0x6fe7d8 | 0x6fe7f4 | 1 | 1 |
| 68 | 0x6fe7bc | 0x6fe7d4 | 1 | 1 |
| 69 | 0x6fe79c | 0x6fe7b8 | 1 | 1 |
| 70 | 0x6fe77c | 0x6fe798 | 1 | 1 |
| 71 | 0x6fe75c | 0x6fe778 | 1 | 1 |
| 72 | 0x6fe73c | 0x6fe758 | 1 | 1 |
| 73 | 0x6fe71c | 0x6fe738 | 1 | 1 |
| 74 | 0x6fe6fc | 0x6fe718 | 1 | 1 |
| 75 | 0x6fe6d4 | 0x6fe6f8 | 1 | 1 |
| 76 | 0x6fe6b0 | 0x6fe6d0 | 1 | 1 |
| 77 | 0x6fe658 | 0x6fe6ac | 1 | 1 |
| 78 | 0x6fe5c0 | 0x6fe610 | 1 | 2 |
| 79 | 0x6fe614 | 0x6fe61c | 1 | 1 |
| 80 | 0x6fe620 | 0x6fe654 | 2 | 1 |
| 81 | 0x6fe584 | 0x6fe5b0 | 1 | 1 |
| 82 | 0x6fe36c | 0x6fe3c8 | 1 | 1 |
| 83 | 0x6fe5b0 | 0x6fe5b0 | 2 | 2 |
| 84 | 0x6fe5b4 | 0x6fe5bc | 1 | 1 |
| 85 | 0x6fea8c | 0x6feaa4 | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 145

```mermaid
flowchart TD
    BB0["Block 0\n0x6fe320\n0x6fe34b"]
    BB1["Block 1\n0x6fe34c\n0x6fe357"]
    BB2["Block 2\n0x6fe358\n0x6fe367"]
    BB3["Block 3\n0x6fe368\n0x6fe36b"]
    BB4["Block 4\n0x6fe36c\n0x6fe3cb"]
    BB5["Block 5\n0x6fe3cc\n0x6fe3cf"]
    BB6["Block 6\n0x6fe3d0\n0x6fe3d7"]
    BB7["Block 7\n0x6fe3d8\n0x6fe3df"]
    BB8["Block 8\n0x6fe3e0\n0x6fe3e7"]
    BB9["Block 9\n0x6fe3e8\n0x6fe403"]
    BB10["Block 10\n0x6fe404\n0x6fe40b"]
    BB11["Block 11\n0x6fe40c\n0x6fe413"]
    BB12["Block 12\n0x6fe414\n0x6fe417"]
    BB13["Block 13\n0x6fe418\n0x6fe41f"]
    BB14["Block 14\n0x6fe420\n0x6fe427"]
    BB15["Block 15\n0x6fe428\n0x6fe437"]
    BB16["Block 16\n0x6fe438\n0x6fe43f"]
    BB17["Block 17\n0x6fe440\n0x6fe447"]
    BB18["Block 18\n0x6fe448\n0x6fe457"]
    BB19["Block 19\n0x6fe458\n0x6fe45f"]
    BB20["Block 20\n0x6fe460\n0x6fe46b"]
    BB21["Block 21\n0x6fe46c\n0x6fe47b"]
    BB22["Block 22\n0x6fe47c\n0x6fe483"]
    BB23["Block 23\n0x6fe484\n0x6fe4ab"]
    BB24["Block 24\n0x6fe4ac\n0x6fe4b3"]
    BB25["Block 25\n0x6fe4b4\n0x6fe4c3"]
    BB26["Block 26\n0x6fe4c4\n0x6fe4d3"]
    BB27["Block 27\n0x6fe4d4\n0x6fe4e3"]
    BB28["Block 28\n0x6fe4e4\n0x6fe527"]
    BB29["Block 29\n0x6fe528\n0x6fe533"]
    BB30["Block 30\n0x6fe534\n0x6fe53b"]
    BB31["Block 31\n0x6fe53c\n0x6fe543"]
    BB32["Block 32\n0x6fe544\n0x6fe54b"]
    BB33["Block 33\n0x6fe54c\n0x6fe553"]
    BB34["Block 34\n0x6fe554\n0x6fe55f"]
    BB35["Block 35\n0x6fe560\n0x6fe567"]
    BB36["Block 36\n0x6fe568\n0x6fe56f"]
    BB37["Block 37\n0x6fe570\n0x6fe57b"]
    BB38["Block 38\n0x6fe57c\n0x6fe583"]
    BB39["Block 39\n0x6fe584\n0x6fe5b3"]
    BB40["Block 40\n0x6fe5b4\n0x6fe5bf"]
    BB41["Block 41\n0x6fe5c0\n0x6fe613"]
    BB42["Block 42\n0x6fe614\n0x6fe61f"]
    BB43["Block 43\n0x6fe620\n0x6fe657"]
    BB44["Block 44\n0x6fe658\n0x6fe6af"]
    BB45["Block 45\n0x6fe6b0\n0x6fe6d3"]
    BB46["Block 46\n0x6fe6d4\n0x6fe6fb"]
    BB47["Block 47\n0x6fe6fc\n0x6fe71b"]
    BB48["Block 48\n0x6fe71c\n0x6fe73b"]
    BB49["Block 49\n0x6fe73c\n0x6fe75b"]
    BB50["Block 50\n0x6fe75c\n0x6fe77b"]
    BB51["Block 51\n0x6fe77c\n0x6fe79b"]
    BB52["Block 52\n0x6fe79c\n0x6fe7bb"]
    BB53["Block 53\n0x6fe7bc\n0x6fe7d7"]
    BB54["Block 54\n0x6fe7d8\n0x6fe7f7"]
    BB55["Block 55\n0x6fe7f8\n0x6fe813"]
    BB56["Block 56\n0x6fe814\n0x6fe833"]
    BB57["Block 57\n0x6fe834\n0x6fe837"]
    BB58["Block 58\n0x6fe838\n0x6fe843"]
    BB59["Block 59\n0x6fe844\n0x6fe853"]
    BB60["Block 60\n0x6fe854\n0x6fe88f"]
    BB61["Block 61\n0x6fe890\n0x6fe8b7"]
    BB62["Block 62\n0x6fe8b8\n0x6fe8df"]
    BB63["Block 63\n0x6fe8e0\n0x6fe903"]
    BB64["Block 64\n0x6fe904\n0x6fe91f"]
    BB65["Block 65\n0x6fe920\n0x6fe943"]
    BB66["Block 66\n0x6fe944\n0x6fe967"]
    BB67["Block 67\n0x6fe968\n0x6fe96b"]
    BB68["Block 68\n0x6fe96c\n0x6fe98b"]
    BB69["Block 69\n0x6fe98c\n0x6fe9b3"]
    BB70["Block 70\n0x6fe9b4\n0x6fe9b7"]
    BB71["Block 71\n0x6fe9b8\n0x6fe9bf"]
    BB72["Block 72\n0x6fe9c0\n0x6fe9cb"]
    BB73["Block 73\n0x6fe9cc\n0x6fe9d3"]
    BB74["Block 74\n0x6fe9d4\n0x6fe9e7"]
    BB75["Block 75\n0x6fe9e8\n0x6fea23"]
    BB76["Block 76\n0x6fea24\n0x6fea2f"]
    BB77["Block 77\n0x6fea30\n0x6fea3f"]
    BB78["Block 78\n0x6fea40\n0x6fea57"]
    BB79["Block 79\n0x6fea58\n0x6fea7f"]
    BB80["Block 80\n0x6fea80\n0x6fea8b"]
    BB81["Block 81\n0x6fea8c\n0x6feaa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB81
    BB3 -->|"COMPUTED JUMP"| BB39
    BB3 -->|"COMPUTED JUMP"| BB41
    BB3 -->|"COMPUTED JUMP"| BB44
    BB3 -->|"COMPUTED JUMP"| BB45
    BB3 -->|"COMPUTED JUMP"| BB46
    BB3 -->|"COMPUTED JUMP"| BB47
    BB3 -->|"COMPUTED JUMP"| BB48
    BB3 -->|"COMPUTED JUMP"| BB49
    BB3 -->|"COMPUTED JUMP"| BB50
    BB3 -->|"COMPUTED JUMP"| BB51
    BB3 -->|"COMPUTED JUMP"| BB52
    BB3 -->|"COMPUTED JUMP"| BB53
    BB3 -->|"COMPUTED JUMP"| BB54
    BB3 -->|"COMPUTED JUMP"| BB55
    BB3 -->|"COMPUTED JUMP"| BB56
    BB3 -->|"COMPUTED JUMP"| BB57
    BB3 -->|"COMPUTED JUMP"| BB62
    BB4 -->|"CONDITIONAL JUMP"| BB40
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB81
    BB6 -->|"CONDITIONAL JUMP"| BB65
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB66
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB81
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB67
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB68
    BB11 -->|"CONDITIONAL JUMP"| BB81
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB80
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB81
    BB39 -->|"CONDITIONAL JUMP"| BB81
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB81
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB81
    BB44 -->|"UNCONDITIONAL JUMP"| BB81
    BB45 -->|"UNCONDITIONAL JUMP"| BB81
    BB46 -->|"UNCONDITIONAL JUMP"| BB81
    BB47 -->|"UNCONDITIONAL JUMP"| BB81
    BB48 -->|"UNCONDITIONAL JUMP"| BB81
    BB49 -->|"UNCONDITIONAL JUMP"| BB81
    BB50 -->|"UNCONDITIONAL JUMP"| BB81
    BB51 -->|"UNCONDITIONAL JUMP"| BB81
    BB52 -->|"UNCONDITIONAL JUMP"| BB81
    BB53 -->|"UNCONDITIONAL JUMP"| BB81
    BB54 -->|"UNCONDITIONAL JUMP"| BB81
    BB55 -->|"UNCONDITIONAL JUMP"| BB81
    BB56 -->|"UNCONDITIONAL JUMP"| BB81
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB81
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB81
    BB65 -->|"UNCONDITIONAL JUMP"| BB81
    BB66 -->|"UNCONDITIONAL JUMP"| BB81
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB81
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB81
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB81
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fe320 | 0x6fe34b | 11 |
| 1 | 0x6fe34c | 0x6fe357 | 3 |
| 2 | 0x6fe358 | 0x6fe367 | 4 |
| 3 | 0x6fe368 | 0x6fe36b | 1 |
| 4 | 0x6fe36c | 0x6fe3cb | 24 |
| 5 | 0x6fe3cc | 0x6fe3cf | 1 |
| 6 | 0x6fe3d0 | 0x6fe3d7 | 2 |
| 7 | 0x6fe3d8 | 0x6fe3df | 2 |
| 8 | 0x6fe3e0 | 0x6fe3e7 | 2 |
| 9 | 0x6fe3e8 | 0x6fe403 | 7 |
| 10 | 0x6fe404 | 0x6fe40b | 2 |
| 11 | 0x6fe40c | 0x6fe413 | 2 |
| 12 | 0x6fe414 | 0x6fe417 | 1 |
| 13 | 0x6fe418 | 0x6fe41f | 2 |
| 14 | 0x6fe420 | 0x6fe427 | 2 |
| 15 | 0x6fe428 | 0x6fe437 | 4 |
| 16 | 0x6fe438 | 0x6fe43f | 2 |
| 17 | 0x6fe440 | 0x6fe447 | 2 |
| 18 | 0x6fe448 | 0x6fe457 | 4 |
| 19 | 0x6fe458 | 0x6fe45f | 2 |
| 20 | 0x6fe460 | 0x6fe46b | 3 |
| 21 | 0x6fe46c | 0x6fe47b | 4 |
| 22 | 0x6fe47c | 0x6fe483 | 2 |
| 23 | 0x6fe484 | 0x6fe4ab | 10 |
| 24 | 0x6fe4ac | 0x6fe4b3 | 2 |
| 25 | 0x6fe4b4 | 0x6fe4c3 | 4 |
| 26 | 0x6fe4c4 | 0x6fe4d3 | 4 |
| 27 | 0x6fe4d4 | 0x6fe4e3 | 4 |
| 28 | 0x6fe4e4 | 0x6fe527 | 17 |
| 29 | 0x6fe528 | 0x6fe533 | 3 |
| 30 | 0x6fe534 | 0x6fe53b | 2 |
| 31 | 0x6fe53c | 0x6fe543 | 2 |
| 32 | 0x6fe544 | 0x6fe54b | 2 |
| 33 | 0x6fe54c | 0x6fe553 | 2 |
| 34 | 0x6fe554 | 0x6fe55f | 3 |
| 35 | 0x6fe560 | 0x6fe567 | 2 |
| 36 | 0x6fe568 | 0x6fe56f | 2 |
| 37 | 0x6fe570 | 0x6fe57b | 3 |
| 38 | 0x6fe57c | 0x6fe583 | 2 |
| 39 | 0x6fe584 | 0x6fe5b3 | 12 |
| 40 | 0x6fe5b4 | 0x6fe5bf | 3 |
| 41 | 0x6fe5c0 | 0x6fe613 | 21 |
| 42 | 0x6fe614 | 0x6fe61f | 3 |
| 43 | 0x6fe620 | 0x6fe657 | 14 |
| 44 | 0x6fe658 | 0x6fe6af | 22 |
| 45 | 0x6fe6b0 | 0x6fe6d3 | 9 |
| 46 | 0x6fe6d4 | 0x6fe6fb | 10 |
| 47 | 0x6fe6fc | 0x6fe71b | 8 |
| 48 | 0x6fe71c | 0x6fe73b | 8 |
| 49 | 0x6fe73c | 0x6fe75b | 8 |
| 50 | 0x6fe75c | 0x6fe77b | 8 |
| 51 | 0x6fe77c | 0x6fe79b | 8 |
| 52 | 0x6fe79c | 0x6fe7bb | 8 |
| 53 | 0x6fe7bc | 0x6fe7d7 | 7 |
| 54 | 0x6fe7d8 | 0x6fe7f7 | 8 |
| 55 | 0x6fe7f8 | 0x6fe813 | 7 |
| 56 | 0x6fe814 | 0x6fe833 | 8 |
| 57 | 0x6fe834 | 0x6fe837 | 1 |
| 58 | 0x6fe838 | 0x6fe843 | 3 |
| 59 | 0x6fe844 | 0x6fe853 | 4 |
| 60 | 0x6fe854 | 0x6fe88f | 15 |
| 61 | 0x6fe890 | 0x6fe8b7 | 10 |
| 62 | 0x6fe8b8 | 0x6fe8df | 10 |
| 63 | 0x6fe8e0 | 0x6fe903 | 9 |
| 64 | 0x6fe904 | 0x6fe91f | 7 |
| 65 | 0x6fe920 | 0x6fe943 | 9 |
| 66 | 0x6fe944 | 0x6fe967 | 9 |
| 67 | 0x6fe968 | 0x6fe96b | 1 |
| 68 | 0x6fe96c | 0x6fe98b | 8 |
| 69 | 0x6fe98c | 0x6fe9b3 | 10 |
| 70 | 0x6fe9b4 | 0x6fe9b7 | 1 |
| 71 | 0x6fe9b8 | 0x6fe9bf | 2 |
| 72 | 0x6fe9c0 | 0x6fe9cb | 3 |
| 73 | 0x6fe9cc | 0x6fe9d3 | 2 |
| 74 | 0x6fe9d4 | 0x6fe9e7 | 5 |
| 75 | 0x6fe9e8 | 0x6fea23 | 15 |
| 76 | 0x6fea24 | 0x6fea2f | 3 |
| 77 | 0x6fea30 | 0x6fea3f | 4 |
| 78 | 0x6fea40 | 0x6fea57 | 6 |
| 79 | 0x6fea58 | 0x6fea7f | 10 |
| 80 | 0x6fea80 | 0x6fea8b | 3 |
| 81 | 0x6fea8c | 0x6feaa7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 35 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 41 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 46 | 51 |
| 51 | 52 |
| 52 | 53 |
| 46 | 54 |
| 54 | 55 |
| 29 | 56 |
| 27 | 57 |
| 57 | 58 |
| 57 | 59 |
| 27 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 60 | 64 |
| 27 | 65 |
| 27 | 66 |
| 27 | 67 |
| 27 | 68 |
| 27 | 69 |
| 27 | 70 |
| 27 | 71 |
| 27 | 72 |
| 27 | 73 |
| 27 | 74 |
| 27 | 75 |
| 27 | 76 |
| 27 | 77 |
| 27 | 78 |
| 78 | 79 |
| 78 | 80 |
| 27 | 81 |
| 27 | 82 |
| 27 | 83 |
| 83 | 84 |
| 0 | 85 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 27 | — | 20 | 0..19 | 82, 85, 81, 78, 77, 76, 75, 74, 73, 72, 71, 70, 69, 68, 67, 66, 65, 60, 57, 28 | out_edges=20 |
| indirect_branch | 27 | 0x6fe368 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000b24, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000e55, 8) |
| global_write | addr: (unique, 0x10000b73, 8) |
| global_write | addr: (unique, 0x10000b83, 8) |
| global_write | addr: (unique, 0x10000b93, 8) |
| global_write | addr: (unique, 0x10000e5d, 8) |
| global_write | addr: (unique, 0x10000bab, 8) |
| global_write | addr: (unique, 0x10000bb3, 8) |
| global_write | addr: (unique, 0x10000e65, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000bc3, 8) |
| global_write | addr: (unique, 0x10000bcb, 8) |
| global_write | addr: (unique, 0x10000e7d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e85, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3283e0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x320dc0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31b580, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    CreateSubTask -->|"call"| PositionPedOutOfCollision_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    CreateSubTask -->|"call"| IsLawEnforcementVehicle_callee
    CEventCopCarBeingStolen_callee["CEventCopCarBeingStolen"]
    CreateSubTask -->|"call"| CEventCopCarBeingStolen_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    CreateSubTask -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    CreateSubTask -->|"call"| Add_callee
    _CEventCopCarBeingStolen_callee["~CEventCopCarBeingStolen"]
    CreateSubTask -->|"call"| _CEventCopCarBeingStolen_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateSubTask -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateSubTask -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    CreateSubTask -->|"call"| CEvent_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CreateSubTask -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CreateSubTask -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CreateSubTask -->|"call"| _CEventGroupEvent_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToCarDoorAndStandStill_callee["CTaskComplexGoToCarDoorAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToCarDoorAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarAlign_callee["CTaskSimpleCarAlign"]
    CreateSubTask -->|"call"| CTaskSimpleCarAlign_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarOpenDoorFromOutside_callee["CTaskSimpleCarOpenDoorFromOutside"]
    CreateSubTask -->|"call"| CTaskSimpleCarOpenDoorFromOutside_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarOpenLockedDoorFromOutside_callee["CTaskSimpleCarOpenLockedDoorFromOutside"]
    CreateSubTask -->|"call"| CTaskSimpleCarOpenLockedDoorFromOutside_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimplePickUpBike_callee["CTaskSimplePickUpBike"]
    CreateSubTask -->|"call"| CTaskSimplePickUpBike_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarCloseDoorFromInside_callee["CTaskSimpleCarCloseDoorFromInside"]
    CreateSubTask -->|"call"| CTaskSimpleCarCloseDoorFromInside_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarCloseDoorFromOutside_callee["CTaskSimpleCarCloseDoorFromOutside"]
    CreateSubTask -->|"call"| CTaskSimpleCarCloseDoorFromOutside_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarGetIn_callee["CTaskSimpleCarGetIn"]
    CreateSubTask -->|"call"| CTaskSimpleCarGetIn_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarShuffle_callee["CTaskSimpleCarShuffle"]
    CreateSubTask -->|"call"| CTaskSimpleCarShuffle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarWaitForDoorNotToBeInUse_callee["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CreateSubTask -->|"call"| CTaskSimpleCarWaitForDoorNotToBeInUse_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    Get_callee["Get"]
    CreateSubTask -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    CreateSubTask -->|"call"| SetHelpMessage_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSlowDragPedOut_callee["CTaskSimpleCarSlowDragPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSlowDragPedOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilPedIsOutCar_callee["CTaskSimpleWaitUntilPedIsOutCar"]
    CreateSubTask -->|"call"| CTaskSimpleWaitUntilPedIsOutCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateSubTask -->|"call"| CTaskComplexFallAndGetUp_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateSubTask -->|"call"| FindPlayerPed_callee
    SetLastTargetVehicle_callee["SetLastTargetVehicle"]
    CreateSubTask -->|"call"| SetLastTargetVehicle_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    CreateSubTask -->|"call"| PositionPedOutOfCollision_callee
    ClearGettingInFlags_callee["ClearGettingInFlags"]
    CreateSubTask -->|"call"| ClearGettingInFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe370` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fe37c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe3f4` | No | Yes | operator_new |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x3283e0` | `0x6fe444` | No | Yes | PositionPedOutOfCollision |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fe450` | No | Yes | IsPlayer |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x6fe460` | No | Yes | IsLawEnforcementVehicle |
| `CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x320dc0` | `0x6fe490` | No | Yes | CEventCopCarBeingStolen |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x6fe494` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6fe4a0` | No | Yes | Add |
| `~CEventCopCarBeingStolen` | `CEventCopCarBeingStolen` | `0x31b580` | `0x6fe4a8` | No | Yes | ~CEventCopCarBeingStolen |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6fe4c8` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6fe4dc` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6fe4e8` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6fe4f0` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6fe510` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6fe51c` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6fe524` | No | Yes | ~CEventGroupEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fe52c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fe558` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe588` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fe594` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fe5b8` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe5c4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fe5d0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fe618` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe65c` | No | Yes | operator_new |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` | `0x6fe6a8` | No | Yes | CTaskComplexGoToCarDoorAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe6b4` | No | Yes | operator_new |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x31f450` | `0x6fe6cc` | No | Yes | CTaskSimpleCarAlign |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe6d8` | No | Yes | operator_new |
| `CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x322dc0` | `0x6fe6f4` | No | Yes | CTaskSimpleCarOpenDoorFromOutside |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe700` | No | Yes | operator_new |
| `CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x326460` | `0x6fe714` | No | Yes | CTaskSimpleCarOpenLockedDoorFromOutside |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe720` | No | Yes | operator_new |
| `CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x321830` | `0x6fe734` | No | Yes | CTaskSimplePickUpBike |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe740` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x3286b0` | `0x6fe754` | No | Yes | CTaskSimpleCarCloseDoorFromInside |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe760` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x6fe774` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe780` | No | Yes | operator_new |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x32d3d0` | `0x6fe794` | No | Yes | CTaskSimpleCarGetIn |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe7a0` | No | Yes | operator_new |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x325e40` | `0x6fe7b4` | No | Yes | CTaskSimpleCarShuffle |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe7c0` | No | Yes | operator_new |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x322fe0` | `0x6fe7d0` | No | Yes | CTaskSimpleCarWaitForDoorNotToBeInUse |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe7dc` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x6fe7f0` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe7fc` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x6fe80c` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe818` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x6fe82c` | No | Yes | CTaskSimpleCarSetPedOut |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fe83c` | No | Yes | IsPlayer |
| `Get` | `CText` | `0x319730` | `0x6fe870` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x6fe88c` | No | Yes | SetHelpMessage |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe894` | No | Yes | operator_new |
| `CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x32b4a0` | `0x6fe8b0` | No | Yes | CTaskSimpleCarSlowDragPedOut |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe908` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x32ca20` | `0x6fe918` | No | Yes | CTaskSimpleWaitUntilPedIsOutCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe924` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fe92c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6fe948` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6fe960` | No | Yes | CTaskSimpleStandStill |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x6fe978` | No | Yes | CTaskComplexFallAndGetUp |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6fe980` | No | Yes | FindPlayerPed |
| `SetLastTargetVehicle` | `CPlayerInfo` | `0x324cc0` | `0x6fe9b0` | No | Yes | SetLastTargetVehicle |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x3283e0` | `0x6fe9dc` | No | Yes | PositionPedOutOfCollision |
| `ClearGettingInFlags` | `CVehicle` | `0x321970` | `0x6fea04` | No | Yes | ClearGettingInFlags |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fea1c` | Yes | No |  |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6fea38` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6fea4c` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6fea64` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x6fea78` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805d0` | — | — | INDIRECTION | No | Yes |
| `0x8f1118` | — | — | DATA | No | Yes |
| `0x6fecc0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70008c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7001bc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70039c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700424` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700630` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe10c` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fec5c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff358` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff6d4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff508` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
