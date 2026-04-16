# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEnterCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6feaa8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 974 |
| **Body Range** | `0x6feaa8` .. `0x6ff9df` |

## Function Metadata

**Comment:**

TaskCar.cpp:2384
DWARF DIE: efeb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6feaa8
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CreateSubTask @ 0x6fe320 | CTaskComplexEnterCar
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetLastTargetVehicle @ 0x324cc0 | CPlayerInfo
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: IsCarSlowJackRequired @ 0x3283c0 | CCarEnterExit
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsCarDoorInUse @ 0x324560 | CCarEnterExit
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: SetRealMoveAnim @ 0x327430 | CPlayerPed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: IsPedHealthy @ 0x330f20 | CCarEnterExit
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: MakeUndraggedPassengerPedsLeaveCar @ 0x32aef0 | CCarEnterExit
 * CALLEE: CarHasDoorToClose @ 0x331380 | CCarEnterExit
 * CALLEE: IsCarDoorReady @ 0x3256b0 | CCarEnterExit
 * CALLEE: CarHasPartiallyOpenDoor @ 0x32da90 | CCarEnterExit
 * CALLEE: SetVehicleFlags @ 0x6ffa04 | CTaskComplexEnterCar
 * CALLEE: CarHasDoorToOpen @ 0x31dfa0 | CCarEnterExit
 * CALLEE: CarHasOpenableDoor @ 0x3217a0 | CCarEnterExit
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: CTaskSimpleCarGetIn @ 0x32d3d0 | CTaskSimpleCarGetIn
 * CALLEE: CTaskSimpleWaitUntilPedIsOutCar @ 0x32ca20 | CTaskSimpleWaitUntilPedIsOutCar
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 * TYPE: CTaskSimpleCarGetIn * | CTaskSimpleCarGetIn
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CPed * | CPed
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCar.cpp:2384
   DWARF DIE: efeb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEnterCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexEnterCar::CreateNextSubTask(CTaskComplexEnterCar *this,CPed *pPed)

{
  CPed **ppAddress;
  CSimpleTransform *pCVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int16 iVar5;
  int iVar6;
  uint uVar7;
  uint32 uVar8;
  CTaskSimpleCarSetPedOut *this_00;
  CTask *pCVar9;
  CPlayerPed *pCVar10;
  CTaskSimpleStandStill *this_01;
  CTaskSimpleCarSetPedInAsPassenger *this_02;
  CPedIntelligence *pCVar11;
  CTaskSimpleDuck *pCVar12;
  CTaskSimpleCarAlign *this_03;
  CTaskSimpleCarGetIn *this_04;
  CTaskSimpleWaitUntilPedIsOutCar *this_05;
  CTaskComplexGoToCarDoorAndStandStill *this_06;
  CPedGroup *pCVar13;
  CEvent *this_07;
  CTaskComplex *pCVar14;
  CTaskSimpleCarWaitForDoorNotToBeInUse *this_08;
  CTaskSimpleCarCloseDoorFromOutside *this_09;
  CTaskComplexCarSlowBeDraggedOutAndStandUp *this_10;
  CEventEditableResponse *this_11;
  CPed *extraout_x1;
  CPed *extraout_x1_00;
  CVehicle *pCVar15;
  CPed *extraout_x1_01;
  CPed *extraout_x1_02;
  CTaskUtilityLineUpPedWithCar *pCVar16;
  UInt8 UVar17;
  CMatrix *pCVar18;
  CPed *pCVar19;
  CTaskSimpleCarSetPedInAsDriver *this_12;
  float fVar20;
  float fVar21;
  CVector CVar22;
  CEventGroupEvent CStack_a0;
  undefined1[8] local_80 [8];
  float local_78;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_bIsAborting != false) {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    this_12 = (CTaskSimpleCarSetPedInAsDriver *)0x0;
    switch(iVar6) {
    case 0x2c0:
    case 0x2cb:
    case 0x2cf:
    case 800:
    case 0x321:
    case 0x322:
    case 0x323:
    case 0x324:
    case 0x325:
    case 0x326:
    case 0x327:
    case 0x328:
    case 0x32a:
    case 0x330:
    case 0x331:
    case 0x334:
    case 0x33d:
      break;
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
      goto switchD_006feb04_caseD_2c1;
    case 0x32b:
    case 0x32c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                (this_00,this->m_pTargetVehicle,this->m_iTargetDoor,true);
      return (CTask *)this_00;
    default:
      if (8 < iVar6 - 200U) {
        return (CTask *)(CTaskSimpleCarSetPedInAsDriver *)0x0;
      }
      if ((1 << (ulong)(iVar6 - 200U & 0x1f) & 0x109U) == 0) {
        return (CTask *)(CTaskSimpleCarSetPedInAsDriver *)0x0;
      }
    }
    goto switchD_006feb04_caseD_2c0;
  }
  if ((this->m_pTargetVehicle == (CVehicle *)0x0) ||
     (bVar3 = CCarEnterExit::IsVehicleHealthy(this->m_pTargetVehicle), !bVar3))
  goto switchD_006feb04_caseD_2c0;
  iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  this_12 = (CTaskSimpleCarSetPedInAsDriver *)0x0;
  if (iVar6 < 0x2c0) {
    if ((iVar6 != 200) && (iVar6 != 0xcb)) {
      if (iVar6 != 0xd0) {
        return (CTask *)(CTaskSimpleCarSetPedInAsDriver *)0x0;
      }
      pCVar10 = FindPlayerPed(-1);
      if (pCVar10 == (CPlayerPed *)pPed) {
        CPlayerInfo::SetLastTargetVehicle(CWorld::Players + CWorld::PlayerInFocus,(CVehicle *)0x0);
      }
      bVar2 = this->field_0x20;
      pCVar9 = CreateSubTask(this,0x516,pPed);
      if ((bVar2 >> 3 & 1) == 0) {
        return pCVar9;
      }
                    /* WARNING: Could not recover jumptable at 0x006fecf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar7;
    }
    goto switchD_006feb04_caseD_2c0;
  }
  switch(iVar6) {
  case 0x2c0:
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      if (((this->field_0x20 & 1) != 0) && (this->m_pTargetVehicle->m_baseVehicleType == 5)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
        pCVar14 = CTask::operator_new(0x20);
        pCVar15 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexEnterBoatAsDriver(CTaskComplexEnterBoatAsDriver * this, CVehicle
                       * pVehicle) */
        CTaskComplex::CTaskComplex(pCVar14);
        (pCVar14->super_CTask)._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexEnterBoatAsDriver_009362d8;
        *(CVehicle **)(pCVar14 + 1) = pCVar15;
        if (pCVar15 == (CVehicle *)0x0) {
          return &pCVar14->super_CTask;
        }
        CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)(pCVar14 + 1));
        return &pCVar14->super_CTask;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_06 = CTask::operator_new(0x68);
      CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill
                (this_06,this->m_pTargetVehicle,this->m_iMoveState,(bool)(this->field_0x20 & 1),
                 this->m_iTargetSeat,0.5,4.0,50.0,30000);
      return (CTask *)this_06;
    }
    break;
  default:
    goto switchD_006feb04_caseD_2c1;
  case 0x2cb:
  case 0x2cf:
  case 0x326:
  case 0x32b:
  case 0x32c:
  case 0x33d:
    break;
  case 800:
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: bool bSkipAlignAndGoOn@[???]
                       Unresolved local var: CTaskComplexGoToCarDoorAndStandStill * p@[???] */
    pCVar9 = (this->super_CTaskComplex).m_pSubTask;
    if (*(char *)((long)&pCVar9[5].m_pParent + 1) != '\0') {
      iVar6 = *(int *)((long)&pCVar9[4]._vptr_CTask + 4);
                    /* Begin: inline int ComputeTargetDoorOppositeToFlag(CTaskComplexEnterCar *
                       this)
                       Unresolved local var: int iTargetDoorOppositeToFlag@[???] */
      bVar2 = this->field_0x20;
      pCVar15 = this->m_pTargetVehicle;
      this->m_iTargetDoor = iVar6;
      (this->m_vTargetDoorPos).super_RwV3d.z = *(RwReal *)&pCVar9[5]._vptr_CTask;
      pCVar9 = pCVar9[4].m_pParent;
      uVar7 = 10;
      if (iVar6 != 8) {
        uVar7 = 0;
      }
      uVar7 = -(bVar2 & 1) & uVar7;
      this->m_iTargetDoorOppositeToFlag = uVar7;
      *(CTask **)&(this->m_vTargetDoorPos).super_RwV3d = pCVar9;
      bVar3 = CCarEnterExit::IsCarDoorInUse(pCVar15,iVar6,uVar7);
      if (bVar3) {
        bVar3 = CPed::IsPlayer(pPed);
        if (bVar3) {
          pPed->m_pPlayerData->m_moveBlendRatio = 0.0;
          CPed::SetMoveState(pPed,PEDMOVE_STILL);
          CPlayerPed::SetRealMoveAnim((CPlayerPed *)pPed);
        }
        else {
          CPed::SetMoveState(pPed,PEDMOVE_STILL);
          (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
        }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_08 = CTask::operator_new(0x20);
        CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse
                  (this_08,this->m_pTargetVehicle,this->m_iTargetDoor,
                   this->m_iTargetDoorOppositeToFlag);
        return (CTask *)this_08;
      }
      bVar3 = CCarEnterExit::IsCarDoorReady(this->m_pTargetVehicle,this->m_iTargetDoor);
      pCVar19 = extraout_x1_01;
      if ((bVar3) ||
         (bVar3 = CCarEnterExit::CarHasPartiallyOpenDoor(this->m_pTargetVehicle,this->m_iTargetDoor)
         , pCVar19 = extraout_x1_02, bVar3)) {
        SetVehicleFlags(this,pCVar19);
                    /* Begin: inline void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this,
                       CPed * pPed) */
        bVar2 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
        if (bVar2 != 0) {
          this->m_fCruiseSpeed = (float)bVar2;
        }
        bVar3 = CPed::IsPlayer(pPed);
        if (((!bVar3) ||
            (bVar3 = CCarEnterExit::CarHasDoorToOpen(this->m_pTargetVehicle,this->m_iTargetDoor),
            !bVar3)) ||
           (bVar3 = CCarEnterExit::CarHasOpenableDoor
                              (this->m_pTargetVehicle,this->m_iTargetDoor,pPed), bVar3)) {
          UVar17 = '\0';
        }
        else {
          UVar17 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
        }
                    /* Begin: inline void PreparePedForVehicleEnter(CTaskComplexEnterCar * this,
                       CPed * pPed) */
        (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = UVar17;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        pCVar11 = pPed->m_pPedIntelligence;
        (pPed->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
        pCVar12 = CPedIntelligence::GetTaskDuck(pCVar11,true);
        if (pCVar12 != (CTaskSimpleDuck *)0x0) {
          pCVar12 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
          (*(pCVar12->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar12,pPed,1,0);
        }
                    /* Begin: inline void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar *
                       this, CPed * pPed)
                       Unresolved local var: CVector vInitialBlendVector@[???]
                       Unresolved local var: int iBlendTime@[???] */
        CVar22 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor)
        ;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar18 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar18->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_80._4_4_ = CVar22.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        local_80._0_4_ = CVar22.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        local_78 = CVar22.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
        pCVar16 = operator_new(0x1c);
        CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
                  (pCVar16,(CVector *)local_80,600,0,this->m_iTargetDoor);
        this->m_pTaskUtilityLineUpPedWithCar = pCVar16;
        if ((this->m_pTargetVehicle->m_baseVehicleType != 9) &&
           (this->m_pTargetVehicle->m_vehicleType != 2)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
          this_03 = CTask::operator_new(0x40);
          pCVar15 = this->m_pTargetVehicle;
          iVar6 = this->m_iTargetDoor;
          pCVar16 = this->m_pTaskUtilityLineUpPedWithCar;
          goto LAB_006ff7e4;
        }
        goto switchD_006feb8c_caseD_321;
      }
    }
    break;
  case 0x322:
  case 0x324:
    bVar3 = CPed::IsPlayer(pPed);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (((!bVar3) &&
        (fVar21 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar20 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        0.1 < SQRT(fVar20 * fVar20 + fVar21 * fVar21))) ||
       ((bVar3 = CPed::IsPlayer(pPed), bVar3 &&
        (fVar21 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar20 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        0.2 < SQRT(fVar20 * fVar20 + fVar21 * fVar21))))) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (pPed->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
      bVar3 = CPed::IsPlayer(pPed);
      if (!bVar3) {
        iVar6 = 0xd0;
        goto LAB_006fec3c;
      }
    }
    else {
      bVar2 = this->field_0x20;
      if ((bVar2 >> 1 & 1) != 0) {
        iVar6 = 0x516;
        this->field_0x20 = bVar2 & 0xfd;
        goto LAB_006fec3c;
      }
      if (((bVar2 >> 2 & 1) == 0) &&
         (bVar3 = CCarEnterExit::IsCarSlowJackRequired
                            (this->m_pTargetVehicle,this->m_iTargetDoor,pPed), !bVar3))
      goto LAB_006ff068;
      pCVar19 = CCarEnterExit::ComputeSlowJackedPed(this->m_pTargetVehicle,this->m_iTargetDoor);
      ppAddress = &this->m_pDraggedPed;
      this->m_pDraggedPed = pCVar19;
      if (pCVar19 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar19,(CEntity **)ppAddress);
      }
      pCVar19 = this->m_pDraggedPed;
      if (((byte)this->field_0x20 >> 2 & 1) != 0) {
LAB_006ff328:
        if (pCVar19 != (CPed *)0x0) {
          bVar3 = CPed::IsPlayer(pCVar19);
          if ((bVar3) && (CGameLogic::SkipState == 2)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
            pCVar9 = CreateSubTask(this,0x516,pPed);
            pCVar13 = CPedGroups::GetPedsGroup(this->m_pDraggedPed);
            if (pCVar13 == (CPedGroup *)0x0) {
              return pCVar9;
            }
            bVar3 = CPedGroupMembership::IsLeader(&pCVar13->m_membership,*ppAddress);
            if (!bVar3) {
              return pCVar9;
            }
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
            this_07 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
            CEvent::CEvent(this_07);
            this_07->_vptr_CEvent = (_func_int **)&PTR__CEvent_00936b88;
            CEventGroupEvent::CEventGroupEvent((CEventGroupEvent *)local_80,*ppAddress,this_07);
            CPedGroupIntelligence::AddEvent(&pCVar13->m_intelligence,(CEvent *)local_80);
            CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)local_80);
            return pCVar9;
          }
          if (*ppAddress != (CPed *)0x0) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CEventDraggedOutCar event@[???] */
            pCVar9 = CreateSubTask(this,0x334,pPed);
            pCVar11 = this->m_pDraggedPed->m_pPedIntelligence;
            this_10 = CTask::operator_new(0x28);
            CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp
                      (this_10,this->m_pTargetVehicle,this->m_iTargetDoor);
            CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar11,(CTask *)this_10,true);
            CEventDraggedOutCar::CEventDraggedOutCar
                      ((CEventDraggedOutCar *)local_80,this->m_pTargetVehicle,pPed,
                       this->m_pTargetVehicle->pDriver == this->m_pDraggedPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&this->m_pDraggedPed->m_pPedIntelligence->m_eventGroup,
                             (CEvent *)local_80,true);
            pCVar19 = this->m_pTargetVehicle->pDriver;
                    /* Begin: lexical_block_7_3
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
            if (((pCVar19 == this->m_pDraggedPed) &&
                (pCVar13 = CPedGroups::GetPedsGroup(pCVar19), pCVar13 != (CPedGroup *)0x0)) &&
               (bVar3 = CPedGroupMembership::IsLeader(&pCVar13->m_membership,*ppAddress), bVar3)) {
                    /* Begin: lexical_block_7_3_1
                       Unresolved local var: CEventLeaderExitedCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
              this_11 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
              CEventEditableResponse::CEventEditableResponse(this_11);
              (this_11->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092eac8;
              CEventGroupEvent::CEventGroupEvent(&CStack_a0,*ppAddress,&this_11->super_CEvent);
              CPedGroupIntelligence::AddEvent(&pCVar13->m_intelligence,&CStack_a0.super_CEvent);
              CEventGroupEvent::~CEventGroupEvent(&CStack_a0);
            }
            CEventDraggedOutCar::~CEventDraggedOutCar((CEventDraggedOutCar *)local_80);
            return pCVar9;
          }
        }
        if (((byte)this->field_0x20 >> 2 & 1) == 0) goto LAB_006ff068;
        if ((this->m_pTargetVehicle->m_baseVehicleType == 0) &&
           ((uVar8 = CDamageManager::GetDoorStatus
                               ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
            uVar8 == 0 ||
            (uVar8 = CDamageManager::GetDoorStatus
                               ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
            uVar8 == 2)))) {
                    /* Begin: lexical_block_9
                       Unresolved local var: uint32 nStatus@[???] */
          uVar8 = CDamageManager::GetDoorStatus
                            ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
          CDamageManager::SetDoorStatus
                    ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar8 + 1);
        }
        break;
      }
      if (pCVar19 == (CPed *)0x0) goto LAB_006ff068;
      bVar3 = CPedGroups::AreInSameGroup(pCVar19,pPed);
      pCVar19 = *ppAddress;
      if ((!bVar3) && (((byte)(pCVar19->m_nPedFlags).field_0x3 >> 5 & 1) == 0)) goto LAB_006ff328;
      if (pCVar19 == (CPed *)0x0) goto LAB_006ff068;
      if ((this->field_0x20 & 1) == 0) {
LAB_006ff570:
        if (((this->field_0x20 & 1) != 0) ||
           (pCVar15 = this->m_pTargetVehicle,
           iVar6 = CCarEnterExit::ComputePassengerIndexFromCarDoor(pCVar15,this->m_iTargetDoor),
           pCVar19 != pCVar15->pPassengers[iVar6])) {
LAB_006ff068:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          this_04 = CTask::operator_new(0x48);
          CTaskSimpleCarGetIn::CTaskSimpleCarGetIn
                    (this_04,this->m_pTargetVehicle,this->m_iTargetDoor,
                     this->m_pTaskUtilityLineUpPedWithCar);
          return (CTask *)this_04;
        }
      }
      else {
        bVar3 = CVehicle::IsDriver(this->m_pTargetVehicle,pCVar19);
        if (!bVar3) {
          pCVar19 = *ppAddress;
          if (pCVar19 == (CPed *)0x0) goto LAB_006ff068;
          goto LAB_006ff570;
        }
      }
      bVar3 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,this->m_iTargetDoor);
      if (bVar3) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_09 = CTask::operator_new(0x38);
        CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                  (this_09,this->m_pTargetVehicle,this->m_iTargetDoor,
                   this->m_pTaskUtilityLineUpPedWithCar);
        return (CTask *)this_09;
      }
    }
    break;
  case 0x323:
    if ((this->m_pTargetVehicle != (CVehicle *)0x0) && (0.0 <= this->m_fCruiseSpeed)) {
      (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = (UInt8)(int)this->m_fCruiseSpeed;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,0,false,false,8.0);
    return (CTask *)this_01;
  case 0x325:
    if (((this->m_pTargetVehicle == (CVehicle *)0x0) ||
        (bVar3 = CCarEnterExit::IsVehicleHealthy(this->m_pTargetVehicle), !bVar3)) ||
       (bVar3 = CCarEnterExit::IsPedHealthy(pPed), !bVar3)) break;
    if ((this->field_0x20 & 1) == 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_02 = CTask::operator_new(0x40);
      CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
                (this_02,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      return (CTask *)this_02;
    }
    if (this->m_iTargetDoor != 8) goto switchD_006feb8c_caseD_328;
    pCVar15 = this->m_pTargetVehicle;
    if (pCVar15->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: CEventDraggedOutCar event@[???] */
      CEventDraggedOutCar::CEventDraggedOutCar((CEventDraggedOutCar *)local_80,pCVar15,pPed,true);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_pTargetVehicle->pDriver->m_pPedIntelligence->m_eventGroup,
                       (CEvent *)local_80,true);
      bVar3 = CPed::IsAlive(this->m_pTargetVehicle->pDriver);
      pCVar19 = this->m_pTargetVehicle->pDriver;
      if ((!bVar3) || (pCVar19->m_nHealth <= 0.0)) {
        pCVar11 = pCVar19->m_pPedIntelligence;
        pCVar14 = CTask::operator_new(0x50);
        pCVar15 = this->m_pTargetVehicle;
        iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar15,pCVar15->pDriver);
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime)
                       Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
        CTaskComplex::CTaskComplex(pCVar14);
        (pCVar14->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
        pCVar14[1].super_CTask._vptr_CTask = (_func_int **)pCVar15;
        *(undefined2 *)&pCVar14[1].m_pSubTask = 0x100;
        *(undefined4 *)((long)&pCVar14[2].super_CTask.m_pParent + 4) = 0xf;
        *(int *)&pCVar14[1].super_CTask.m_pParent = iVar6;
        *(undefined4 *)((long)&pCVar14[1].super_CTask.m_pParent + 4) = 0;
        *(undefined1 *)((long)&pCVar14[1].m_pSubTask + 2) = 0;
        pCVar14[2].super_CTask._vptr_CTask = (_func_int **)0x0;
        *(undefined2 *)&pCVar14[2].super_CTask.m_pParent = 0;
        pCVar14[2].m_pSubTask = (CTask *)0x3f80000040800000;
        *(undefined1 *)&pCVar14[3].super_CTask._vptr_CTask = 0;
        CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)(pCVar14 + 1));
        *(undefined1 *)((long)&pCVar14[1].m_pSubTask + 2) = 1;
        (pCVar14->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_00936a98;
      }
      else {
        pCVar11 = pCVar19->m_pPedIntelligence;
        pCVar14 = CTask::operator_new(0x50);
        pCVar15 = this->m_pTargetVehicle;
        iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar15,pCVar15->pDriver);
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
        CTaskComplex::CTaskComplex(pCVar14);
        (pCVar14->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
        pCVar14[1].super_CTask._vptr_CTask = (_func_int **)pCVar15;
        *(undefined2 *)&pCVar14[1].m_pSubTask = 0x100;
        *(undefined4 *)((long)&pCVar14[2].super_CTask.m_pParent + 4) = 0xf;
        *(int *)&pCVar14[1].super_CTask.m_pParent = iVar6;
        *(undefined4 *)((long)&pCVar14[1].super_CTask.m_pParent + 4) = 0;
        *(undefined1 *)((long)&pCVar14[1].m_pSubTask + 2) = 0;
        pCVar14[2].super_CTask._vptr_CTask = (_func_int **)0x0;
        *(undefined2 *)&pCVar14[2].super_CTask.m_pParent = 0;
        pCVar14[2].m_pSubTask = (CTask *)0x3f80000040800000;
        *(undefined1 *)&pCVar14[3].super_CTask._vptr_CTask = 0;
        CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)(pCVar14 + 1));
      }
      CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar11,&pCVar14->super_CTask,true);
      CEventDraggedOutCar::~CEventDraggedOutCar((CEventDraggedOutCar *)local_80);
      pCVar15 = this->m_pTargetVehicle;
    }
                    /* Begin: inline bool UsesTandemSeating(CVehicle * this) */
    uVar7 = pCVar15->pHandling->mFlags;
    this_12 = CTask::operator_new(0x38);
    if ((uVar7 >> 9 & 1) == 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      CTaskSimpleCarShuffle::CTaskSimpleCarShuffle
                ((CTaskSimpleCarShuffle *)this_12,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      return (CTask *)this_12;
    }
    pCVar15 = this->m_pTargetVehicle;
    pCVar16 = this->m_pTaskUtilityLineUpPedWithCar;
    goto LAB_006ff054;
  case 0x327:
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: bool bSwingDoor@[???] */
    CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar
              (this->m_pTargetVehicle,this->m_pDraggedPed,pPed);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((((this->field_0x20 & 1) == 0) || (bVar3 = CPed::IsPlayer(pPed), !bVar3)) ||
        ((this->m_pTargetVehicle->m_baseVehicleType != 0 ||
         (this->m_pTargetVehicle->m_vehicleType - 3U < 2)))) ||
       ((iVar5 = CPad::GetAccelerate(Pads), iVar5 < 0xff &&
        (iVar5 = CPad::GetBrake(Pads), iVar5 < 0xff)))) {
      bVar3 = false;
    }
    else {
      uVar8 = CDamageManager::GetDoorStatus
                        ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
      if (((uVar8 == 0) ||
          (uVar8 = CDamageManager::GetDoorStatus
                             ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
          uVar8 == 2)) &&
         (bVar3 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,this->m_iTargetDoor),
         bVar3)) {
                    /* Begin: lexical_block_21_2
                       Unresolved local var: uint32 nStatus@[???] */
        uVar8 = CDamageManager::GetDoorStatus
                          ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
        CDamageManager::SetDoorStatus
                  ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar8 + 1);
      }
      bVar3 = true;
    }
    bVar4 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,this->m_iTargetDoor);
    if ((bVar3) || (!bVar4)) {
      if ((this->field_0x20 & 1) == 0) {
        iVar6 = 0x32b;
      }
      else if (((this->m_iTargetDoor == 8) &&
               (pCVar15 = this->m_pTargetVehicle, pCVar15->m_baseVehicleType == 0)) &&
              ((*(byte *)((long)&pCVar15->pHandling->mFlags + 1) >> 1 & 1) == 0)) {
        if (pCVar15->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_21_5
                       Unresolved local var: CEventDraggedOutCar event@[???] */
          CEventDraggedOutCar::CEventDraggedOutCar
                    ((CEventDraggedOutCar *)local_80,pCVar15,pPed,true);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&this->m_pTargetVehicle->pDriver->m_pPedIntelligence->m_eventGroup,
                           (CEvent *)local_80,true);
          bVar3 = CPed::IsAlive(this->m_pTargetVehicle->pDriver);
          pCVar11 = this->m_pTargetVehicle->pDriver->m_pPedIntelligence;
          pCVar14 = CTask::operator_new(0x50);
          pCVar15 = this->m_pTargetVehicle;
          iVar6 = CCarEnterExit::ComputeTargetDoorToExit(pCVar15,pCVar15->pDriver);
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime)
                       Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
          CTaskComplex::CTaskComplex(pCVar14);
          (pCVar14->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
          pCVar14[1].super_CTask._vptr_CTask = (_func_int **)pCVar15;
          *(undefined2 *)&pCVar14[1].m_pSubTask = 0x100;
          *(undefined4 *)((long)&pCVar14[2].super_CTask.m_pParent + 4) = 0xf;
          *(int *)&pCVar14[1].super_CTask.m_pParent = iVar6;
          *(undefined4 *)((long)&pCVar14[1].super_CTask.m_pParent + 4) = 0;
          *(undefined1 *)((long)&pCVar14[1].m_pSubTask + 2) = 0;
          pCVar14[2].super_CTask._vptr_CTask = (_func_int **)0x0;
          *(undefined2 *)&pCVar14[2].super_CTask.m_pParent = 0;
          pCVar14[2].m_pSubTask = (CTask *)0x3f80000040800000;
          *(undefined1 *)&pCVar14[3].super_CTask._vptr_CTask = 0;
          CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)(pCVar14 + 1));
          if (bVar3) {
            *(undefined1 *)((long)&pCVar14[1].m_pSubTask + 2) = 1;
            (pCVar14->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_00936a98;
          }
          CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar11,&pCVar14->super_CTask,true);
          CEventDraggedOutCar::~CEventDraggedOutCar((CEventDraggedOutCar *)local_80);
        }
        iVar6 = 0x328;
      }
      else {
        iVar6 = 0x32c;
      }
    }
    else {
      iVar6 = 0x325;
    }
    pCVar9 = CreateSubTask(this,iVar6,pPed);
    return pCVar9;
  case 0x32a:
    bVar3 = CCarEnterExit::IsCarDoorReady(this->m_pTargetVehicle,this->m_iTargetDoor);
    pCVar19 = extraout_x1;
    if ((!bVar3) &&
       (bVar3 = CCarEnterExit::CarHasPartiallyOpenDoor(this->m_pTargetVehicle,this->m_iTargetDoor),
       pCVar19 = extraout_x1_00, !bVar3)) {
      return (CTask *)0x0;
    }
    SetVehicleFlags(this,pCVar19);
                    /* Begin: inline void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this,
                       CPed * pPed) */
    bVar2 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
    if (bVar2 != 0) {
      this->m_fCruiseSpeed = (float)bVar2;
    }
    bVar3 = CPed::IsPlayer(pPed);
    if (((!bVar3) ||
        (bVar3 = CCarEnterExit::CarHasDoorToOpen(this->m_pTargetVehicle,this->m_iTargetDoor), !bVar3
        )) || (bVar3 = CCarEnterExit::CarHasOpenableDoor
                                 (this->m_pTargetVehicle,this->m_iTargetDoor,pPed), bVar3)) {
      UVar17 = '\0';
    }
    else {
      UVar17 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
    }
                    /* Begin: inline void PreparePedForVehicleEnter(CTaskComplexEnterCar * this,
                       CPed * pPed) */
    (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = UVar17;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    pCVar11 = pPed->m_pPedIntelligence;
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
    pCVar12 = CPedIntelligence::GetTaskDuck(pCVar11,true);
    if (pCVar12 != (CTaskSimpleDuck *)0x0) {
      pCVar12 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
      (*(pCVar12->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar12,pPed,1,0);
    }
                    /* Begin: inline void CreateTaskUtilityLineUpPedWithCar(CTaskComplexEnterCar *
                       this, CPed * pPed)
                       Unresolved local var: CVector vInitialBlendVector@[???]
                       Unresolved local var: int iBlendTime@[???] */
    CVar22 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar18 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar18->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    local_80._4_4_ = CVar22.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    local_80._0_4_ = CVar22.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    local_78 = CVar22.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    pCVar16 = operator_new(0x1c);
    CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
              (pCVar16,(CVector *)local_80,600,0,this->m_iTargetDoor);
    this->m_pTaskUtilityLineUpPedWithCar = pCVar16;
    if ((this->m_pTargetVehicle->m_baseVehicleType != 9) &&
       (this->m_pTargetVehicle->m_vehicleType != 2)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_03 = CTask::operator_new(0x40);
      pCVar15 = this->m_pTargetVehicle;
      iVar6 = this->m_iTargetDoor;
      pCVar16 = this->m_pTaskUtilityLineUpPedWithCar;
LAB_006ff7e4:
      CTaskSimpleCarAlign::CTaskSimpleCarAlign
                (this_03,pCVar15,&this->m_vTargetDoorPos,iVar6,pCVar16);
      return (CTask *)this_03;
    }
  case 0x321:
switchD_006feb8c_caseD_321:
    uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this,pPed);
    return (CTask *)(ulong)uVar7;
  case 0x331:
    CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar
              (this->m_pTargetVehicle,this->m_pDraggedPed,pPed);
  case 0x328:
switchD_006feb8c_caseD_328:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed) */
    this_12 = CTask::operator_new(0x38);
    pCVar15 = this->m_pTargetVehicle;
    pCVar16 = this->m_pTaskUtilityLineUpPedWithCar;
LAB_006ff054:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver(this_12,pCVar15,pCVar16);
switchD_006feb04_caseD_2c1:
    return (CTask *)this_12;
  case 0x334:
    if (((byte)this->field_0x20 >> 2 & 1) == 0) goto LAB_006ff068;
    this->field_0x20 = this->field_0x20 & 0xfb;
    if (this->m_pDraggedPed != (CPed *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_28_0
                       Unresolved local var: CVector vDir@[???] */
      pCVar18 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      local_78 = pCVar18->zx;
      local_80 = *(undefined1 (*) [8])pCVar18;
      if ((this->m_iTargetDoor & 0xfffffffeU) == 10) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        local_80._4_4_ = (undefined4)((ulong)local_80 >> 0x20);
        local_80._4_4_ = -(float)local_80._4_4_;
        local_80._0_4_ = -(float)local_80._0_4_;
        local_78 = -local_78;
      }
      this_05 = CTask::operator_new(0x28);
      CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar
                (this_05,this->m_pDraggedPed,(CVector *)local_80);
      return (CTask *)this_05;
    }
  }
switchD_006feb04_caseD_2c0:
  iVar6 = 0x516;
LAB_006fec3c:
  pCVar9 = CreateSubTask(this,iVar6,pPed);
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6feaa8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6feaa8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6feaa8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6feac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6feac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fead0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6fead0` | **CBRANCH** | `` | `(ram, 0x6feb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6fead4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6fead4` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fead4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fead8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8)` | Load value from memory address |
| 11 | `0x6fead8` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6feadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6feadc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6feae0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6feae0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6feae0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6feaec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6feb04` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x6feb0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 20 | `0x6feb0c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6feb0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6feb10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6feb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6feb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6feb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6feb20` | **CALL** | `` | `(ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 27 | `0x6feb20` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6feb20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 30 | `0x6feb24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6feb24` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6feb24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x6feb24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001c03, 8)` | Return from current function |
| 57 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 58 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 59 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 60 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 61 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001c0c, 8)` | Return from current function |
| 62 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 63 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 64 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001c34, 8)` | Return from current function |
| 65 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 66 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 67 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001c3c, 8)` | Return from current function |
| 68 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 69 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 70 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001bcb, 8)` | Return from current function |
| 71 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 72 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 73 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001ae0, 8)` | Return from current function |
| 74 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 75 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 76 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001b73, 8)` | Return from current function |
| 77 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 78 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 79 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 81 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 82 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 84 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 85 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 87 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 88 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 90 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 91 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001ad8, 8)` | Return from current function |
| 92 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 93 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 94 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100019b0, 8)` | Return from current function |
| 95 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 96 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 97 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 98 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 99 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 100 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 102 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 103 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 105 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 106 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001bf3, 8)` | Return from current function |
| 107 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 108 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 109 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100018b0, 8)` | Return from current function |
| 110 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 111 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 112 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001b7b, 8)` | Return from current function |
| 113 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 114 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 115 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000186f, 8)` | Return from current function |
| 116 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 117 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 118 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 120 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 121 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001887, 8)` | Return from current function |
| 122 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 123 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 124 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001867, 8)` | Return from current function |
| 125 | `0x6feb40` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 126 | `0x6feb40` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 127 | `0x6feb40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000185f, 8)` | Return from current function |
| 128 | `0x6feb40` | **CAST** | `(unique, 0x1000185f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x6feb40` | **CAST** | `(unique, 0x10001867, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x6feb40` | **CAST** | `(unique, 0x1000186f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x6feb40` | **CAST** | `(unique, 0x10001887, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x6feb40` | **CAST** | `(unique, 0x100018b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x6feb40` | **CAST** | `(unique, 0x100019b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 134 | `0x6feb40` | **CAST** | `(unique, 0x10001ad8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x6feb40` | **CAST** | `(unique, 0x10001ae0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x6feb40` | **CAST** | `(unique, 0x10001b73, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x6feb40` | **CAST** | `(unique, 0x10001b7b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x6feb40` | **CAST** | `(unique, 0x10001bcb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 139 | `0x6feb40` | **CAST** | `(unique, 0x10001bf3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x6feb40` | **CAST** | `(unique, 0x10001c03, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 141 | `0x6feb40` | **CAST** | `(unique, 0x10001c0c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x6feb40` | **PTRSUB** | `(unique, 0x10001c34, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x6feb40` | **PTRSUB** | `(unique, 0x10001c3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x6feb44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6feb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6feb48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x6feb48` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6feb4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x6feb4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6feb4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6feb4c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6feb4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6feb50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 154 | `0x6feb50` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6feb54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6feb54` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6feb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6feb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 159 | `0x6feb58` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6feb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x6feb5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6feb60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 163 | `0x6feb60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6feb60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6feb60` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6feb60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6feb68` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6feb6c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 169 | `0x6feb6c` | **CBRANCH** | `` | `(ram, 0x6fec60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6feb8c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 171 | `0x6feb94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x6feb94` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6feb94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6feb98` | **CBRANCH** | `` | `(ram, 0x6febc4, 1), (unique, 0x10001808, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6feb98` | **BOOL_NEGATE** | `(unique, 0x10001808, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 176 | `0x6feb9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6feb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6feba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016c6, 8)` | Load value from memory address |
| 179 | `0x6feba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 180 | `0x6feba0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6feba0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6feba0` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6feba0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000071c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6feba0` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000734, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6feba0` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6feba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000075c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6feba0` | **PTRSUB** | `(unique, 0x100016c6, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6febac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x6febb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x6febb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x6febb8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 192 | `0x6febc0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 193 | `0x6febc0` | **CBRANCH** | `` | `(ram, 0x6febf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6febc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 195 | `0x6febc8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6febc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6febcc` | **CBRANCH** | `` | `(ram, 0x6fecf8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6febd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x6febd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6febd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016ce, 8)` | Load value from memory address |
| 201 | `0x6febd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 202 | `0x6febd4` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6febd4` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6febd4` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6febd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000077c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6febd4` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x10000794, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6febd4` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6febd4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6febd4` | **PTRSUB** | `(unique, 0x100016ce, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6febe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x6febe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 212 | `0x6febe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x6febec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 214 | `0x6febf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 215 | `0x6febf4` | **CBRANCH** | `` | `(ram, 0x6fecf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6febf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x6febf8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6febf8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6febf8` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6febf8` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6febf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6fec00` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001b83, 8), (const, 0x1, 8)` | Bitwise OR |
| 223 | `0x6fec00` | **CAST** | `(unique, 0x10001b83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 224 | `0x6fec04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001b8b, 8)` | Store value to memory address |
| 225 | `0x6fec04` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6fec04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6fec04` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6fec04` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6fec04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6fec04` | **CAST** | `(unique, 0x10001b8b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 231 | `0x6fec08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 232 | `0x6fec08` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6fec08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6fec0c` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x100005f9, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6fec0c` | **BOOL_NEGATE** | `(unique, 0x100005f9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 236 | `0x6fec10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| 237 | `0x6fec14` | **BRANCH** | `` | `(ram, 0x6fec3c, 1)` | Unconditional jump to target address |
| 238 | `0x6fec18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer subtraction |
| 239 | `0x6fec20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 240 | `0x6fec20` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6fec28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 242 | `0x6fec28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x6fec28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 244 | `0x6fec30` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x109, 4)` | Bitwise AND |
| 245 | `0x6fec34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 246 | `0x6fec34` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6fec38` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 248 | `0x6fec38` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6fec38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6fec3c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6fec3c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6fec3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6fec5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 254 | `0x6fec5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 255 | `0x6fec5c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6fec5c` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 257 | `0x6fec5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6fec5c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 259 | `0x6fec60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 260 | `0x6fec64` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6fec68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 262 | `0x6fec6c` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6fec70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x6fec74` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6fec7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 266 | `0x6fec7c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6fec7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6fec80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10001877, 8)` | Integer equality comparison (==) |
| 269 | `0x6fec80` | **CAST** | `(unique, 0x10001877, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 270 | `0x6fec84` | **CBRANCH** | `` | `(ram, 0x6fecb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6fec9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6feca8` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6feca8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000694, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6fecac` | **CALL** | `` | `(ram, 0x324cc0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 275 | `0x6fecac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6fecac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6fecb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x6fecb0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6fecb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6fecb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6fecc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regist...` | Direct function call |
| 282 | `0x6fecc0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6fecc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6fecc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 285 | `0x6fecc8` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6fecc8` | **INT_RIGHT** | `(unique, 0x100005d3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x6fecc8` | **INT_AND** | `(unique, 0x100005d4, 1)` | `(unique, 0x100005d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 288 | `0x6feccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001790, 8)` | Load value from memory address |
| 289 | `0x6feccc` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6feccc` | **PTRSUB** | `(unique, 0x100016d6, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6feccc` | **PTRSUB** | `(unique, 0x10001790, 8)` | `(unique, 0x100016d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6fecdc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x6fecdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6fecf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 295 | `0x6fecf4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 296 | `0x6fecf4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 297 | `0x6fecf4` | **INT_ZEXT** | `(unique, 0x1000187f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x6fecf4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6fecf4` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 300 | `0x6fecf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6fecf4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 302 | `0x6fecf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000187f, 8)` | Type cast without changing bit representation |
| 303 | `0x6fecf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x6fecf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6fecfc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x6fecfc` | **CBRANCH** | `` | `(ram, 0x6ff088, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x6fecfc` | **INT_RIGHT** | `(unique, 0x100005d5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x6fecfc` | **INT_AND** | `(unique, 0x100005d6, 1)` | `(unique, 0x100005d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 309 | `0x6fed00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 310 | `0x6fed00` | **CBRANCH** | `` | `(ram, 0x6ff2d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6fed00` | **INT_RIGHT** | `(unique, 0x100005d7, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x6fed00` | **INT_AND** | `(unique, 0x100005d8, 1)` | `(unique, 0x100005d7, 1), (const, 0x1, 1)` | Bitwise AND |
| 313 | `0x6fed08` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 314 | `0x6fed08` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6fed10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 316 | `0x6fed10` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6fed14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3283c0, 8), (register, 0x4000, 8), (unique, 0x49300, 4), (reg...` | Direct function call |
| 318 | `0x6fed14` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6fed14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6fed18` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x1000180f, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6fed18` | **BOOL_NEGATE** | `(unique, 0x1000180f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 322 | `0x6fed20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x6fed20` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6fed20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000854, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6fed24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 326 | `0x6fed24` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 327 | `0x6fed24` | **INT_AND** | `(unique, 0x100005d9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x6fed28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x6fed28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6fed2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x6fed2c` | **CBRANCH** | `` | `(ram, 0x6ff128, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6fed2c` | **INT_AND** | `(unique, 0x100005da, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 333 | `0x6fed30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x6fed30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6fed34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x6fed34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6fed38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 338 | `0x6fed3c` | **CBRANCH** | `` | `(ram, 0x6ff128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6fed44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 340 | `0x6fed44` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6fed44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6fed48` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x6fed48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6fed50` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 345 | `0x6fed50` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6fed50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6fed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016de, 8), (unique, 0x10001c14, 8)` | Store value to memory address |
| 348 | `0x6fed64` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6fed64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6fed64` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(const, 0x0, 8), (const, 0x9362d8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6fed64` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6fed64` | **PTRSUB** | `(unique, 0x100016de, 8)` | `(unique, 0x10000894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6fed64` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x6fed64` | **CAST** | `(unique, 0x10001c14, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 355 | `0x6fed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c1c, 8), (register, 0x4098, 8)` | Store value to memory address |
| 356 | `0x6fed68` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6fed68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6fed68` | **CAST** | `(unique, 0x10001c1c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 359 | `0x6fed6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 360 | `0x6fed6c` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6fed74` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001c24, 8), (unique, 0x10001c2c, 8)` | Direct function call |
| 362 | `0x6fed74` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6fed74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6fed74` | **CAST** | `(unique, 0x10001c24, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 365 | `0x6fed74` | **CAST** | `(unique, 0x10001c2c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 366 | `0x6fed7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x6fed7c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6fed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6fed80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x6fed80` | **PTRADD** | `(unique, 0x100008b4, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x6fed80` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6fed80` | **INT_ADD** | `(unique, 0x10001b9b, 8)` | `(unique, 0x10001b93, 8), (const, 0x1, 8)` | Integer addition |
| 373 | `0x6fed80` | **CAST** | `(unique, 0x10001b93, 8)` | `(unique, 0x100008bc, 8)` | Type cast without changing bit representation |
| 374 | `0x6fed80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b9b, 8)` | Type cast without changing bit representation |
| 375 | `0x6fed84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x6fed84` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6fed88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x6fed88` | **PTRADD** | `(unique, 0x100008cc, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6fed88` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6fed88` | **INT_ADD** | `(unique, 0x10001bab, 8)` | `(unique, 0x10001ba3, 8), (const, 0x4, 8)` | Integer addition |
| 381 | `0x6fed88` | **CAST** | `(unique, 0x10001ba3, 8)` | `(unique, 0x100008d4, 8)` | Type cast without changing bit representation |
| 382 | `0x6fed88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001bab, 8)` | Type cast without changing bit representation |
| 383 | `0x6fed8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x6fed8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6fed90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x6fed90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6fed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 388 | `0x6fed98` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6fed98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6fed98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6fed9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb3, 8)` | Load value from memory address |
| 392 | `0x6fed9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6fed9c` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6fed9c` | **CAST** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10000904, 8)` | Type cast without changing bit representation |
| 395 | `0x6feda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 396 | `0x6feda4` | **INT_AND** | `(unique, 0x6a600, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 397 | `0x6feda4` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(unique, 0x6a600, 4)` | Two's complement negation (unary minus) |
| 398 | `0x6feda4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x6feda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 400 | `0x6feda8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6feda8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6feda8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6feda8` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x1000090c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6feda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6fedac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x6fedac` | **PTRADD** | `(unique, 0x10000934, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6fedac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000934, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6fedb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6fedb0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 410 | `0x6fedb0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6fedb0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 412 | `0x6fedb4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x6a800, 4), (unique, 0x3b200, 4)` | Bitwise AND |
| 413 | `0x6fedb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 414 | `0x6fedb8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6fedb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6fedb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6fedbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bbb, 8), (register, 0x4040, 8)` | Store value to memory address |
| 418 | `0x6fedbc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6fedbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6fedbc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6fedbc` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6fedbc` | **CAST** | `(unique, 0x10001bbb, 8)` | `(unique, 0x10000954, 8)` | Type cast without changing bit representation |
| 423 | `0x6fedc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324560, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 424 | `0x6fedc0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6fedc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6fedc4` | **CBRANCH** | `` | `(ram, 0x6ff180, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 427 | `0x6fedcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 428 | `0x6fedcc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6fedcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6fedd0` | **CBRANCH** | `` | `(ram, 0x6ff514, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 431 | `0x6fedd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x6fedd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6fede0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 434 | `0x6fede0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6fede0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6fede0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6fede4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 438 | `0x6fede4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6fede4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6fedec` | **CALL** | `` | `(ram, 0x327430, 8), (unique, 0x10001bc3, 8)` | Direct function call |
| 441 | `0x6fedec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6fedec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6fedec` | **CAST** | `(unique, 0x10001bc3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 444 | `0x6fedf0` | **BRANCH** | `` | `(ram, 0x6ff530, 1)` | Unconditional jump to target address |
| 445 | `0x6fedf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x6fedf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6fedf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 448 | `0x6fedf8` | **CBRANCH** | `` | `(ram, 0x6fee10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 449 | `0x6fedfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x6fedfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6fee00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 452 | `0x6fee04` | **CBRANCH** | `` | `(ram, 0x6fee10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6fee08` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 454 | `0x6fee0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 455 | `0x6fee0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x6fee0c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6fee0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6fee0c` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6fee0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6fee10` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6fee10` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6fee14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 463 | `0x6fee14` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6fee14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6fee2c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 466 | `0x6fee2c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6fee2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6fee34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x6fee34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6fee38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 471 | `0x6fee38` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x6fee3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 473 | `0x6fee3c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6fee3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6fee40` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 476 | `0x6fee40` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 477 | `0x6fee48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f20, 8), (register, 0x4008, 8)` | Direct function call |
| 478 | `0x6fee48` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6fee48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6fee4c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 481 | `0x6fee4c` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6fee50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 483 | `0x6fee50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6fee54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 485 | `0x6fee54` | **CBRANCH** | `` | `(ram, 0x6ff5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x6fee54` | **INT_AND** | `(unique, 0x100005db, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 487 | `0x6fee5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 488 | `0x6fee5c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6fee5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6fee60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x6fee60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6fee64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x6fee64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6fee68` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x6fee68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6fee70` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 497 | `0x6fee70` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6fee70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6fee78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x6fee78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6fee7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x6fee7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6fee84` | **CALL** | `` | `(ram, 0x32aef0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 504 | `0x6fee84` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6fee84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6fee88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x6fee88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6fee8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005dc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 509 | `0x6fee8c` | **CBRANCH** | `` | `(ram, 0x6feeb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6fee8c` | **INT_AND** | `(unique, 0x100005dc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 511 | `0x6fee94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 512 | `0x6fee94` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6fee94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6fee98` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 515 | `0x6fee98` | **CBRANCH** | `` | `(ram, 0x6feeb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6fee9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x6fee9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6feea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x6feea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6feea4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 521 | `0x6feea4` | **CBRANCH** | `` | `(ram, 0x6feeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6feea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x6feea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6feeac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 525 | `0x6feeb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 526 | `0x6feeb4` | **CBRANCH** | `` | `(ram, 0x6ff7f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 527 | `0x6feeb8` | **COPY** | `(unique, 0x1000060b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 528 | `0x6feeb8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6feeb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6feebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x6feebc` | **MULTIEQUAL** | `(unique, 0x10000609, 1)` | `(unique, 0x1000060b, 1), (unique, 0x1000060a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6feebc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6feebc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x6feebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6feec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x6feec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6feec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 538 | `0x6feec4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6feec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6feec8` | **CBRANCH** | `` | `(ram, 0x6ff09c, 1), (unique, 0x10000609, 1)` | Conditional branch based on boolean condition |
| 541 | `0x6feecc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 542 | `0x6feecc` | **CBRANCH** | `` | `(ram, 0x6ff09c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 543 | `0x6feed0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x325, 4)` | Direct copy/assignment of a value |
| 544 | `0x6feed4` | **BRANCH** | `` | `(ram, 0x6ff500, 1)` | Unconditional jump to target address |
| 545 | `0x6feed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x6feed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6feedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x6feedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6feee0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3256b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 550 | `0x6feee0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6feee0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6feee0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6feee4` | **CBRANCH** | `` | `(ram, 0x6feef8, 1), (unique, 0x1000060c, 1)` | Conditional branch based on boolean condition |
| 554 | `0x6feee4` | **BOOL_NEGATE** | `(unique, 0x1000060c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 555 | `0x6feee4` | **COPY** | `(unique, 0x1000184f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 556 | `0x6feee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x6feee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6feeec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6feeec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6feef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32da90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 561 | `0x6feef0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6feef0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6feef0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6feef4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 565 | `0x6feef4` | **CBRANCH** | `` | `(ram, 0x6ff3cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x6feef4` | **COPY** | `(unique, 0x10001857, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 567 | `0x6feef8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000184f, 8), (unique, 0x10001857, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6feef8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6feef8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6feefc` | **CALL** | `` | `(ram, 0x6ffa04, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 571 | `0x6feefc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6feefc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6fef00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x6fef00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6fef04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 576 | `0x6fef04` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6fef04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a24, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6fef08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x6fef08` | **CBRANCH** | `` | `(ram, 0x6fef14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 580 | `0x6fef0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000060e, 4)` | P-code operation |
| 581 | `0x6fef0c` | **INT_ZEXT** | `(unique, 0x1000060e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 582 | `0x6fef10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 583 | `0x6fef10` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6fef10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6fef10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6fef14` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6fef14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6fef18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 589 | `0x6fef18` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6fef18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6fef1c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 592 | `0x6fef1c` | **CBRANCH** | `` | `(ram, 0x6fef44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6fef20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6fef20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6fef24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x6fef24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6fef28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 598 | `0x6fef28` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6fef28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6fef2c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 601 | `0x6fef2c` | **CBRANCH** | `` | `(ram, 0x6fef44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 602 | `0x6fef30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x6fef30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x6fef34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x6fef34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6fef3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 607 | `0x6fef3c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6fef3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6fef40` | **CBRANCH** | `` | `(ram, 0x6ff5c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 610 | `0x6fef44` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 611 | `0x6fef44` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6fef44` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6fef48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x6fef48` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x6fef48` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x6fef48` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6fef48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6fef50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 619 | `0x6fef50` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6fef50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6fef50` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x6fef50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a6c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6fef54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x6fef54` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6fef54` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6fef54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a94, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x6fef58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 628 | `0x6fef58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6fef5c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100018b8, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 630 | `0x6fef5c` | **CAST** | `(unique, 0x100018b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 631 | `0x6fef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100018c0, 8)` | Store value to memory address |
| 632 | `0x6fef60` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6fef60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6fef60` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6fef60` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6fef60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6fef60` | **CAST** | `(unique, 0x100018c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 638 | `0x6fef64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 639 | `0x6fef64` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6fef64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6fef68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 642 | `0x6fef68` | **CBRANCH** | `` | `(ram, 0x6fef90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 643 | `0x6fef6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x6fef6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6fef74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 646 | `0x6fef74` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6fef74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6fef78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017a0, 8)` | Load value from memory address |
| 649 | `0x6fef78` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6fef78` | **PTRSUB** | `(unique, 0x100016e6, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6fef78` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(unique, 0x100016e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6fef88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x6fef88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x6fef8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 655 | `0x6fef8c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6fef8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6fef90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x6fef90` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6fef90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6fef90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6fef94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 662 | `0x6fef94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6fef98` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 664 | `0x6fef98` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x6fef98` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 666 | `0x6fef98` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x6fef98` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6fef98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6fef9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x6fef9c` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6fef9c` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6fef9c` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6fef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6fefa0` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6fefa0` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6fefa0` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6fefa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x6fefa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x6fefac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 680 | `0x6fefb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x6fefb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000182f, 8), (unique, 0x10001837, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6fefb0` | **COPY** | `(unique, 0x1000182f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 683 | `0x6fefb0` | **COPY** | `(unique, 0x10001837, 8)` | `(unique, 0x100018c8, 8)` | Direct copy/assignment of a value |
| 684 | `0x6fefb0` | **CAST** | `(unique, 0x100018c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 685 | `0x6fefb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100017a8, 8)` | Load value from memory address |
| 686 | `0x6fefb4` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x6fefb4` | **PTRSUB** | `(unique, 0x100016ee, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6fefb4` | **PTRSUB** | `(unique, 0x100017a8, 8)` | `(unique, 0x100016ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6fefb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 690 | `0x6fefc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x6fefc0` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6fefc0` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6fefc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6fefc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 695 | `0x6fefc8` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 696 | `0x6fefc8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 697 | `0x6fefc8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 698 | `0x6fefcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x6fefcc` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6fefcc` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x6fefcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6fefd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 703 | `0x6fefd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 704 | `0x6fefd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6fefd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6fefd8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6fefd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6fefdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x6fefdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x6fefe0` | **PTRSUB** | `(unique, 0x100018d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6fefe0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018d0, 8)` | Type cast without changing bit representation |
| 712 | `0x6feff0` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 713 | `0x6feff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6feff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6feff0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6feff0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6feff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x6feff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6feff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 720 | `0x6feff8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6feff8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6feff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x6feffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x6feffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6ff000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 726 | `0x6ff004` | **CBRANCH** | `` | `(ram, 0x6ff2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 727 | `0x6ff008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 728 | `0x6ff008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6ff00c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 730 | `0x6ff010` | **CBRANCH** | `` | `(ram, 0x6ff2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 731 | `0x6ff018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 732 | `0x6ff018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6ff018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6ff018` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6ff018` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6ff01c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x6ff01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6ff020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 739 | `0x6ff020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6ff024` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x6ff024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6ff028` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6ff02c` | **BRANCH** | `` | `(ram, 0x6ff7e4, 1)` | Unconditional jump to target address |
| 744 | `0x6ff030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 745 | `0x6ff030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6ff034` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x6ff034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6ff03c` | **CALL** | `` | `(ram, 0x32aef0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 749 | `0x6ff03c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6ff03c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6ff040` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6ff040` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6ff044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 754 | `0x6ff044` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6ff044` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6ff048` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 757 | `0x6ff048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6ff04c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 759 | `0x6ff04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6ff054` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6ff054` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6ff054` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6ff054` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6ff054` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6ff058` | **CALL** | `` | `(ram, 0x31e640, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 766 | `0x6ff058` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6ff058` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6ff05c` | **BRANCH** | `` | `(ram, 0x6feb24, 1)` | Unconditional jump to target address |
| 769 | `0x6ff060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 770 | `0x6ff060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6ff064` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005de, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 772 | `0x6ff064` | **CBRANCH** | `` | `(ram, 0x6ff0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 773 | `0x6ff064` | **INT_RIGHT** | `(unique, 0x100005dd, 1)` | `(unique, 0x1000188f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 774 | `0x6ff064` | **INT_AND** | `(unique, 0x100005de, 1)` | `(unique, 0x100005dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 775 | `0x6ff064` | **CAST** | `(unique, 0x1000188f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 776 | `0x6ff068` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6ff068` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6ff06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 779 | `0x6ff06c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6ff06c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6ff070` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 782 | `0x6ff070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x6ff074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 784 | `0x6ff074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6ff078` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 786 | `0x6ff078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6ff080` | **CALL** | `` | `(ram, 0x32d3d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 788 | `0x6ff080` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6ff080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6ff08c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 791 | `0x6ff090` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 792 | `0x6ff094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 793 | `0x6ff094` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6ff094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6ff094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6ff098` | **BRANCH** | `` | `(ram, 0x6fec3c, 1)` | Unconditional jump to target address |
| 797 | `0x6ff09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 798 | `0x6ff09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6ff0a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 800 | `0x6ff0a0` | **CBRANCH** | `` | `(ram, 0x6ff3d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 801 | `0x6ff0a0` | **INT_AND** | `(unique, 0x100005df, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 802 | `0x6ff0a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32b, 4)` | Direct copy/assignment of a value |
| 803 | `0x6ff0a8` | **BRANCH** | `` | `(ram, 0x6ff500, 1)` | Unconditional jump to target address |
| 804 | `0x6ff0ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x6ff0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x6ff0b4` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 807 | `0x6ff0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 808 | `0x6ff0b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6ff0b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6ff0b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6ff0bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 812 | `0x6ff0bc` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 813 | `0x6ff0c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 814 | `0x6ff0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6ff0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 816 | `0x6ff0c4` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x6ff0c4` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x6ff0c4` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x6ff0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6ff0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 821 | `0x6ff0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6ff0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001890, 8)` | Load value from memory address |
| 823 | `0x6ff0d0` | **CAST** | `(unique, 0x10001890, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 824 | `0x6ff0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 825 | `0x6ff0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6ff0dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 827 | `0x6ff0e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 828 | `0x6ff0e4` | **CBRANCH** | `` | `(ram, 0x6ff10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x6ff0e8` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 830 | `0x6ff0ec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001898, 4)` | Floating-point negation (unary minus) |
| 831 | `0x6ff0ec` | **CAST** | `(unique, 0x10001898, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 832 | `0x6ff0f0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001817, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x6ff0f0` | **INT_RIGHT** | `(unique, 0x10001817, 8)` | `(unique, 0x1000189c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 834 | `0x6ff0f0` | **CAST** | `(unique, 0x1000189c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 835 | `0x6ff0f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x100018a4, 4)` | Floating-point negation (unary minus) |
| 836 | `0x6ff0f8` | **CAST** | `(unique, 0x100018a4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 837 | `0x6ff0fc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 838 | `0x6ff0fc` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 839 | `0x6ff0fc` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 840 | `0x6ff104` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | Floating-point negation (unary minus) |
| 841 | `0x6ff10c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6ff10c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x6ff110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 844 | `0x6ff110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6ff110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6ff110` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6ff110` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6ff114` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 849 | `0x6ff114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x6ff118` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6ff118` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018a8, 8)` | Type cast without changing bit representation |
| 852 | `0x6ff120` | **CALL** | `` | `(ram, 0x32ca20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 853 | `0x6ff120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6ff120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6ff120` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6ff120` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6ff12c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 858 | `0x6ff12c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6ff12c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xabc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6ff140` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 861 | `0x6ff140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6ff144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x6ff144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6ff148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 865 | `0x6ff148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6ff14c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x6ff14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6ff170` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 869 | `0x6ff178` | **CALL** | `` | `(ram, 0x328420, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 870 | `0x6ff178` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6ff178` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6ff178` | **CAST** | `(unique, 0x10001c0b, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 873 | `0x6ff180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x6ff180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6ff184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 876 | `0x6ff184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x6ff188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3256b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 878 | `0x6ff188` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6ff188` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6ff188` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6ff18c` | **CBRANCH** | `` | `(ram, 0x6ff1a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 882 | `0x6ff18c` | **COPY** | `(unique, 0x1000183f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 883 | `0x6ff190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 884 | `0x6ff190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x6ff194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 886 | `0x6ff194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6ff198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32da90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 888 | `0x6ff198` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6ff198` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6ff198` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x985, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6ff19c` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 892 | `0x6ff19c` | **COPY** | `(unique, 0x10001847, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 893 | `0x6ff1a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000183f, 8), (unique, 0x10001847, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6ff1a0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6ff1a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6ff1a4` | **CALL** | `` | `(ram, 0x6ffa04, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 897 | `0x6ff1a4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6ff1a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6ff1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 900 | `0x6ff1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6ff1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 902 | `0x6ff1ac` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6ff1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d24, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x6ff1b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 905 | `0x6ff1b0` | **CBRANCH** | `` | `(ram, 0x6ff1bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 906 | `0x6ff1b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000620, 4)` | P-code operation |
| 907 | `0x6ff1b4` | **INT_ZEXT** | `(unique, 0x10000620, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 908 | `0x6ff1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 909 | `0x6ff1b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6ff1b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6ff1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x6ff1bc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6ff1bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6ff1c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 915 | `0x6ff1c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6ff1c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6ff1c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 918 | `0x6ff1c4` | **CBRANCH** | `` | `(ram, 0x6ff1ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 919 | `0x6ff1c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 920 | `0x6ff1c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6ff1cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 922 | `0x6ff1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6ff1d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 924 | `0x6ff1d0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6ff1d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6ff1d4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 927 | `0x6ff1d4` | **CBRANCH** | `` | `(ram, 0x6ff1ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 928 | `0x6ff1d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 929 | `0x6ff1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x6ff1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x6ff1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6ff1e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 933 | `0x6ff1e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6ff1e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6ff1e8` | **CBRANCH** | `` | `(ram, 0x6ff888, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 936 | `0x6ff1ec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 937 | `0x6ff1ec` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6ff1ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6ff1f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 940 | `0x6ff1f0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6ff1f0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6ff1f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6ff1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x6ff1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 945 | `0x6ff1f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6ff1f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6ff1f8` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6ff1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d6c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6ff1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 950 | `0x6ff1fc` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6ff1fc` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6ff1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d94, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x6ff200` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 954 | `0x6ff200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6ff204` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001bd3, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 956 | `0x6ff204` | **CAST** | `(unique, 0x10001bd3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 957 | `0x6ff208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001bdb, 8)` | Store value to memory address |
| 958 | `0x6ff208` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6ff208` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x6ff208` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6ff208` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000db4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x6ff208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x6ff208` | **CAST** | `(unique, 0x10001bdb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 964 | `0x6ff20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 965 | `0x6ff20c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6ff20c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6ff210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 968 | `0x6ff210` | **CBRANCH** | `` | `(ram, 0x6ff238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 969 | `0x6ff214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 970 | `0x6ff214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x6ff21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 972 | `0x6ff21c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6ff21c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6ff220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017b0, 8)` | Load value from memory address |
| 975 | `0x6ff220` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6ff220` | **PTRSUB** | `(unique, 0x100016f6, 8)` | `(unique, 0x10000de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6ff220` | **PTRSUB** | `(unique, 0x100017b0, 8)` | `(unique, 0x100016f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x6ff230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 979 | `0x6ff230` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x6ff234` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 981 | `0x6ff234` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6ff234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6ff238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 984 | `0x6ff238` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x6ff238` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x6ff238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6ff23c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 988 | `0x6ff23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x6ff240` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 990 | `0x6ff240` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 991 | `0x6ff240` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 992 | `0x6ff240` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 993 | `0x6ff240` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6ff240` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x6ff244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 996 | `0x6ff244` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x6ff244` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x6ff244` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x6ff244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x6ff248` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6ff248` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000e34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x6ff248` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000e44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x6ff248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x6ff250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x6ff254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1006 | `0x6ff258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x6ff258` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000181f, 8), (unique, 0x10001827, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x6ff258` | **COPY** | `(unique, 0x1000181f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1009 | `0x6ff258` | **COPY** | `(unique, 0x10001827, 8)` | `(unique, 0x10001be3, 8)` | Direct copy/assignment of a value |
| 1010 | `0x6ff258` | **CAST** | `(unique, 0x10001be3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1011 | `0x6ff25c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100017b8, 8)` | Load value from memory address |
| 1012 | `0x6ff25c` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x6ff25c` | **PTRSUB** | `(unique, 0x100016fe, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x6ff25c` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(unique, 0x100016fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x6ff260` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1016 | `0x6ff268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1017 | `0x6ff268` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6ff268` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x6ff268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x6ff26c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1021 | `0x6ff270` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1022 | `0x6ff270` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1023 | `0x6ff270` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1024 | `0x6ff274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1025 | `0x6ff274` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x6ff274` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x6ff274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x6ff278` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1029 | `0x6ff280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 1030 | `0x6ff280` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6ff280` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6ff280` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6ff280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6ff284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1035 | `0x6ff284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x6ff288` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x6ff288` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001beb, 8)` | Type cast without changing bit representation |
| 1038 | `0x6ff298` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1039 | `0x6ff298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6ff298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x6ff298` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6ff298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6ff29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1044 | `0x6ff29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6ff2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1046 | `0x6ff2a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6ff2a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6ff2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x6ff2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1050 | `0x6ff2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x6ff2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1052 | `0x6ff2ac` | **CBRANCH** | `` | `(ram, 0x6ff2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x6ff2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1054 | `0x6ff2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x6ff2b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1056 | `0x6ff2b8` | **CBRANCH** | `` | `(ram, 0x6ff7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x6ff2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017c0, 8)` | Load value from memory address |
| 1058 | `0x6ff2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x6ff2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x6ff2bc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x6ff2bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x6ff2bc` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x6ff2bc` | **PTRSUB** | `(unique, 0x10001706, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x6ff2bc` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(unique, 0x10001706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x6ff2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1066 | `0x6ff2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x6ff2cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1068 | `0x6ff2cc` | **INT_ZEXT** | `(unique, 0x10001bfb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1069 | `0x6ff2cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x6ff2cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x6ff2cc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x6ff2cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x6ff2cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001bfb, 8)` | Type cast without changing bit representation |
| 1074 | `0x6ff2dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x6ff2dc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x6ff2dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x6ff2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x6ff2e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1079 | `0x6ff2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6ff2e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1081 | `0x6ff2e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6ff2e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6ff2e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x6ff2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1085 | `0x6ff2ec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6ff2ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6ff2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x6ff2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1089 | `0x6ff2f0` | **CBRANCH** | `` | `(ram, 0x6ff2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x6ff2f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001ae8, 8), (unique, 0x10001af0, 8)` | Direct function call |
| 1091 | `0x6ff2f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6ff2f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6ff2f8` | **CAST** | `(unique, 0x10001ae8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1094 | `0x6ff2f8` | **CAST** | `(unique, 0x10001af0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1095 | `0x6ff2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1096 | `0x6ff2fc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x6ff2fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x6ff2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x6ff300` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1100 | `0x6ff300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x6ff304` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1102 | `0x6ff304` | **CBRANCH** | `` | `(ram, 0x6ff328, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x6ff304` | **INT_RIGHT** | `(unique, 0x100005e0, 1)` | `(unique, 0x10001af8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1104 | `0x6ff304` | **INT_AND** | `(unique, 0x100005e1, 1)` | `(unique, 0x100005e0, 1), (const, 0x1, 1)` | Bitwise AND |
| 1105 | `0x6ff304` | **CAST** | `(unique, 0x10001af8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1106 | `0x6ff308` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1107 | `0x6ff308` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x6ff314` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 1109 | `0x6ff314` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6ff314` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x6ff318` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1112 | `0x6ff31c` | **CBRANCH** | `` | `(ram, 0x6ff54c, 1), (unique, 0x1000062d, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x6ff31c` | **BOOL_NEGATE** | `(unique, 0x1000062d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1114 | `0x6ff320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1115 | `0x6ff320` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x6ff320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f34, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6ff324` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1118 | `0x6ff324` | **CBRANCH** | `` | `(ram, 0x6ff54c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x6ff324` | **INT_RIGHT** | `(unique, 0x100005e2, 1)` | `(unique, 0x10001af9, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1120 | `0x6ff324` | **INT_AND** | `(unique, 0x100005e3, 1)` | `(unique, 0x100005e2, 1), (const, 0x1, 1)` | Bitwise AND |
| 1121 | `0x6ff324` | **CAST** | `(unique, 0x10001af9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1122 | `0x6ff328` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1123 | `0x6ff328` | **CBRANCH** | `` | `(ram, 0x6ff764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x6ff328` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x6ff328` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x6ff328` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x6ff330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 1128 | `0x6ff330` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6ff330` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6ff334` | **CBRANCH** | `` | `(ram, 0x6ff6c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x6ff344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1132 | `0x6ff348` | **CBRANCH** | `` | `(ram, 0x6ff6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x6ff358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regist...` | Direct function call |
| 1134 | `0x6ff358` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6ff358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6ff35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1137 | `0x6ff35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x6ff368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4040, 8)` | Direct function call |
| 1139 | `0x6ff368` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6ff368` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6ff370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1142 | `0x6ff370` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x6ff374` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1144 | `0x6ff378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x6ff37c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1146 | `0x6ff37c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x6ff37c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x6ff380` | **CBRANCH** | `` | `(ram, 0x6feb24, 1), (unique, 0x10001815, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x6ff380` | **BOOL_NEGATE** | `(unique, 0x10001815, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1150 | `0x6ff388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 1151 | `0x6ff388` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x6ff388` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x6ff390` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 1154 | `0x6ff390` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6ff390` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6ff39c` | **PTRSUB** | `(unique, 0x10001afa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x6ff39c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001afa, 8)` | Type cast without changing bit representation |
| 1158 | `0x6ff3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f64, 8), (unique, 0x10001b02, 8)` | Store value to memory address |
| 1159 | `0x6ff3a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x6ff3a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6ff3a8` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(const, 0x0, 8), (const, 0x936b88, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x6ff3a8` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x6ff3a8` | **CAST** | `(unique, 0x10001b02, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 1164 | `0x6ff3ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1165 | `0x6ff3b0` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1166 | `0x6ff3b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6ff3b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6ff3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x6ff3b8` | **PTRSUB** | `(unique, 0x10001b0a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6ff3b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b0a, 8)` | Type cast without changing bit representation |
| 1171 | `0x6ff3bc` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1172 | `0x6ff3bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6ff3bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6ff3c0` | **PTRSUB** | `(unique, 0x10001b12, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6ff3c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b12, 8)` | Type cast without changing bit representation |
| 1176 | `0x6ff3c4` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x23700, 8)` | Direct function call |
| 1177 | `0x6ff3c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6ff3c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6ff3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1180 | `0x6ff3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x6ff3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1182 | `0x6ff3dc` | **CBRANCH** | `` | `(ram, 0x6ff4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x6ff3e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1184 | `0x6ff3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x6ff3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1186 | `0x6ff3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x6ff3e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1188 | `0x6ff3e8` | **CBRANCH** | `` | `(ram, 0x6ff4fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x6ff3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1190 | `0x6ff3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x6ff3f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1192 | `0x6ff3f0` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x6ff3f0` | **INT_ADD** | `(unique, 0x10001900, 8)` | `(unique, 0x100018f8, 8), (const, 0x1, 8)` | Integer addition |
| 1194 | `0x6ff3f0` | **CAST** | `(unique, 0x100018f8, 8)` | `(unique, 0x10000fa4, 8)` | Type cast without changing bit representation |
| 1195 | `0x6ff3f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001900, 8)` | Type cast without changing bit representation |
| 1196 | `0x6ff3f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1197 | `0x6ff3f4` | **CBRANCH** | `` | `(ram, 0x6ff4fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x6ff3f4` | **INT_RIGHT** | `(unique, 0x100005e4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1199 | `0x6ff3f4` | **INT_AND** | `(unique, 0x100005e5, 1)` | `(unique, 0x100005e4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1200 | `0x6ff3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1201 | `0x6ff3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x6ff3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1203 | `0x6ff3fc` | **CBRANCH** | `` | `(ram, 0x6ff4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x6ff400` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6ff400` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001908, 8)` | Type cast without changing bit representation |
| 1206 | `0x6ff410` | **CALL** | `` | `(ram, 0x3284d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1207 | `0x6ff410` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x6ff410` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6ff414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1210 | `0x6ff414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x6ff418` | **PTRSUB** | `(unique, 0x10001910, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6ff418` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001910, 8)` | Type cast without changing bit representation |
| 1213 | `0x6ff420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1214 | `0x6ff420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x6ff424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1216 | `0x6ff424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x6ff428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6ff42c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1219 | `0x6ff42c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x6ff42c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6ff430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1222 | `0x6ff430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6ff434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x6ff434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x6ff438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1226 | `0x6ff438` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6ff438` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6ff43c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1229 | `0x6ff43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x6ff448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1231 | `0x6ff448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x6ff44c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x6ff44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x6ff450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1235 | `0x6ff450` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6ff450` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6ff454` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1238 | `0x6ff454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x6ff45c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x6ff45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x6ff464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40c0, 8), (register, 0x4008, 8)` | Direct function call |
| 1242 | `0x6ff464` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6ff464` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6ff470` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1245 | `0x6ff470` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6ff470` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6ff488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000170e, 8), (unique, 0x10001918, 8)` | Store value to memory address |
| 1248 | `0x6ff488` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6ff488` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6ff488` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6ff488` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x6ff488` | **PTRSUB** | `(unique, 0x1000170e, 8)` | `(unique, 0x10001024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x6ff488` | **CAST** | `(unique, 0x10001918, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 1254 | `0x6ff490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001716, 8), (unique, 0x10001920, 8)` | Store value to memory address |
| 1255 | `0x6ff490` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6ff490` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6ff490` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x6ff490` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x6ff490` | **PTRSUB** | `(unique, 0x10001716, 8)` | `(unique, 0x10001034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x6ff490` | **CAST** | `(unique, 0x10001920, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1261 | `0x6ff494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001928, 8), (const, 0x100, 2)` | Store value to memory address |
| 1262 | `0x6ff494` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6ff494` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6ff494` | **PTRADD** | `(unique, 0x1000103c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x6ff494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000103c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6ff494` | **CAST** | `(unique, 0x10001928, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1267 | `0x6ff49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 1268 | `0x6ff49c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6ff49c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6ff49c` | **PTRADD** | `(unique, 0x1000104c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x6ff49c` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0x1000104c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6ff49c` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(unique, 0x10001054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x6ff49c` | **INT_ADD** | `(unique, 0x10001938, 8)` | `(unique, 0x10001930, 8), (const, 0x4, 8)` | Integer addition |
| 1274 | `0x6ff49c` | **CAST** | `(unique, 0x10001930, 8)` | `(unique, 0x10001064, 8)` | Type cast without changing bit representation |
| 1275 | `0x6ff49c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001938, 8)` | Type cast without changing bit representation |
| 1276 | `0x6ff4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001940, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1277 | `0x6ff4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1278 | `0x6ff4a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6ff4a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6ff4a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6ff4a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6ff4a8` | **PTRADD** | `(unique, 0x10001074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x6ff4a8` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0x10001074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x6ff4a8` | **PTRADD** | `(unique, 0x1000108c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x6ff4a8` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x1000108c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x6ff4a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000107c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x6ff4a8` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(unique, 0x10001094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x6ff4a8` | **INT_ADD** | `(unique, 0x10001950, 8)` | `(unique, 0x10001948, 8), (const, 0x4, 8)` | Integer addition |
| 1289 | `0x6ff4a8` | **CAST** | `(unique, 0x10001940, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1290 | `0x6ff4a8` | **CAST** | `(unique, 0x10001948, 8)` | `(unique, 0x100010ac, 8)` | Type cast without changing bit representation |
| 1291 | `0x6ff4a8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001950, 8)` | Type cast without changing bit representation |
| 1292 | `0x6ff4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1293 | `0x6ff4ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6ff4ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6ff4ac` | **PTRADD** | `(unique, 0x100010bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x6ff4ac` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(unique, 0x100010bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x6ff4ac` | **INT_ADD** | `(unique, 0x10001960, 8)` | `(unique, 0x10001958, 8), (const, 0x2, 8)` | Integer addition |
| 1298 | `0x6ff4ac` | **CAST** | `(unique, 0x10001958, 8)` | `(unique, 0x100010c4, 8)` | Type cast without changing bit representation |
| 1299 | `0x6ff4ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001960, 8)` | Type cast without changing bit representation |
| 1300 | `0x6ff4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000171e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1301 | `0x6ff4b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6ff4b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6ff4b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x6ff4b0` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x6ff4b0` | **PTRSUB** | `(unique, 0x1000171e, 8)` | `(unique, 0x100010dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x6ff4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001968, 8), (const, 0x0, 2)` | Store value to memory address |
| 1307 | `0x6ff4b4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6ff4b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6ff4b4` | **PTRADD** | `(unique, 0x100010e4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x6ff4b4` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x100010e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x6ff4b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x6ff4b4` | **CAST** | `(unique, 0x10001968, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1313 | `0x6ff4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8)` | Store value to memory address |
| 1314 | `0x6ff4b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6ff4b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6ff4b8` | **PTRADD** | `(unique, 0x10001104, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x6ff4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x6ff4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001970, 8), (const, 0x0, 1)` | Store value to memory address |
| 1319 | `0x6ff4bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6ff4bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6ff4bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x6ff4bc` | **PTRSUB** | `(unique, 0x1000111c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x6ff4bc` | **PTRSUB** | `(unique, 0x10001726, 8)` | `(unique, 0x1000111c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x6ff4bc` | **CAST** | `(unique, 0x10001970, 8)` | `(unique, 0x10001726, 8)` | Type cast without changing bit representation |
| 1325 | `0x6ff4c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001978, 8), (unique, 0x10001980, 8)` | Direct function call |
| 1326 | `0x6ff4c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6ff4c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6ff4c0` | **CAST** | `(unique, 0x10001978, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1329 | `0x6ff4c0` | **CAST** | `(unique, 0x10001980, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1330 | `0x6ff4c4` | **CBRANCH** | `` | `(ram, 0x6ff4dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x6ff4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1332 | `0x6ff4d0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6ff4d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6ff4d0` | **PTRADD** | `(unique, 0x10001124, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x6ff4d0` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(unique, 0x10001124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x6ff4d0` | **INT_ADD** | `(unique, 0x10001990, 8)` | `(unique, 0x10001988, 8), (const, 0x2, 8)` | Integer addition |
| 1337 | `0x6ff4d0` | **CAST** | `(unique, 0x10001988, 8)` | `(unique, 0x1000112c, 8)` | Type cast without changing bit representation |
| 1338 | `0x6ff4d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001990, 8)` | Type cast without changing bit representation |
| 1339 | `0x6ff4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000172e, 8), (unique, 0x10001998, 8)` | Store value to memory address |
| 1340 | `0x6ff4d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6ff4d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6ff4d8` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(const, 0x0, 8), (const, 0x936a98, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x6ff4d8` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x6ff4d8` | **PTRSUB** | `(unique, 0x1000172e, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x6ff4d8` | **CAST** | `(unique, 0x10001998, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 1346 | `0x6ff4dc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x6ff4dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x6ff4e8` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40a8, 8), (unique, 0x100019a0, 8), (...` | Direct function call |
| 1349 | `0x6ff4e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6ff4e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6ff4e8` | **PTRSUB** | `(unique, 0x100019a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6ff4ec` | **PTRSUB** | `(unique, 0x100019a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x6ff4ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019a8, 8)` | Type cast without changing bit representation |
| 1354 | `0x6ff4f0` | **CALL** | `` | `(ram, 0x32e050, 8), (unique, 0x23700, 8)` | Direct function call |
| 1355 | `0x6ff4f0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6ff4f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6ff4f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x328, 4)` | Direct copy/assignment of a value |
| 1358 | `0x6ff4f4` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x6ff4f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x6ff4f8` | **BRANCH** | `` | `(ram, 0x6ff500, 1)` | Unconditional jump to target address |
| 1361 | `0x6ff4fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32c, 4)` | Direct copy/assignment of a value |
| 1362 | `0x6ff500` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x6ff500` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x6ff500` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x6ff508` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1366 | `0x6ff508` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6ff508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6ff51c` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 1369 | `0x6ff51c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6ff51c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6ff520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017f0, 8)` | Load value from memory address |
| 1372 | `0x6ff520` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x6ff520` | **PTRSUB** | `(unique, 0x10001736, 8)` | `(unique, 0x1000114c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x6ff520` | **PTRSUB** | `(unique, 0x100017c8, 8)` | `(unique, 0x10001736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x6ff520` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(unique, 0x100017c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x6ff528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1377 | `0x6ff528` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x6ff52c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1379 | `0x6ff52c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6ff52c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6ff530` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x6ff530` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x6ff534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1384 | `0x6ff534` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6ff534` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x958, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6ff538` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1387 | `0x6ff538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x6ff53c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1389 | `0x6ff53c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1390 | `0x6ff53c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x6ff53c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x6ff544` | **CALL** | `` | `(ram, 0x322fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1393 | `0x6ff544` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6ff544` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x965, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6ff54c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1396 | `0x6ff54c` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x6ff550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1398 | `0x6ff550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6ff554` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1400 | `0x6ff554` | **CBRANCH** | `` | `(ram, 0x6ff570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x6ff554` | **INT_AND** | `(unique, 0x100005e6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1402 | `0x6ff558` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1403 | `0x6ff558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x6ff560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1405 | `0x6ff560` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6ff560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6ff564` | **CBRANCH** | `` | `(ram, 0x6ff598, 1), (unique, 0x10000636, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x6ff564` | **BOOL_NEGATE** | `(unique, 0x10000636, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1409 | `0x6ff568` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1410 | `0x6ff56c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1411 | `0x6ff56c` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x6ff570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1413 | `0x6ff570` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x6ff570` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6ff570` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6ff570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x6ff574` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1418 | `0x6ff574` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x6ff574` | **INT_AND** | `(unique, 0x100005e7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1420 | `0x6ff578` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1421 | `0x6ff578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x6ff57c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1423 | `0x6ff57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6ff584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x40b0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1425 | `0x6ff584` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6ff584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6ff588` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1428 | `0x6ff58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1429 | `0x6ff58c` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(register, 0x40b0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x6ff58c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100011a4, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1431 | `0x6ff590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1432 | `0x6ff594` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x6ff598` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x6ff598` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6ff598` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x6ff598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x6ff59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1438 | `0x6ff59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x6ff5a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1440 | `0x6ff5a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x6ff5a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6ff5a4` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x6ff5ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1444 | `0x6ff5ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x6ff5ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x6ff5b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1447 | `0x6ff5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x6ff5b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1449 | `0x6ff5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x6ff5b8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1451 | `0x6ff5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x6ff5c0` | **CALL** | `` | `(ram, 0x321ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1453 | `0x6ff5c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x6ff5c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x6ff5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1456 | `0x6ff5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x6ff5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1458 | `0x6ff5cc` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x6ff5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x6ff5d0` | **BRANCH** | `` | `(ram, 0x6fef48, 1)` | Unconditional jump to target address |
| 1461 | `0x6ff5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1462 | `0x6ff5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x6ff5d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 1464 | `0x6ff5dc` | **CBRANCH** | `` | `(ram, 0x6ff040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x6ff5e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1466 | `0x6ff5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x6ff5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1468 | `0x6ff5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x6ff5e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1470 | `0x6ff5e8` | **CBRANCH** | `` | `(ram, 0x6ff940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x6ff5ec` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x6ff5ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019b8, 8)` | Type cast without changing bit representation |
| 1473 | `0x6ff5fc` | **CALL** | `` | `(ram, 0x3284d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1474 | `0x6ff5fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x6ff5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x6ff600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1477 | `0x6ff600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x6ff604` | **PTRSUB** | `(unique, 0x100019c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x6ff604` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100019c0, 8)` | Type cast without changing bit representation |
| 1480 | `0x6ff60c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1481 | `0x6ff60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x6ff610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1483 | `0x6ff610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x6ff614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x6ff618` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1486 | `0x6ff618` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x6ff618` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x6ff61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1489 | `0x6ff61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x6ff620` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1491 | `0x6ff620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x6ff624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 1493 | `0x6ff624` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x6ff624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6ff628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1496 | `0x6ff628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x6ff62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1498 | `0x6ff62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x6ff630` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1500 | `0x6ff630` | **CBRANCH** | `` | `(ram, 0x6ff894, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x6ff634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1502 | `0x6ff634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x6ff63c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1504 | `0x6ff63c` | **CBRANCH** | `` | `(ram, 0x6ff894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x6ff640` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1506 | `0x6ff640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x6ff648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1508 | `0x6ff648` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x6ff648` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x6ff64c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1511 | `0x6ff64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x6ff654` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1513 | `0x6ff654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x6ff65c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 1515 | `0x6ff65c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x6ff65c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x6ff668` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1518 | `0x6ff668` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x6ff668` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x6ff680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000173e, 8), (unique, 0x10001a50, 8)` | Store value to memory address |
| 1521 | `0x6ff680` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x6ff680` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x6ff680` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x6ff680` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x6ff680` | **PTRSUB** | `(unique, 0x1000173e, 8)` | `(unique, 0x1000128c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x6ff680` | **CAST** | `(unique, 0x10001a50, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 1527 | `0x6ff688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001746, 8), (unique, 0x10001a58, 8)` | Store value to memory address |
| 1528 | `0x6ff688` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x6ff688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x6ff688` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x6ff688` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x6ff688` | **PTRSUB** | `(unique, 0x10001746, 8)` | `(unique, 0x1000129c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x6ff688` | **CAST** | `(unique, 0x10001a58, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1534 | `0x6ff68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a60, 8), (const, 0x100, 2)` | Store value to memory address |
| 1535 | `0x6ff68c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x6ff68c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x6ff68c` | **PTRADD** | `(unique, 0x100012a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x6ff68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x6ff68c` | **CAST** | `(unique, 0x10001a60, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1540 | `0x6ff694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 1541 | `0x6ff694` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x6ff694` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x6ff694` | **PTRADD** | `(unique, 0x100012b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x6ff694` | **PTRSUB** | `(unique, 0x100012bc, 8)` | `(unique, 0x100012b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x6ff694` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(unique, 0x100012bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x6ff694` | **INT_ADD** | `(unique, 0x10001a70, 8)` | `(unique, 0x10001a68, 8), (const, 0x4, 8)` | Integer addition |
| 1547 | `0x6ff694` | **CAST** | `(unique, 0x10001a68, 8)` | `(unique, 0x100012cc, 8)` | Type cast without changing bit representation |
| 1548 | `0x6ff694` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001a70, 8)` | Type cast without changing bit representation |
| 1549 | `0x6ff6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a78, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1550 | `0x6ff6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1551 | `0x6ff6a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x6ff6a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x6ff6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x6ff6a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x6ff6a0` | **PTRADD** | `(unique, 0x100012dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x6ff6a0` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x6ff6a0` | **PTRADD** | `(unique, 0x100012f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x6ff6a0` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x6ff6a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x6ff6a0` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0x100012fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x6ff6a0` | **INT_ADD** | `(unique, 0x10001a88, 8)` | `(unique, 0x10001a80, 8), (const, 0x4, 8)` | Integer addition |
| 1562 | `0x6ff6a0` | **CAST** | `(unique, 0x10001a78, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1563 | `0x6ff6a0` | **CAST** | `(unique, 0x10001a80, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 1564 | `0x6ff6a0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001a88, 8)` | Type cast without changing bit representation |
| 1565 | `0x6ff6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1566 | `0x6ff6a4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6ff6a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x6ff6a4` | **PTRADD** | `(unique, 0x10001324, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x6ff6a4` | **PTRSUB** | `(unique, 0x1000132c, 8)` | `(unique, 0x10001324, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x6ff6a4` | **INT_ADD** | `(unique, 0x10001a98, 8)` | `(unique, 0x10001a90, 8), (const, 0x2, 8)` | Integer addition |
| 1571 | `0x6ff6a4` | **CAST** | `(unique, 0x10001a90, 8)` | `(unique, 0x1000132c, 8)` | Type cast without changing bit representation |
| 1572 | `0x6ff6a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a98, 8)` | Type cast without changing bit representation |
| 1573 | `0x6ff6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1574 | `0x6ff6a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x6ff6a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x6ff6a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x6ff6a8` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x6ff6a8` | **PTRSUB** | `(unique, 0x1000174e, 8)` | `(unique, 0x10001344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x6ff6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x0, 2)` | Store value to memory address |
| 1580 | `0x6ff6ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x6ff6ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x6ff6ac` | **PTRADD** | `(unique, 0x1000134c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x6ff6ac` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x1000134c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x6ff6ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x6ff6ac` | **CAST** | `(unique, 0x10001aa0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1586 | `0x6ff6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8)` | Store value to memory address |
| 1587 | `0x6ff6b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x6ff6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x6ff6b0` | **PTRADD** | `(unique, 0x1000136c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1590 | `0x6ff6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000136c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x6ff6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa8, 8), (const, 0x0, 1)` | Store value to memory address |
| 1592 | `0x6ff6b4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x6ff6b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x6ff6b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x6ff6b4` | **PTRSUB** | `(unique, 0x10001384, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x6ff6b4` | **PTRSUB** | `(unique, 0x10001756, 8)` | `(unique, 0x10001384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x6ff6b4` | **CAST** | `(unique, 0x10001aa8, 8)` | `(unique, 0x10001756, 8)` | Type cast without changing bit representation |
| 1598 | `0x6ff6b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001ab0, 8), (unique, 0x10001ab8, 8)` | Direct function call |
| 1599 | `0x6ff6b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x6ff6b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x6ff6b8` | **CAST** | `(unique, 0x10001ab0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1602 | `0x6ff6b8` | **CAST** | `(unique, 0x10001ab8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1603 | `0x6ff6bc` | **BRANCH** | `` | `(ram, 0x6ff924, 1)` | Unconditional jump to target address |
| 1604 | `0x6ff6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1605 | `0x6ff6c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1606 | `0x6ff6c4` | **CBRANCH** | `` | `(ram, 0x6ff764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x6ff6d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x334, 4), (regist...` | Direct function call |
| 1608 | `0x6ff6d4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x6ff6d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x6ff6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1611 | `0x6ff6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x6ff6e4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1613 | `0x6ff6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x6ff6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1615 | `0x6ff6e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x6ff6e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x6ff6ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1618 | `0x6ff6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x6ff6f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1620 | `0x6ff6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x6ff6f8` | **CALL** | `` | `(ram, 0x324a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1622 | `0x6ff6f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6ff6f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x6ff708` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40b8, 8), (unique, 0x10001b1a, 8), (...` | Direct function call |
| 1625 | `0x6ff708` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x6ff708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x6ff708` | **CAST** | `(unique, 0x10001b1a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1628 | `0x6ff70c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1629 | `0x6ff70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x6ff710` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1631 | `0x6ff710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x6ff714` | **PTRSUB** | `(unique, 0x10001b22, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x6ff714` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b22, 8)` | Type cast without changing bit representation |
| 1634 | `0x6ff71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1635 | `0x6ff71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x6ff720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 1637 | `0x6ff728` | **CALL** | `` | `(ram, 0x3284d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 1638 | `0x6ff728` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x6ff728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x6ff72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1641 | `0x6ff72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x6ff730` | **PTRSUB** | `(unique, 0x10001b2a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x6ff730` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b2a, 8)` | Type cast without changing bit representation |
| 1644 | `0x6ff738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1645 | `0x6ff738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x6ff73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x6ff740` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1648 | `0x6ff740` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6ff740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x6ff744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1651 | `0x6ff744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x6ff748` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1653 | `0x6ff748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x6ff74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1655 | `0x6ff74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x6ff750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1657 | `0x6ff754` | **CBRANCH** | `` | `(ram, 0x6ff97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x6ff758` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x6ff758` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x6ff758` | **PTRSUB** | `(unique, 0x10001b4a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x6ff758` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b4a, 8)` | Type cast without changing bit representation |
| 1662 | `0x6ff75c` | **CALL** | `` | `(ram, 0x32e050, 8), (unique, 0x23700, 8)` | Direct function call |
| 1663 | `0x6ff75c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x6ff75c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x6ff764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1666 | `0x6ff764` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x6ff764` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x6ff764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x6ff768` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005e9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1670 | `0x6ff768` | **CBRANCH** | `` | `(ram, 0x6ff068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1671 | `0x6ff768` | **INT_RIGHT** | `(unique, 0x100005e8, 1)` | `(unique, 0x10001b52, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1672 | `0x6ff768` | **INT_AND** | `(unique, 0x100005e9, 1)` | `(unique, 0x100005e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 1673 | `0x6ff768` | **CAST** | `(unique, 0x10001b52, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1674 | `0x6ff76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1675 | `0x6ff76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x6ff770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1677 | `0x6ff770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x6ff774` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1679 | `0x6ff774` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x6ff778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1681 | `0x6ff77c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1682 | `0x6ff780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10001b53, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1683 | `0x6ff780` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6ff780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6ff780` | **CAST** | `(unique, 0x10001b53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1686 | `0x6ff784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1687 | `0x6ff784` | **CBRANCH** | `` | `(ram, 0x6ff7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1688 | `0x6ff788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1689 | `0x6ff788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x6ff78c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1691 | `0x6ff78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x6ff790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1693 | `0x6ff794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10001b5b, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1694 | `0x6ff794` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6ff794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x6ff794` | **CAST** | `(unique, 0x10001b5b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1697 | `0x6ff798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1698 | `0x6ff79c` | **CBRANCH** | `` | `(ram, 0x6fec38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x6ff7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1700 | `0x6ff7a0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x6ff7a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x6ff7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x6ff7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1704 | `0x6ff7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x6ff7a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1706 | `0x6ff7ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10001b63, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1707 | `0x6ff7ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6ff7ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6ff7ac` | **CAST** | `(unique, 0x10001b63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1710 | `0x6ff7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1711 | `0x6ff7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x6ff7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1713 | `0x6ff7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x6ff7b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 1715 | `0x6ff7bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x6ff7c0` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x10001b6b, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 1717 | `0x6ff7c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x6ff7c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x6ff7c0` | **CAST** | `(unique, 0x10001b6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1720 | `0x6ff7c4` | **BRANCH** | `` | `(ram, 0x6fec38, 1)` | Unconditional jump to target address |
| 1721 | `0x6ff7d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1722 | `0x6ff7d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x6ff7d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x6ff7d0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6ff7d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x6ff7d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1727 | `0x6ff7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x6ff7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1729 | `0x6ff7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x6ff7dc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1731 | `0x6ff7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x6ff7e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x6ff7e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x6ff7e4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x6ff7e4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x6ff7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x6ff7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x6ff7e4` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x6ff7e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x6ff7e8` | **CALL** | `` | `(ram, 0x31f450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1741 | `0x6ff7e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6ff7e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6ff7e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x6ff7e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x6ff7f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (unique, 0x10000684, 8)` | Direct function call |
| 1746 | `0x6ff7f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x6ff7f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6ff7f8` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x6ff804` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Signed integer less-than (<) |
| 1750 | `0x6ff804` | **CBRANCH** | `` | `(ram, 0x6ff820, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x6ff810` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (unique, 0x1000068c, 8)` | Direct function call |
| 1752 | `0x6ff810` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x6ff810` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x6ff810` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(const, 0x0, 8), (const, 0xcc29e0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x6ff81c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Signed integer less-than (<) |
| 1756 | `0x6ff81c` | **CBRANCH** | `` | `(ram, 0x6feeb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x6ff820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1758 | `0x6ff820` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x6ff820` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x6ff820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x6ff824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1762 | `0x6ff824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x6ff828` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x6ff82c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100018d8, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1765 | `0x6ff82c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x6ff82c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6ff82c` | **CAST** | `(unique, 0x100018d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1768 | `0x6ff830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1769 | `0x6ff830` | **CBRANCH** | `` | `(ram, 0x6ff84c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x6ff834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1771 | `0x6ff834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x6ff838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1773 | `0x6ff838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x6ff83c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1775 | `0x6ff840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100018e0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1776 | `0x6ff840` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6ff840` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6ff840` | **CAST** | `(unique, 0x100018e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1779 | `0x6ff844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1780 | `0x6ff848` | **CBRANCH** | `` | `(ram, 0x6ff880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x6ff84c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1782 | `0x6ff84c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x6ff84c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x6ff84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x6ff850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1786 | `0x6ff850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x6ff854` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1788 | `0x6ff854` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6ff854` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6ff858` | **CBRANCH** | `` | `(ram, 0x6ff880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x6ff85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1792 | `0x6ff85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x6ff860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1794 | `0x6ff860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x6ff864` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1796 | `0x6ff868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x100018e8, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1797 | `0x6ff868` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x6ff868` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x6ff868` | **CAST** | `(unique, 0x100018e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1800 | `0x6ff86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1801 | `0x6ff86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x6ff870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1803 | `0x6ff870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x6ff874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 1805 | `0x6ff878` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x6ff87c` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x100018f0, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 1807 | `0x6ff87c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x6ff87c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x6ff87c` | **CAST** | `(unique, 0x100018f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1810 | `0x6ff880` | **COPY** | `(unique, 0x1000060a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1811 | `0x6ff880` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x6ff880` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x6ff884` | **BRANCH** | `` | `(ram, 0x6feebc, 1)` | Unconditional jump to target address |
| 1814 | `0x6ff888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1815 | `0x6ff888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x6ff88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1817 | `0x6ff88c` | **PTRSUB** | `(unique, 0x10001504, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x6ff88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001504, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x6ff890` | **BRANCH** | `` | `(ram, 0x6ff1f0, 1)` | Unconditional jump to target address |
| 1820 | `0x6ff894` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1821 | `0x6ff894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x6ff89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1823 | `0x6ff89c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6ff89c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6ff8a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1826 | `0x6ff8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x6ff8a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1828 | `0x6ff8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x6ff8b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 1830 | `0x6ff8b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x6ff8b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x6ff8bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1833 | `0x6ff8bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6ff8bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6ff8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175e, 8), (unique, 0x100019c8, 8)` | Store value to memory address |
| 1836 | `0x6ff8d4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x6ff8d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x6ff8d4` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x6ff8d4` | **PTRSUB** | `(unique, 0x10001534, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x6ff8d4` | **PTRSUB** | `(unique, 0x1000175e, 8)` | `(unique, 0x10001534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x6ff8d4` | **CAST** | `(unique, 0x100019c8, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 1842 | `0x6ff8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001766, 8), (unique, 0x100019d0, 8)` | Store value to memory address |
| 1843 | `0x6ff8dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x6ff8dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x6ff8dc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x6ff8dc` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x6ff8dc` | **PTRSUB** | `(unique, 0x10001766, 8)` | `(unique, 0x10001544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x6ff8dc` | **CAST** | `(unique, 0x100019d0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1849 | `0x6ff8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d8, 8), (const, 0x100, 2)` | Store value to memory address |
| 1850 | `0x6ff8e0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x6ff8e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x6ff8e0` | **PTRADD** | `(unique, 0x1000154c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x6ff8e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000154c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x6ff8e0` | **CAST** | `(unique, 0x100019d8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1855 | `0x6ff8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 1856 | `0x6ff8e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x6ff8e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x6ff8e8` | **PTRADD** | `(unique, 0x1000155c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1859 | `0x6ff8e8` | **PTRSUB** | `(unique, 0x10001564, 8)` | `(unique, 0x1000155c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x6ff8e8` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(unique, 0x10001564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x6ff8e8` | **INT_ADD** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019e0, 8), (const, 0x4, 8)` | Integer addition |
| 1862 | `0x6ff8e8` | **CAST** | `(unique, 0x100019e0, 8)` | `(unique, 0x10001574, 8)` | Type cast without changing bit representation |
| 1863 | `0x6ff8e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100019e8, 8)` | Type cast without changing bit representation |
| 1864 | `0x6ff8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1865 | `0x6ff8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1866 | `0x6ff8f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x6ff8f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x6ff8f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x6ff8f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x6ff8f4` | **PTRADD** | `(unique, 0x10001584, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1871 | `0x6ff8f4` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x10001584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x6ff8f4` | **PTRADD** | `(unique, 0x1000159c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1873 | `0x6ff8f4` | **PTRSUB** | `(unique, 0x100015a4, 8)` | `(unique, 0x1000159c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x6ff8f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000158c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x6ff8f4` | **PTRSUB** | `(unique, 0x100015bc, 8)` | `(unique, 0x100015a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x6ff8f4` | **INT_ADD** | `(unique, 0x10001a00, 8)` | `(unique, 0x100019f8, 8), (const, 0x4, 8)` | Integer addition |
| 1877 | `0x6ff8f4` | **CAST** | `(unique, 0x100019f0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1878 | `0x6ff8f4` | **CAST** | `(unique, 0x100019f8, 8)` | `(unique, 0x100015bc, 8)` | Type cast without changing bit representation |
| 1879 | `0x6ff8f4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001a00, 8)` | Type cast without changing bit representation |
| 1880 | `0x6ff8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1881 | `0x6ff8f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x6ff8f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x6ff8f8` | **PTRADD** | `(unique, 0x100015cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1884 | `0x6ff8f8` | **PTRSUB** | `(unique, 0x100015d4, 8)` | `(unique, 0x100015cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x6ff8f8` | **INT_ADD** | `(unique, 0x10001a10, 8)` | `(unique, 0x10001a08, 8), (const, 0x2, 8)` | Integer addition |
| 1886 | `0x6ff8f8` | **CAST** | `(unique, 0x10001a08, 8)` | `(unique, 0x100015d4, 8)` | Type cast without changing bit representation |
| 1887 | `0x6ff8f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a10, 8)` | Type cast without changing bit representation |
| 1888 | `0x6ff8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1889 | `0x6ff8fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x6ff8fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x6ff8fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1892 | `0x6ff8fc` | **PTRSUB** | `(unique, 0x100015ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x6ff8fc` | **PTRSUB** | `(unique, 0x1000176e, 8)` | `(unique, 0x100015ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x6ff900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a18, 8), (const, 0x0, 2)` | Store value to memory address |
| 1895 | `0x6ff900` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6ff900` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x6ff900` | **PTRADD** | `(unique, 0x100015f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x6ff900` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0x100015f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x6ff900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x6ff900` | **CAST** | `(unique, 0x10001a18, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1901 | `0x6ff904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f80000040800000, 8)` | Store value to memory address |
| 1902 | `0x6ff904` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6ff904` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6ff904` | **PTRADD** | `(unique, 0x10001614, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1905 | `0x6ff904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001614, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x6ff908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a20, 8), (const, 0x0, 1)` | Store value to memory address |
| 1907 | `0x6ff908` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6ff908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6ff908` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1910 | `0x6ff908` | **PTRSUB** | `(unique, 0x1000162c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x6ff908` | **PTRSUB** | `(unique, 0x10001776, 8)` | `(unique, 0x1000162c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x6ff908` | **CAST** | `(unique, 0x10001a20, 8)` | `(unique, 0x10001776, 8)` | Type cast without changing bit representation |
| 1913 | `0x6ff90c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001a28, 8), (unique, 0x10001a30, 8)` | Direct function call |
| 1914 | `0x6ff90c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x6ff90c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x6ff90c` | **CAST** | `(unique, 0x10001a28, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1917 | `0x6ff90c` | **CAST** | `(unique, 0x10001a30, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1918 | `0x6ff918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1919 | `0x6ff918` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6ff918` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6ff918` | **PTRADD** | `(unique, 0x10001634, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x6ff918` | **PTRSUB** | `(unique, 0x1000163c, 8)` | `(unique, 0x10001634, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x6ff918` | **INT_ADD** | `(unique, 0x10001a40, 8)` | `(unique, 0x10001a38, 8), (const, 0x2, 8)` | Integer addition |
| 1924 | `0x6ff918` | **CAST** | `(unique, 0x10001a38, 8)` | `(unique, 0x1000163c, 8)` | Type cast without changing bit representation |
| 1925 | `0x6ff918` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a40, 8)` | Type cast without changing bit representation |
| 1926 | `0x6ff920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177e, 8), (unique, 0x10001a48, 8)` | Store value to memory address |
| 1927 | `0x6ff920` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x6ff920` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x6ff920` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(const, 0x0, 8), (const, 0x936a98, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x6ff920` | **PTRSUB** | `(unique, 0x1000164c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x6ff920` | **PTRSUB** | `(unique, 0x1000177e, 8)` | `(unique, 0x1000164c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x6ff920` | **CAST** | `(unique, 0x10001a48, 8)` | `(unique, 0x10000674, 8)` | Type cast without changing bit representation |
| 1933 | `0x6ff924` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x6ff924` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x6ff924` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x6ff924` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x6ff930` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40a0, 8), (unique, 0x10001ac0, 8), (...` | Direct function call |
| 1938 | `0x6ff930` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6ff930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x6ff930` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1941 | `0x6ff934` | **PTRSUB** | `(unique, 0x10001ac8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x6ff934` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ac8, 8)` | Type cast without changing bit representation |
| 1943 | `0x6ff938` | **CALL** | `` | `(ram, 0x32e050, 8), (unique, 0x23700, 8)` | Direct function call |
| 1944 | `0x6ff938` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x6ff938` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x6ff93c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1947 | `0x6ff93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x6ff940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1949 | `0x6ff940` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x6ff940` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x6ff940` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x6ff940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x6ff948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1954 | `0x6ff948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x6ff94c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1956 | `0x6ff94c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x6ff94c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x6ff954` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 1959 | `0x6ff954` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1960 | `0x6ff954` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1961 | `0x6ff954` | **CBRANCH** | `` | `(ram, 0x6ff970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1962 | `0x6ff958` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1963 | `0x6ff958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x6ff95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1965 | `0x6ff95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x6ff960` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1967 | `0x6ff960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x6ff968` | **CALL** | `` | `(ram, 0x325e40, 8), (unique, 0x10001ad0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1969 | `0x6ff968` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x6ff968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x6ff968` | **CAST** | `(unique, 0x10001ad0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1972 | `0x6ff970` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1973 | `0x6ff970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x6ff974` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1975 | `0x6ff974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x6ff978` | **BRANCH** | `` | `(ram, 0x6ff054, 1)` | Unconditional jump to target address |
| 1977 | `0x6ff97c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1978 | `0x6ff97c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x6ff97c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x6ff984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1981 | `0x6ff984` | **CBRANCH** | `` | `(ram, 0x6ff758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1982 | `0x6ff988` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1983 | `0x6ff98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x6ff990` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1985 | `0x6ff990` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x6ff990` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x6ff994` | **CBRANCH** | `` | `(ram, 0x6ff758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1988 | `0x6ff99c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 1989 | `0x6ff99c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6ff99c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6ff9a4` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 1992 | `0x6ff9a4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6ff9a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x6ff9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001786, 8), (unique, 0x10001b32, 8)` | Store value to memory address |
| 1995 | `0x6ff9bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x6ff9bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x6ff9bc` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(const, 0x0, 8), (const, 0x92eac8, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x6ff9bc` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x6ff9bc` | **PTRSUB** | `(unique, 0x10001786, 8)` | `(unique, 0x100016a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x6ff9bc` | **CAST** | `(unique, 0x10001b32, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 2001 | `0x6ff9c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2002 | `0x6ff9c4` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 2003 | `0x6ff9c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x6ff9c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x6ff9c4` | **PTRSUB** | `(unique, 0x10001b3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2006 | `0x6ff9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x6ff9d0` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10001b42, 8)` | Direct function call |
| 2008 | `0x6ff9d0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x6ff9d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6ff9d0` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2011 | `0x6ff9d8` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 2012 | `0x6ff9d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6ff9d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6ff9dc` | **BRANCH** | `` | `(ram, 0x6ff758, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1826 | 14674 | 12848 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2006 | 14906 | 12900 |
| this_06 | (register, 0x4000, 8) | ? | — | 2748 | 14955 | 12207 |
| this_05 | (register, 0x4000, 8) | ? | — | 510 | 15067 | 14557 |
| this_04 | (register, 0x4000, 8) | ? | — | 417 | 15074 | 14657 |
| this_03 | (register, 0x4000, 8) | ? | — | 803 | 15060 | 14257 |
| this_03 | (register, 0x4000, 8) | ? | — | 785 | 5863 | 5078 |
| this_03 | (register, 0x4000, 8) | ? | — | 2667 | 5863 | 3196 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 636 | 637 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 643 | 14529 | 13886 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2510 | 2511 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2517 | 14625 | 12108 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 631 | 636 | 5 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2505 | 2510 | 5 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1444 | 7827 | 6383 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1367 | 7827 | 6460 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1489 | 7827 | 6338 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 991 | 1086 | 95 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 1916 | 1931 | 15 |
| this_02 | (register, 0x4000, 8) | ? | — | 1261 | 15032 | 13771 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 5946 | 15143 | 9197 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 5945 | 15142 | 9197 |
| this_11 | (register, 0x4000, 8) | ? | — | 2030 | 15239 | 13209 |
| this_10 | (register, 0x4000, 8) | ? | — | 1918 | 15235 | 13317 |
| this_09 | (register, 0x4000, 8) | ? | — | 2236 | 14990 | 12754 |
| this_08 | (register, 0x4000, 8) | ? | — | 2392 | 14976 | 12584 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 993 | 15186 | 14193 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1370 | 14804 | 13434 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1492 | 14894 | 13402 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2717 | 15113 | 12396 |
| pCVar14 | (register, 0x40b0, 8) | ? | — | 7851 | 15222 | 7371 |
| this_07 | (register, 0x4000, 8) | ? | — | 1848 | 14673 | 12825 |
| this_12 | (register, 0x4000, 8) | ? | — | 535 | 7843 | 7308 |
| this_12 | (register, 0x4000, 8) | ? | — | 1465 | 15224 | 13759 |
| this_12 | (register, 0x40a8, 8) | ? | — | 160 | 7831 | 7671 |
| this_12 | (register, 0x40a8, 8) | ? | — | 66 | 7831 | 7765 |
| this_12 | (register, 0x40a8, 8) | ? | — | 230 | 7831 | 7601 |
| this_12 | (register, 0x40a8, 8) | ? | — | 543 | 7843 | 7300 |
| pCVar19 | (unique, 0x1000183f, 8) | ? | — | 6101 | 15140 | 9039 |
| pCVar19 | (unique, 0x10001847, 8) | ? | — | 6101 | 15141 | 9040 |
| pCVar19 | (unique, 0x1000184f, 8) | ? | — | 6110 | 15142 | 9032 |
| pCVar19 | (unique, 0x10001857, 8) | ? | — | 6110 | 15143 | 9033 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 1742 | 15227 | 13485 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 1982 | 2006 | 24 |
| pCVar19 | (register, 0x4008, 8) | ? | — | 571 | 6110 | 5539 |
| pCVar19 | (register, 0x4008, 8) | ? | — | 2445 | 6101 | 3656 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 1338 | 14856 | 13518 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 1788 | 7842 | 6054 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 1761 | 7842 | 6081 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 2213 | 7833 | 5620 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 1774 | 14667 | 12893 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 2178 | 7833 | 5655 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 442 | 15151 | 14709 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 662 | 14546 | 13884 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2536 | 14642 | 12106 |
| UVar17 | (unique, 0x4a100, 1) | ? | — | 819 | 13849 | 13030 |
| UVar17 | (unique, 0x4a100, 1) | ? | — | 2679 | 13866 | 11187 |
| UVar17 | (register, 0x4040, 1) | ? | — | 627 | 13849 | 13222 |
| UVar17 | (register, 0x4040, 1) | ? | — | 13847 | 13849 | 2 |
| UVar17 | (register, 0x4040, 1) | ? | — | 2501 | 13866 | 11365 |
| UVar17 | (register, 0x4040, 1) | ? | — | 13864 | 13866 | 2 |
| local_80 | (register, 0x4040, 8) | ? | — | 449 | 15153 | 14704 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11718 | 11718 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11718 | 11719 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11719 | 11866 | 147 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11713 | 11737 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11737 | 11738 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11738 | 11866 | 128 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11739 | 11860 | 121 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11715 | 11887 | 172 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11724 | 11887 | 163 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11724 | 11725 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11725 | 11725 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11717 | 11835 | 118 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11835 | 11836 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11836 | 11866 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11839 | 11866 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11839 | 11839 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11837 | 11860 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11838 | 11860 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 11838 | 11838 | 0 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 734 | 754 | 20 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 2608 | 2628 | 20 |
| pCVar16 | (register, 0x4010, 8) | ? | — | 543 | 6284 | 5741 |
| pCVar16 | (register, 0x4010, 8) | ? | — | 539 | 6284 | 5745 |
| pCVar16 | (register, 0x4010, 8) | ? | — | 1486 | 6284 | 4798 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 803 | 6638 | 5835 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 792 | 6638 | 5846 |
| pCVar16 | (register, 0x4020, 8) | ? | — | 2674 | 6638 | 3964 |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 6044 | 15141 | 9097 |
| local_78 | (unique, 0x48f00, 4) | ? | — | 444 | 12062 | 11618 |
| local_78 | (register, 0x5000, 4) | ? | — | 2600 | 12010 | 9410 |
| local_78 | (register, 0x5000, 4) | ? | — | 726 | 11912 | 11186 |
| local_78 | (register, 0x5000, 4) | ? | — | 501 | 12062 | 11561 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11893 | 11893 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11893 | 11894 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11894 | 12041 | 147 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11912 | 11913 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11913 | 12041 | 128 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11914 | 12035 | 121 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11899 | 12062 | 163 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11899 | 11900 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 11900 | 11900 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12010 | 12011 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12011 | 12041 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12014 | 12041 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12014 | 12014 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12012 | 12035 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12013 | 12035 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 12013 | 12013 | 0 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 6043 | 15140 | 9097 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2325 | 2363 | 38 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 803 | 6078 | 5275 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 787 | 6078 | 5291 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 2669 | 6078 | 3409 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 923 | 14683 | 13760 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 543 | 6086 | 5543 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 537 | 6086 | 5549 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1484 | 6086 | 4602 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 6087 | 14897 | 8810 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1289 | 14759 | 13470 |
| pCVar15 | (register, 0x4008, 8) | ? | — | 1455 | 6087 | 4632 |
| pCVar15 | (register, 0x4098, 8) | ? | — | 2719 | 15270 | 12551 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 1494 | 15203 | 13709 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 1372 | 15220 | 13848 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 2190 | 14745 | 12555 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 995 | 15181 | 14186 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 660 | 3129 | 2469 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 2534 | 3133 | 599 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1587 | 1606 | 19 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1646 | 1665 | 19 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1593 | 1601 | 8 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1652 | 1660 | 8 |
| this | (register, 0x4000, 8) | ? | — | 158 | 14903 | 14745 |
| bVar4 | (register, 0x4000, 1) | ? | — | 878 | 886 | 8 |
| bVar3 | (unique, 0x10000609, 1) | ? | — | 883 | 13838 | 12955 |
| bVar3 | (unique, 0x1000060a, 1) | ? | — | 13838 | 13839 | 1 |
| bVar3 | (unique, 0x1000060b, 1) | ? | — | 13838 | 13840 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 205 | 208 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 551 | 13841 | 13290 |
| bVar3 | (register, 0x4000, 1) | ? | — | 563 | 566 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 589 | 592 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 601 | 604 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 614 | 619 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 841 | 844 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1189 | 1194 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 983 | 1066 | 83 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1237 | 1240 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1245 | 1248 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1334 | 1341 | 7 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1578 | 15114 | 13536 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1637 | 1642 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1729 | 15121 | 13392 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1772 | 13872 | 12100 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1792 | 1797 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1840 | 15127 | 13287 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2020 | 2025 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2171 | 13881 | 11710 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2226 | 2231 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1700 | 13822 | 12122 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2363 | 2368 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2371 | 2376 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2425 | 2430 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2437 | 2442 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2463 | 2466 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2475 | 2478 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2488 | 2493 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 158 | 15257 | 15099 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 336 | 11675 | 11339 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 575 | 13845 | 13270 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1709 | 11679 | 9970 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 2322 | 7111 | 4789 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 2449 | 13862 | 11413 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3700 | 14553 | 10853 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3697 | 14649 | 10952 |
| pCVar1 | (unique, 0x1000181f, 8) | ? | — | 3697 | 15136 | 11439 |
| pCVar1 | (unique, 0x10001827, 8) | ? | — | 3697 | 15137 | 11440 |
| pCVar1 | (unique, 0x1000182f, 8) | ? | — | 3700 | 15138 | 11438 |
| pCVar1 | (unique, 0x10001837, 8) | ? | — | 3700 | 15139 | 11439 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 1774 | 15228 | 13454 |
| this_01 | (register, 0x4000, 8) | ? | — | 2295 | 14983 | 12688 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 308 | 313 | 5 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 342 | 15088 | 14746 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 894 | 15039 | 14145 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1820 | 15018 | 13198 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1910 | 14997 | 13087 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 158 | 159 | 1 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2312 | 14475 | 12163 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2349 | 2361 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 397 | 15081 | 14684 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1154 | 1155 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1170 | 1176 | 6 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1208 | 1217 | 9 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2092 | 2093 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2108 | 2114 | 6 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2134 | 2143 | 9 |
| uVar7 | (unique, 0x24900, 4) | ? | — | 2355 | 2363 | 8 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2355 | 3691 | 1336 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2353 | 3691 | 1338 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1462 | 1467 | 5 |
| uVar7 | (register, 0x4000, 4) | ? | — | 393 | 5729 | 5336 |
| uVar7 | (register, 0x4000, 4) | ? | — | 813 | 5735 | 4922 |
| uVar7 | (register, 0x4058, 4) | ? | — | 3691 | 7472 | 3781 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 789 | 11542 | 10753 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 2671 | 11542 | 8871 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 2319 | 2363 | 44 |
| iVar6 | (register, 0x4000, 4) | ? | — | 53 | 93 | 40 |
| iVar6 | (register, 0x4000, 4) | ? | — | 219 | 299 | 80 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1001 | 1040 | 39 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1500 | 1539 | 39 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1378 | 1417 | 39 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2196 | 2197 | 1 |
| iVar6 | (register, 0x4008, 4) | ? | — | 894 | 11593 | 10699 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11589 | 11593 | 4 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11590 | 11593 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11591 | 11593 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11592 | 11593 | 1 |
| iVar6 | (register, 0x4008, 4) | ? | — | 158 | 11490 | 11332 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11487 | 11490 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11488 | 11490 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 11489 | 11490 | 1 |
| iVar6 | (register, 0x4018, 4) | ? | — | 803 | 11542 | 10739 |
| iVar5 | (register, 0x4000, 2) | ? | — | 1103 | 1119 | 16 |
| iVar5 | (register, 0x4000, 2) | ? | — | 1125 | 1139 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar13 | CPedGroup * | (register, 0x4000, 8) |
| pCVar13 | CPedGroup * | (register, 0x4000, 8) |
| this_06 | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |
| this_05 | CTaskSimpleWaitUntilPedIsOutCar * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleCarAlign * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleCarAlign * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleCarAlign * | (register, 0x4000, 8) |
| pCVar12 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar12 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar12 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar12 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| pCVar11 | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar11 | CPedIntelligence * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarSetPedInAsPassenger * | (register, 0x4000, 8) |
| this_11 | CEventEditableResponse * | (register, 0x4000, 8) |
| this_10 | CTaskComplexCarSlowBeDraggedOutAndStandUp * | (register, 0x4000, 8) |
| this_09 | CTaskSimpleCarCloseDoorFromOutside * | (register, 0x4000, 8) |
| this_08 | CTaskSimpleCarWaitForDoorNotToBeInUse * | (register, 0x4000, 8) |
| pCVar14 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar14 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar14 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar14 | CTaskComplex * | (register, 0x4000, 8) |
| this_07 | CEvent * | (register, 0x4000, 8) |
| this_12 | CTaskSimpleCarSetPedInAsDriver * | (register, 0x4000, 8) |
| this_12 | CTaskSimpleCarSetPedInAsDriver * | (register, 0x4000, 8) |
| pCVar19 | CPed * | (register, 0x4000, 8) |
| pCVar19 | CPed * | (register, 0x4000, 8) |
| pCVar16 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| pCVar16 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| pCVar15 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar10 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarSetPedOut * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_03 | (register, 0x4000, 8) | 0x6ff7e4 | CALL@0x6ff7e8, COPY@0x6feb24 |
| pCVar11 | (register, 0x40a0, 8) | 0x6ff924 | CALL@0x6ff930 |
| pCVar14 | (register, 0x40b0, 8) | 0x6ff924 | PTRSUB@0x6ff930 |
| this_12 | (register, 0x40a8, 8) | 0x6feb24 | COPY@0x6feb24 |
| this_12 | (register, 0x40a8, 8) | 0x6ff054 | CALL@0x6ff058, MULTIEQUAL@0x6feb24 |
| pCVar19 | (register, 0x4008, 8) | 0x6feef8 | CALL@0x6feefc |
| pCVar19 | (register, 0x4008, 8) | 0x6ff1a0 | CALL@0x6ff1a4 |
| pCVar19 | (register, 0x40a8, 8) | 0x6ff328 | INT_NOTEQUAL@0x6ff328, CALL@0x6ff330 |
| pCVar19 | (register, 0x40a8, 8) | 0x6ff570 | INT_NOTEQUAL@0x6ff590 |
| UVar17 | (register, 0x4040, 1) | 0x6fef48 | STORE@0x6fef50 |
| UVar17 | (register, 0x4040, 1) | 0x6ff1f0 | STORE@0x6ff1f8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ff10c | INDIRECT@0x6ff110 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ff2bc | INDIRECT@0x6ff2cc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ff7e4 | INDIRECT@0x6ff7e8 |
| pCVar16 | (register, 0x4010, 8) | 0x6ff054 | CALL@0x6ff058 |
| pCVar16 | (register, 0x4020, 8) | 0x6ff7e4 | CALL@0x6ff7e8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ff10c | INDIRECT@0x6ff110 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ff2bc | INDIRECT@0x6ff2cc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ff7e4 | INDIRECT@0x6ff7e8 |
| pCVar15 | (register, 0x4008, 8) | 0x6ff7e4 | CALL@0x6ff7e8 |
| pCVar15 | (register, 0x4008, 8) | 0x6ff054 | CALL@0x6ff058 |
| pCVar15 | (register, 0x4008, 8) | 0x6ff940 | PTRSUB@0x6ff940 |
| bVar3 | (unique, 0x10000609, 1) | 0x6feebc | CBRANCH@0x6feec8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6fefb0 | PTRSUB@0x6fefb4, PTRSUB@0x6fefc0, PTRSUB@0x6fefcc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ff258 | PTRSUB@0x6ff25c, PTRSUB@0x6ff268, PTRSUB@0x6ff274 |
| uVar7 | (unique, 0x3b200, 4) | 0x6fedb0 | INT_AND@0x6fedb4 |
| iVar6 | (register, 0x4008, 4) | 0x6ff500 | CALL@0x6ff508 |
| iVar6 | (register, 0x4008, 4) | 0x6fec3c | CALL@0x6fec5c |
| iVar6 | (register, 0x4018, 4) | 0x6ff7e4 | CALL@0x6ff7e8 |

### SSA Def-Use Graph

Nodes: 224 | Edges: 804

## Decompiler AST

Nodes: 4202 | Edges: 4201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6feaa8 | — |
| block_1 | BlockNode | B1 | 0x6fead4 | — |
| block_2 | BlockNode | B2 | 0x6fec18 | — |
| block_3 | BlockNode | B3 | 0x6feb24 | — |
| block_4 | BlockNode | B4 | 0x6fec24 | — |
| block_5 | BlockNode | B5 | 0x6feb24 | — |
| block_6 | BlockNode | B6 | 0x6feb08 | — |
| block_7 | BlockNode | B7 | 0x6feb44 | — |
| block_8 | BlockNode | B8 | 0x6feb4c | — |
| block_9 | BlockNode | B9 | 0x6feb54 | — |
| block_10 | BlockNode | B10 | 0x6fec60 | — |
| block_11 | BlockNode | B11 | 0x6fec68 | — |
| block_12 | BlockNode | B12 | 0x6fec70 | — |
| block_13 | BlockNode | B13 | 0x6fec78 | — |
| block_14 | BlockNode | B14 | 0x6fec88 | — |
| block_15 | BlockNode | B15 | 0x6fecb0 | — |
| block_16 | BlockNode | B16 | 0x6feccc | — |
| block_17 | BlockNode | B17 | 0x6feb24 | — |
| block_18 | BlockNode | B18 | 0x6feb24 | — |
| block_19 | BlockNode | B19 | 0x6feb70 | — |
| block_20 | BlockNode | B20 | 0x6ff060 | — |
| block_21 | BlockNode | B21 | 0x6ff0ac | — |
| block_22 | BlockNode | B22 | 0x6ff0c0 | — |
| block_23 | BlockNode | B23 | 0x6ff0e8 | — |
| block_24 | BlockNode | B24 | 0x6feb24 | — |
| block_25 | BlockNode | B25 | 0x6ff030 | — |
| block_26 | BlockNode | B26 | 0x6feed8 | — |
| block_27 | BlockNode | B27 | 0x6feee8 | — |
| block_28 | BlockNode | B28 | 0x6feb24 | — |
| block_29 | BlockNode | B29 | 0x6feef8 | — |
| block_30 | BlockNode | B30 | 0x6fef0c | — |
| block_31 | BlockNode | B31 | 0x6fef14 | — |
| block_32 | BlockNode | B32 | 0x6fef20 | — |
| block_33 | BlockNode | B33 | 0x6fef30 | — |
| block_34 | BlockNode | B34 | 0x6fef44 | — |
| block_35 | BlockNode | B35 | 0x6ff5c8 | — |
| block_36 | BlockNode | B36 | 0x6fef48 | — |
| block_37 | BlockNode | B37 | 0x6fef6c | — |
| block_38 | BlockNode | B38 | 0x6fef90 | — |
| block_39 | BlockNode | B39 | 0x6fefb0 | — |
| block_40 | BlockNode | B40 | 0x6fefb0 | — |
| block_41 | BlockNode | B41 | 0x6ff008 | — |
| block_42 | BlockNode | B42 | 0x6ff014 | — |
| block_43 | BlockNode | B43 | 0x6fee78 | — |
| block_44 | BlockNode | B44 | 0x6fee90 | — |
| block_45 | BlockNode | B45 | 0x6fee9c | — |
| block_46 | BlockNode | B46 | 0x6feea8 | — |
| block_47 | BlockNode | B47 | 0x6ff7f0 | — |
| block_48 | BlockNode | B48 | 0x6ff808 | — |
| block_49 | BlockNode | B49 | 0x6feeb8 | — |
| block_50 | BlockNode | B50 | 0x6ff820 | — |
| block_51 | BlockNode | B51 | 0x6ff834 | — |
| block_52 | BlockNode | B52 | 0x6ff84c | — |
| block_53 | BlockNode | B53 | 0x6ff85c | — |
| block_54 | BlockNode | B54 | 0x6ff880 | — |
| block_55 | BlockNode | B55 | 0x6feebc | — |
| block_56 | BlockNode | B56 | 0x6feecc | — |
| block_57 | BlockNode | B57 | 0x6ff09c | — |
| block_58 | BlockNode | B58 | 0x6ff3d4 | — |
| block_59 | BlockNode | B59 | 0x6ff3e0 | — |
| block_60 | BlockNode | B60 | 0x6ff3ec | — |
| block_61 | BlockNode | B61 | 0x6ff4fc | — |
| block_62 | BlockNode | B62 | 0x6ff3f8 | — |
| block_63 | BlockNode | B63 | 0x6ff400 | — |
| block_64 | BlockNode | B64 | 0x6ff4c8 | — |
| block_65 | BlockNode | B65 | 0x6ff4dc | — |
| block_66 | BlockNode | B66 | 0x6ff4f4 | — |
| block_67 | BlockNode | B67 | 0x6ff0a4 | — |
| block_68 | BlockNode | B68 | 0x6feed0 | — |
| block_69 | BlockNode | B69 | 0x6feb24 | — |
| block_70 | BlockNode | B70 | 0x6fee34 | — |
| block_71 | BlockNode | B71 | 0x6fee3c | — |
| block_72 | BlockNode | B72 | 0x6fee44 | — |
| block_73 | BlockNode | B73 | 0x6fee50 | — |
| block_74 | BlockNode | B74 | 0x6feb24 | — |
| block_75 | BlockNode | B75 | 0x6ff5d4 | — |
| block_76 | BlockNode | B76 | 0x6ff040 | — |
| block_77 | BlockNode | B77 | 0x6ff5e0 | — |
| block_78 | BlockNode | B78 | 0x6ff5ec | — |
| block_79 | BlockNode | B79 | 0x6ff634 | — |
| block_80 | BlockNode | B80 | 0x6ff894 | — |
| block_81 | BlockNode | B81 | 0x6ff640 | — |
| block_82 | BlockNode | B82 | 0x6ff924 | — |
| block_83 | BlockNode | B83 | 0x6ff940 | — |
| block_84 | BlockNode | B84 | 0x6feb24 | — |
| block_85 | BlockNode | B85 | 0x6ff970 | — |
| block_86 | BlockNode | B86 | 0x6ff054 | — |
| block_87 | BlockNode | B87 | 0x6fedf4 | — |
| block_88 | BlockNode | B88 | 0x6fedfc | — |
| block_89 | BlockNode | B89 | 0x6fee08 | — |
| block_90 | BlockNode | B90 | 0x6feb24 | — |
| block_91 | BlockNode | B91 | 0x6feb90 | — |
| block_92 | BlockNode | B92 | 0x6feb9c | — |
| block_93 | BlockNode | B93 | 0x6febc4 | — |
| block_94 | BlockNode | B94 | 0x6febd0 | — |
| block_95 | BlockNode | B95 | 0x6fecf8 | — |
| block_96 | BlockNode | B96 | 0x6ff088 | — |
| block_97 | BlockNode | B97 | 0x6fed00 | — |
| block_98 | BlockNode | B98 | 0x6fed04 | — |
| block_99 | BlockNode | B99 | 0x6ff2dc | — |
| block_100 | BlockNode | B100 | 0x6ff2f4 | — |
| block_101 | BlockNode | B101 | 0x6ff2fc | — |
| block_102 | BlockNode | B102 | 0x6ff308 | — |
| block_103 | BlockNode | B103 | 0x6ff30c | — |
| block_104 | BlockNode | B104 | 0x6ff320 | — |
| block_105 | BlockNode | B105 | 0x6ff328 | — |
| block_106 | BlockNode | B106 | 0x6ff32c | — |
| block_107 | BlockNode | B107 | 0x6ff338 | — |
| block_108 | BlockNode | B108 | 0x6ff34c | — |
| block_109 | BlockNode | B109 | 0x6ff374 | — |
| block_110 | BlockNode | B110 | 0x6feb24 | — |
| block_111 | BlockNode | B111 | 0x6feb24 | — |
| block_112 | BlockNode | B112 | 0x6feb24 | — |
| block_113 | BlockNode | B113 | 0x6ff6c0 | — |
| block_114 | BlockNode | B114 | 0x6ff6c8 | — |
| block_115 | BlockNode | B115 | 0x6ff97c | — |
| block_116 | BlockNode | B116 | 0x6ff988 | — |
| block_117 | BlockNode | B117 | 0x6ff998 | — |
| block_118 | BlockNode | B118 | 0x6feb24 | — |
| block_119 | BlockNode | B119 | 0x6ff764 | — |
| block_120 | BlockNode | B120 | 0x6ff76c | — |
| block_121 | BlockNode | B121 | 0x6ff778 | — |
| block_122 | BlockNode | B122 | 0x6ff788 | — |
| block_123 | BlockNode | B123 | 0x6ff7a0 | — |
| block_124 | BlockNode | B124 | 0x6ff54c | — |
| block_125 | BlockNode | B125 | 0x6ff550 | — |
| block_126 | BlockNode | B126 | 0x6ff558 | — |
| block_127 | BlockNode | B127 | 0x6ff568 | — |
| block_128 | BlockNode | B128 | 0x6ff570 | — |
| block_129 | BlockNode | B129 | 0x6ff578 | — |
| block_130 | BlockNode | B130 | 0x6ff598 | — |
| block_131 | BlockNode | B131 | 0x6feb24 | — |
| block_132 | BlockNode | B132 | 0x6feb24 | — |
| block_133 | BlockNode | B133 | 0x6febf8 | — |
| block_134 | BlockNode | B134 | 0x6fec10 | — |
| block_135 | BlockNode | B135 | 0x6fed7c | — |
| block_136 | BlockNode | B136 | 0x6fed88 | — |
| block_137 | BlockNode | B137 | 0x6fedb0 | — |
| block_138 | BlockNode | B138 | 0x6fedb0 | — |
| block_139 | BlockNode | B139 | 0x6fedc8 | — |
| block_140 | BlockNode | B140 | 0x6ff514 | — |
| block_141 | BlockNode | B141 | 0x6fedd4 | — |
| block_142 | BlockNode | B142 | 0x6feb24 | — |
| block_143 | BlockNode | B143 | 0x6ff180 | — |
| block_144 | BlockNode | B144 | 0x6ff190 | — |
| block_145 | BlockNode | B145 | 0x6ff1a0 | — |
| block_146 | BlockNode | B146 | 0x6ff1b4 | — |
| block_147 | BlockNode | B147 | 0x6ff1bc | — |
| block_148 | BlockNode | B148 | 0x6ff1c8 | — |
| block_149 | BlockNode | B149 | 0x6ff1d8 | — |
| block_150 | BlockNode | B150 | 0x6ff1ec | — |
| block_151 | BlockNode | B151 | 0x6ff888 | — |
| block_152 | BlockNode | B152 | 0x6ff1f0 | — |
| block_153 | BlockNode | B153 | 0x6ff214 | — |
| block_154 | BlockNode | B154 | 0x6ff238 | — |
| block_155 | BlockNode | B155 | 0x6ff258 | — |
| block_156 | BlockNode | B156 | 0x6ff258 | — |
| block_157 | BlockNode | B157 | 0x6ff2b0 | — |
| block_158 | BlockNode | B158 | 0x6ff7c8 | — |
| block_159 | BlockNode | B159 | 0x6feb24 | — |
| block_160 | BlockNode | B160 | 0x6feb24 | — |
| block_161 | BlockNode | B161 | 0x6feb24 | — |
| block_162 | BlockNode | B162 | 0x6fed20 | — |
| block_163 | BlockNode | B163 | 0x6fed28 | — |
| block_164 | BlockNode | B164 | 0x6fed30 | — |
| block_165 | BlockNode | B165 | 0x6feb24 | — |
| block_166 | BlockNode | B166 | 0x6fed40 | — |
| block_167 | BlockNode | B167 | 0x6feb24 | — |
| block_168 | BlockNode | B168 | 0x6feb24 | — |
| block_169 | BlockNode | B169 | 0x6fec38 | — |
| block_170 | BlockNode | B170 | 0x6fec3c | — |
| stmt_0 | StmtNode | assignment | 0x6feaa8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6feaa8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6feaa8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6feac8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6feac8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fead0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6fead0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6feb44, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6fead4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fead4 | 8 |
| expr_17 | ExprNode | (unique, 0x100006bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fead4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006bc, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6fead8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006d4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fead8 | 11 |
| expr_23 | ExprNode | (unique, 0x100006d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6feadc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6feadc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6feae0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6feae0 | 15 |
| expr_31 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6feae0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6feaec | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6feb04 | 18 |
| expr_37 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6feb0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6feb0c | 20 |
| expr_41 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x18d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6feb0c | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x18d, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6feb10 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6feb10 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6feb14 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6feb14 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6feb20 | 26 |
| expr_53 | ExprNode | None (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_54 | StmtNode | assignment | 0x6feb20 | 27 |
| expr_55 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x196, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6feb20 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x196, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6feb24 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6feb24 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x6feb24 | 31 |
| expr_63 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6feb24 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6feb24 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6feb24 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6feb24 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6feb24 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6feb24 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6feb24 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6feb24 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6feb24 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6feb24 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6feb24 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6feb24 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6feb24 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6feb24 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6feb24 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6feb24 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6feb24 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6feb24 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6feb24 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6feb24 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6feb24 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6feb24 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6feb24 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6feb24 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6feb40 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (unique, 0x10001c03, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6feb40 | 57 |
| expr_115 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6feb40 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6feb40 | 59 |
| expr_119 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6feb40 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_122 | StmtNode | return | 0x6feb40 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x10001c0c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6feb40 | 62 |
| expr_125 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6feb40 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_128 | StmtNode | return | 0x6feb40 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (unique, 0x10001c34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6feb40 | 65 |
| expr_131 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6feb40 | 66 |
| expr_133 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6feb40 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10001c3c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6feb40 | 68 |
| expr_137 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6feb40 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_140 | StmtNode | return | 0x6feb40 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (unique, 0x10001bcb, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6feb40 | 71 |
| expr_143 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6feb40 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_146 | StmtNode | return | 0x6feb40 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (unique, 0x10001ae0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6feb40 | 74 |
| expr_149 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6feb40 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_152 | StmtNode | return | 0x6feb40 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (unique, 0x10001b73, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6feb40 | 77 |
| expr_155 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6feb40 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_158 | StmtNode | return | 0x6feb40 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6feb40 | 80 |
| expr_161 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6feb40 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_164 | StmtNode | return | 0x6feb40 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6feb40 | 83 |
| expr_167 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6feb40 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_170 | StmtNode | return | 0x6feb40 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6feb40 | 86 |
| expr_173 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6feb40 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | return | 0x6feb40 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6feb40 | 89 |
| expr_179 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6feb40 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_182 | StmtNode | return | 0x6feb40 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x10001ad8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6feb40 | 92 |
| expr_185 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6feb40 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_188 | StmtNode | return | 0x6feb40 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (unique, 0x100019b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6feb40 | 95 |
| expr_191 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6feb40 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_194 | StmtNode | return | 0x6feb40 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6feb40 | 98 |
| expr_197 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6feb40 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_200 | StmtNode | return | 0x6feb40 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6feb40 | 101 |
| expr_203 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6feb40 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_206 | StmtNode | return | 0x6feb40 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6feb40 | 104 |
| expr_209 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6feb40 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_212 | StmtNode | return | 0x6feb40 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (unique, 0x10001bf3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6feb40 | 107 |
| expr_215 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6feb40 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_218 | StmtNode | return | 0x6feb40 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (unique, 0x100018b0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6feb40 | 110 |
| expr_221 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6feb40 | 111 |
| expr_223 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_224 | StmtNode | return | 0x6feb40 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (unique, 0x10001b7b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6feb40 | 113 |
| expr_227 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6feb40 | 114 |
| expr_229 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_230 | StmtNode | return | 0x6feb40 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (unique, 0x1000186f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6feb40 | 116 |
| expr_233 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6feb40 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_236 | StmtNode | return | 0x6feb40 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6feb40 | 119 |
| expr_239 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6feb40 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_242 | StmtNode | return | 0x6feb40 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (unique, 0x10001887, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6feb40 | 122 |
| expr_245 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6feb40 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_248 | StmtNode | return | 0x6feb40 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (unique, 0x10001867, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6feb40 | 125 |
| expr_251 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6feb40 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_254 | StmtNode | return | 0x6feb40 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (unique, 0x1000185f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6feb40 | 128 |
| expr_257 | ExprNode | (unique, 0x1000185f, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6feb40 | 129 |
| expr_259 | ExprNode | (unique, 0x10001867, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6feb40 | 130 |
| expr_261 | ExprNode | (unique, 0x1000186f, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6feb40 | 131 |
| expr_263 | ExprNode | (unique, 0x10001887, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6feb40 | 132 |
| expr_265 | ExprNode | (unique, 0x100018b0, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6feb40 | 133 |
| expr_267 | ExprNode | (unique, 0x100019b0, 8) (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6feb40 | 134 |
| expr_269 | ExprNode | (unique, 0x10001ad8, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6feb40 | 135 |
| expr_271 | ExprNode | (unique, 0x10001ae0, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6feb40 | 136 |
| expr_273 | ExprNode | (unique, 0x10001b73, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6feb40 | 137 |
| expr_275 | ExprNode | (unique, 0x10001b7b, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6feb40 | 138 |
| expr_277 | ExprNode | (unique, 0x10001bcb, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6feb40 | 139 |
| expr_279 | ExprNode | (unique, 0x10001bf3, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6feb40 | 140 |
| expr_281 | ExprNode | (unique, 0x10001c03, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6feb40 | 141 |
| expr_283 | ExprNode | (unique, 0x10001c0c, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6feb40 | 142 |
| expr_285 | ExprNode | (unique, 0x10001c34, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6feb40 | 143 |
| expr_287 | ExprNode | (unique, 0x10001c3c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6feb44 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6feb44 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6feb48 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6feb48 | 147 |
| expr_295 | ExprNode | None (ram, 0x6fec38, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | call | 0x6feb4c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x328600, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6feb4c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6feb4c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6feb4c | 151 |
| expr_303 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xcd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6feb4c | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6feb50 | 153 |
| expr_307 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6feb50 | 154 |
| expr_309 | ExprNode | None (ram, 0x6fec38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_310 | StmtNode | load | 0x6feb54 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6feb54 | 156 |
| expr_313 | ExprNode | (unique, 0x100006f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6feb54 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f4, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6feb58 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000070c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6feb58 | 159 |
| expr_319 | ExprNode | (unique, 0x1000070c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6feb5c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6feb5c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6feb60 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6feb60 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6feaa8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6feaa8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x6feaa8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x6feac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6feac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 5 | 0x6fead0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6fead0 | if ((unique, 0x31500, 1)) goto (ram, 0x6feb44, 1) |  | (ram, 0x6feb44, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6fead4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6fead4 | (unique, 0x100006bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fead4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bc, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6fead8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d4, 8) | exact |
| 11 | 0x6fead8 | (unique, 0x100006d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6feadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6feadc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6feae0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x6feae0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x35, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x35, 4) | inferred |
| 16 | 0x6feae0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 17 | 0x6feaec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6feb04 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 19 | 0x6feb0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6feb0c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x18d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x18d, 4) | inferred |
| 21 | 0x6feb0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18d, 4) | inferred |
| 22 | 0x6feb10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6feb10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6feb14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6feb14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x6feb20 | (ram, 0x321de0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 27 | 0x6feb20 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x196, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x196, 4) | inferred |
| 28 | 0x6feb20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x196, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x196, 4) | inferred |
| 29 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x6feb24 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 31 | 0x6feb24 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 32 | 0x6feb24 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 33 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x6feb24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6feb24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x6feb24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x6feb24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x6feb24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x6feb40 | return (unique, 0x10001c03, 8) |  | (const, 0x0, 8), (unique, 0x10001c03, 8) | inferred |
| 57 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 58 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 59 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 60 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 61 | 0x6feb40 | return (unique, 0x10001c0c, 8) |  | (const, 0x0, 8), (unique, 0x10001c0c, 8) | inferred |
| 62 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 63 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 64 | 0x6feb40 | return (unique, 0x10001c34, 8) |  | (const, 0x0, 8), (unique, 0x10001c34, 8) | inferred |
| 65 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 66 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 67 | 0x6feb40 | return (unique, 0x10001c3c, 8) |  | (const, 0x0, 8), (unique, 0x10001c3c, 8) | inferred |
| 68 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 69 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 70 | 0x6feb40 | return (unique, 0x10001bcb, 8) |  | (const, 0x0, 8), (unique, 0x10001bcb, 8) | inferred |
| 71 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 72 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 73 | 0x6feb40 | return (unique, 0x10001ae0, 8) |  | (const, 0x0, 8), (unique, 0x10001ae0, 8) | inferred |
| 74 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 75 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 76 | 0x6feb40 | return (unique, 0x10001b73, 8) |  | (const, 0x0, 8), (unique, 0x10001b73, 8) | inferred |
| 77 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 78 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 79 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 81 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 82 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 84 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 85 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 87 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 90 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 91 | 0x6feb40 | return (unique, 0x10001ad8, 8) |  | (const, 0x0, 8), (unique, 0x10001ad8, 8) | inferred |
| 92 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 93 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 94 | 0x6feb40 | return (unique, 0x100019b0, 8) |  | (const, 0x0, 8), (unique, 0x100019b0, 8) | inferred |
| 95 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 96 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 97 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 99 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 100 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 102 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 103 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 105 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 106 | 0x6feb40 | return (unique, 0x10001bf3, 8) |  | (const, 0x0, 8), (unique, 0x10001bf3, 8) | inferred |
| 107 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 108 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 109 | 0x6feb40 | return (unique, 0x100018b0, 8) |  | (const, 0x0, 8), (unique, 0x100018b0, 8) | inferred |
| 110 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 111 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 112 | 0x6feb40 | return (unique, 0x10001b7b, 8) |  | (const, 0x0, 8), (unique, 0x10001b7b, 8) | inferred |
| 113 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 114 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 115 | 0x6feb40 | return (unique, 0x1000186f, 8) |  | (const, 0x0, 8), (unique, 0x1000186f, 8) | inferred |
| 116 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 117 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 118 | 0x6feb40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 120 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 121 | 0x6feb40 | return (unique, 0x10001887, 8) |  | (const, 0x0, 8), (unique, 0x10001887, 8) | inferred |
| 122 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 123 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 124 | 0x6feb40 | return (unique, 0x10001867, 8) |  | (const, 0x0, 8), (unique, 0x10001867, 8) | inferred |
| 125 | 0x6feb40 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 126 | 0x6feb40 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 127 | 0x6feb40 | return (unique, 0x1000185f, 8) |  | (const, 0x0, 8), (unique, 0x1000185f, 8) | inferred |
| 128 | 0x6feb40 | (unique, 0x1000185f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000185f, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x6feb40 | (unique, 0x10001867, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001867, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x6feb40 | (unique, 0x1000186f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000186f, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x6feb40 | (unique, 0x10001887, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001887, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x6feb40 | (unique, 0x100018b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100018b0, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x6feb40 | (unique, 0x100019b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100019b0, 8) | (register, 0x4000, 8) | inferred |
| 134 | 0x6feb40 | (unique, 0x10001ad8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ad8, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x6feb40 | (unique, 0x10001ae0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ae0, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x6feb40 | (unique, 0x10001b73, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001b73, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x6feb40 | (unique, 0x10001b7b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001b7b, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x6feb40 | (unique, 0x10001bcb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001bcb, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x6feb40 | (unique, 0x10001bf3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001bf3, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x6feb40 | (unique, 0x10001c03, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001c03, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x6feb40 | (unique, 0x10001c0c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001c0c, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x6feb40 | (unique, 0x10001c34, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001c34, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 143 | 0x6feb40 | (unique, 0x10001c3c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001c3c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x6feb44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6feb44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6feb48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6feb48 | if ((unique, 0x31600, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6feb4c | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x6feb4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 150 | 0x6feb4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | inferred |
| 151 | 0x6feb4c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xcd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xcd, 4) | inferred |
| 152 | 0x6feb4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 153 | 0x6feb50 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 154 | 0x6feb50 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x6feb54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6feb54 | (unique, 0x100006f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6feb54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f4, 8), (const, 0x10, 8) | inferred |
| 158 | 0x6feb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 159 | 0x6feb58 | (unique, 0x1000070c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6feb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x6feb5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6feb60 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 163 | 0x6feb60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdb, 4) | inferred |
| 164 | 0x6feb60 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdb, 4) | inferred |
| 165 | 0x6feb60 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xdb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xdb, 4) | inferred |
| 166 | 0x6feb60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdb, 4) | inferred |
| 167 | 0x6feb68 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x6feb6c | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 169 | 0x6feb6c | if ((unique, 0x2b00, 1)) goto (ram, 0x6fec60, 1) |  | (ram, 0x6fec60, 1), (unique, 0x2b00, 1) | inferred |
| 170 | 0x6feb8c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 171 | 0x6feb94 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x6feb94 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x62a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x62a, 4) | inferred |
| 173 | 0x6feb94 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x62a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x62a, 4) | inferred |
| 174 | 0x6feb98 | if ((unique, 0x10001808, 1)) goto (ram, 0x6febc4, 1) |  | (ram, 0x6febc4, 1), (unique, 0x10001808, 1) | inferred |
| 175 | 0x6feb98 | (unique, 0x10001808, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10001808, 1) | (register, 0x4000, 1) | inferred |
| 176 | 0x6feb9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6feb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6feba0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100016c6, 8) | exact |
| 179 | 0x6feba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 180 | 0x6feba0 | (unique, 0x1000071c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6feba0 | (unique, 0x1000072c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6feba0 | (unique, 0x10000734, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6feba0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000071c, 8), (const, 0x68, 8) | inferred |
| 184 | 0x6feba0 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x68, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000734, 8), (const, 0x68, 8) | inferred |
| 185 | 0x6feba0 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6feba0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000075c, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6feba0 | (unique, 0x100016c6, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x100016c6, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6febac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x6febb0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x6febb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x6febb8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x6febc0 | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x6febc0 | if ((unique, 0x2800, 1)) goto (ram, 0x6febf8, 1) |  | (ram, 0x6febf8, 1), (unique, 0x2800, 1) | inferred |
| 194 | 0x6febc8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 195 | 0x6febc8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x665, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x665, 4) | inferred |
| 196 | 0x6febc8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x665, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x665, 4) | inferred |
| 197 | 0x6febcc | if ((register, 0x4000, 1)) goto (ram, 0x6fecf8, 1) |  | (ram, 0x6fecf8, 1), (register, 0x4000, 1) | inferred |
| 198 | 0x6febd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x6febd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 200 | 0x6febd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100016ce, 8) | exact |
| 201 | 0x6febd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 202 | 0x6febd4 | (unique, 0x1000077c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6febd4 | (unique, 0x1000078c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6febd4 | (unique, 0x10000794, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6febd4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000077c, 8), (const, 0x68, 8) | inferred |
| 206 | 0x6febd4 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x68, 8)) | (unique, 0x100007ac, 8) | (unique, 0x10000794, 8), (const, 0x68, 8) | inferred |
| 207 | 0x6febd4 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007ac, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6febd4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007bc, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6febd4 | (unique, 0x100016ce, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x100016ce, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6febe0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x6febe4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x6febe4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x6febec | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 214 | 0x6febf4 | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x6febf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6fecf8, 1) |  | (ram, 0x6fecf8, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x6febf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x6febf8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 218 | 0x6febf8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 219 | 0x6febf8 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6febf8 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6febf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e4, 8), (const, 0x28, 8) | inferred |
| 222 | 0x6fec00 | (register, 0x4040, 8) = int_or((unique, 0x10001b83, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10001b83, 8), (const, 0x1, 8) | inferred |
| 223 | 0x6fec00 | (unique, 0x10001b83, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001b83, 8) | (register, 0x4040, 8) | inferred |
| 224 | 0x6fec04 | *((unique, 0xc200, 8)) = (unique, 0x10001b8b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001b8b, 8) | exact |
| 225 | 0x6fec04 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x6a2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x6a2, 4) | inferred |
| 226 | 0x6fec04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a2, 4) | inferred |
| 227 | 0x6fec04 | (unique, 0x100007fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6fec04 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x100007fc, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6fec04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080c, 8), (const, 0x28, 8) | inferred |
| 230 | 0x6fec04 | (unique, 0x10001b8b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001b8b, 8) | (register, 0x4040, 8) | inferred |
| 231 | 0x6fec08 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 232 | 0x6fec08 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x6a4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x6a4, 4) | inferred |
| 233 | 0x6fec08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a4, 4) | inferred |
| 234 | 0x6fec0c | if ((unique, 0x100005f9, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x100005f9, 1) | inferred |
| 235 | 0x6fec0c | (unique, 0x100005f9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005f9, 1) | (register, 0x4000, 1) | inferred |
| 236 | 0x6fec10 | (register, 0x4008, 4) = copy((const, 0xd0, 4)) | (register, 0x4008, 4) | (const, 0xd0, 4) | inferred |
| 237 | 0x6fec14 | branch((ram, 0x6fec3c, 1)) |  | (ram, 0x6fec3c, 1) | inferred |
| 238 | 0x6fec18 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xc8, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xc8, 4) | exact |
| 239 | 0x6fec20 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (unique, 0x78c00, 4) | inferred |
| 240 | 0x6fec20 | if ((unique, 0x1d00, 1)) goto (ram, 0x6feb24, 1) |  | (ram, 0x6feb24, 1), (unique, 0x1d00, 1) | inferred |
| 241 | 0x6fec28 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 242 | 0x6fec28 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 243 | 0x6fec28 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 244 | 0x6fec30 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x109, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x109, 4) | inferred |
| 245 | 0x6fec34 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 246 | 0x6fec34 | if ((unique, 0x31500, 1)) goto (ram, 0x6feb24, 1) |  | (ram, 0x6feb24, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x6fec38 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 248 | 0x6fec38 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 249 | 0x6fec38 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 250 | 0x6fec3c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 251 | 0x6fec3c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 252 | 0x6fec3c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 253 | 0x6fec5c | (register, 0x4000, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 254 | 0x6fec5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x6fec5c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x9e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x9e, 4) | inferred |
| 256 | 0x6fec5c | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 257 | 0x6fec5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9e, 4) | inferred |
| 258 | 0x6fec5c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 259 | 0x6fec60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 260 | 0x6fec64 | if ((register, 0x108, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (register, 0x108, 1) | inferred |
| 261 | 0x6fec68 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 262 | 0x6fec6c | if ((register, 0x108, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (register, 0x108, 1) | inferred |
| 263 | 0x6fec70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 264 | 0x6fec74 | if ((register, 0x108, 1)) goto (ram, 0x6feb24, 1) |  | (ram, 0x6feb24, 1), (register, 0x108, 1) | inferred |
| 265 | 0x6fec7c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 266 | 0x6fec7c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x134, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x134, 4) | inferred |
| 267 | 0x6fec7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x134, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x134, 4) | inferred |
| 268 | 0x6fec80 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10001877, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10001877, 8) | inferred |
| 269 | 0x6fec80 | (unique, 0x10001877, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001877, 8) | (register, 0x4008, 8) | inferred |
| 270 | 0x6fec84 | if ((register, 0x108, 1)) goto (ram, 0x6fecb0, 1) |  | (ram, 0x6fecb0, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6fec9c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 272 | 0x6feca8 | (unique, 0x10000694, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000694, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 273 | 0x6feca8 | (register, 0x4000, 8) = ptradd((unique, 0x10000694, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x10000694, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 274 | 0x6fecac | (ram, 0x324cc0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x324cc0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6fecac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x14e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x14e, 4) | inferred |
| 276 | 0x6fecac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14e, 4) | inferred |
| 277 | 0x6fecb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x6fecb0 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 279 | 0x6fecb0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 280 | 0x6fecb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 281 | 0x6fecc0 | (register, 0x4000, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (const, 0x516, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regi... | inferred |
| 282 | 0x6fecc0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x156, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x156, 4) | inferred |
| 283 | 0x6fecc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x156, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x156, 4) | inferred |
| 284 | 0x6fecc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100005d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005d4, 1), (const, 0x0, 1) | inferred |
| 285 | 0x6fecc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6feb24, 1) |  | (ram, 0x6feb24, 1), (unique, 0x30c00, 1) | inferred |
| 286 | 0x6fecc8 | (unique, 0x100005d3, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100005d3, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 287 | 0x6fecc8 | (unique, 0x100005d4, 1) = int_and((unique, 0x100005d3, 1), (const, 0x1, 1)) | (unique, 0x100005d4, 1) | (unique, 0x100005d3, 1), (const, 0x1, 1) | inferred |
| 288 | 0x6feccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001790, 8) | exact |
| 289 | 0x6feccc | (unique, 0x10000834, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6feccc | (unique, 0x100016d6, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x0, 8)) | (unique, 0x100016d6, 8) | (unique, 0x10000834, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6feccc | (unique, 0x10001790, 8) = ptrsub((unique, 0x100016d6, 8), (const, 0x0, 8)) | (unique, 0x10001790, 8) | (unique, 0x100016d6, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6fecdc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x6fecdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 294 | 0x6fecf4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 295 | 0x6fecf4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 296 | 0x6fecf4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 297 | 0x6fecf4 | (unique, 0x1000187f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000187f, 8) | (register, 0x4000, 4) | inferred |
| 298 | 0x6fecf4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x189, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x189, 4) | inferred |
| 299 | 0x6fecf4 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 300 | 0x6fecf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x189, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x189, 4) | inferred |
| 301 | 0x6fecf4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 302 | 0x6fecf4 | (register, 0x4000, 8) = cast((unique, 0x1000187f, 8)) | (register, 0x4000, 8) | (unique, 0x1000187f, 8) | inferred |
| 303 | 0x6fecf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x6fecf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 305 | 0x6fecfc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100005d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005d6, 1), (const, 0x0, 1) | inferred |
| 306 | 0x6fecfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6ff088, 1) |  | (ram, 0x6ff088, 1), (unique, 0x30c00, 1) | inferred |
| 307 | 0x6fecfc | (unique, 0x100005d5, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100005d5, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 308 | 0x6fecfc | (unique, 0x100005d6, 1) = int_and((unique, 0x100005d5, 1), (const, 0x1, 1)) | (unique, 0x100005d6, 1) | (unique, 0x100005d5, 1), (const, 0x1, 1) | inferred |
| 309 | 0x6fed00 | (unique, 0x30c00, 1) = int_equal((unique, 0x100005d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005d8, 1), (const, 0x0, 1) | inferred |
| 310 | 0x6fed00 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ff2d8, 1) |  | (ram, 0x6ff2d8, 1), (unique, 0x30c00, 1) | inferred |
| 311 | 0x6fed00 | (unique, 0x100005d7, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100005d7, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 312 | 0x6fed00 | (unique, 0x100005d8, 1) = int_and((unique, 0x100005d7, 1), (const, 0x1, 1)) | (unique, 0x100005d8, 1) | (unique, 0x100005d7, 1), (const, 0x1, 1) | inferred |
| 313 | 0x6fed08 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 314 | 0x6fed08 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 315 | 0x6fed10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 316 | 0x6fed10 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 317 | 0x6fed14 | (register, 0x4000, 1) = (ram, 0x3283c0, 8)((register, 0x4000, 8), (unique, 0x49300, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3283c0, 8), (register, 0x4000, 8), (unique, 0x49300, 4), (r... | inferred |
| 318 | 0x6fed14 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x6c1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x6c1, 4) | inferred |
| 319 | 0x6fed14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6c1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6c1, 4) | inferred |
| 320 | 0x6fed18 | if ((unique, 0x1000180f, 1)) goto (ram, 0x6ff068, 1) |  | (ram, 0x6ff068, 1), (unique, 0x1000180f, 1) | inferred |
| 321 | 0x6fed18 | (unique, 0x1000180f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000180f, 1) | (register, 0x4000, 1) | inferred |
| 322 | 0x6fed20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x6fed20 | (unique, 0x10000854, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000854, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 324 | 0x6fed20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000854, 8), (const, 0x1, 8) | inferred |
| 325 | 0x6fed24 | (unique, 0x30c00, 1) = int_equal((unique, 0x100005d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005d9, 1), (const, 0x0, 1) | inferred |
| 326 | 0x6fed24 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x30c00, 1) | inferred |
| 327 | 0x6fed24 | (unique, 0x100005d9, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100005d9, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 328 | 0x6fed28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x6fed28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 330 | 0x6fed2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100005da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005da, 1), (const, 0x0, 1) | inferred |
| 331 | 0x6fed2c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ff128, 1) |  | (ram, 0x6ff128, 1), (unique, 0x30c00, 1) | inferred |
| 332 | 0x6fed2c | (unique, 0x100005da, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100005da, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 333 | 0x6fed30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x6fed30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 335 | 0x6fed34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x6fed34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 337 | 0x6fed38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 338 | 0x6fed3c | if ((register, 0x108, 1)) goto (ram, 0x6ff128, 1) |  | (ram, 0x6ff128, 1), (register, 0x108, 1) | inferred |
| 339 | 0x6fed44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 340 | 0x6fed44 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xa9d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xa9d, 4) | inferred |
| 341 | 0x6fed44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa9d, 4) | inferred |
| 342 | 0x6fed48 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x6fed48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 344 | 0x6fed50 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x6fed50 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xaa2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xaa2, 4) | inferred |
| 346 | 0x6fed50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xaa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xaa2, 4) | inferred |
| 347 | 0x6fed64 | *((unique, 0x100016de, 8)) = (unique, 0x10001c14, 8) |  | (const, 0x1b1, 4), (unique, 0x100016de, 8), (unique, 0x10001c14, 8) | exact |
| 348 | 0x6fed64 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xab1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xab1, 4) | inferred |
| 349 | 0x6fed64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab1, 4) | inferred |
| 350 | 0x6fed64 | (unique, 0x1000064c, 8) = ptrsub((const, 0x0, 8), (const, 0x9362d8, 8)) | (unique, 0x1000064c, 8) | (const, 0x0, 8), (const, 0x9362d8, 8) | inferred |
| 351 | 0x6fed64 | (unique, 0x10000894, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6fed64 | (unique, 0x100016de, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x0, 8)) | (unique, 0x100016de, 8) | (unique, 0x10000894, 8), (const, 0x0, 8) | inferred |
| 353 | 0x6fed64 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 354 | 0x6fed64 | (unique, 0x10001c14, 8) = cast((unique, 0x1000064c, 8)) | (unique, 0x10001c14, 8) | (unique, 0x1000064c, 8) | inferred |
| 355 | 0x6fed68 | *((unique, 0x10001c1c, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x10001c1c, 8), (register, 0x4098, 8) | exact |
| 356 | 0x6fed68 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xab3, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xab3, 4) | inferred |
| 357 | 0x6fed68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab3, 4) | inferred |
| 358 | 0x6fed68 | (unique, 0x10001c1c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001c1c, 8) | (register, 0x4008, 8) | inferred |
| 359 | 0x6fed6c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 360 | 0x6fed6c | if ((unique, 0x31600, 1)) goto (ram, 0x6feb24, 1) |  | (ram, 0x6feb24, 1), (unique, 0x31600, 1) | inferred |
| 361 | 0x6fed74 | (ram, 0x325aa0, 8)((unique, 0x10001c24, 8), (unique, 0x10001c2c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10001c24, 8), (unique, 0x10001c2c, 8) | inferred |
| 362 | 0x6fed74 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xab8, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xab8, 4) | inferred |
| 363 | 0x6fed74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab8, 4) | inferred |
| 364 | 0x6fed74 | (unique, 0x10001c24, 8) = cast((register, 0x4098, 8)) | (unique, 0x10001c24, 8) | (register, 0x4098, 8) | inferred |
| 365 | 0x6fed74 | (unique, 0x10001c2c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001c2c, 8) | (register, 0x4008, 8) | inferred |
| 366 | 0x6fed7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x6fed7c | (unique, 0x1000089c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6fed7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000089c, 8), (const, 0x10, 8) | inferred |
| 369 | 0x6fed80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x6fed80 | (unique, 0x100008b4, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100008b4, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 371 | 0x6fed80 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x8, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008b4, 8), (const, 0x8, 8) | inferred |
| 372 | 0x6fed80 | (unique, 0x10001b9b, 8) = (unique, 0x10001b93, 8) + (const, 0x1, 8) | (unique, 0x10001b9b, 8) | (unique, 0x10001b93, 8), (const, 0x1, 8) | exact |
| 373 | 0x6fed80 | (unique, 0x10001b93, 8) = cast((unique, 0x100008bc, 8)) | (unique, 0x10001b93, 8) | (unique, 0x100008bc, 8) | inferred |
| 374 | 0x6fed80 | (unique, 0xbc00, 8) = cast((unique, 0x10001b9b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001b9b, 8) | inferred |
| 375 | 0x6fed84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 376 | 0x6fed84 | if ((unique, 0x31500, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x6fed88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x6fed88 | (unique, 0x100008cc, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100008cc, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 379 | 0x6fed88 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x0, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100008cc, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6fed88 | (unique, 0x10001bab, 8) = (unique, 0x10001ba3, 8) + (const, 0x4, 8) | (unique, 0x10001bab, 8) | (unique, 0x10001ba3, 8), (const, 0x4, 8) | exact |
| 381 | 0x6fed88 | (unique, 0x10001ba3, 8) = cast((unique, 0x100008d4, 8)) | (unique, 0x10001ba3, 8) | (unique, 0x100008d4, 8) | inferred |
| 382 | 0x6fed88 | (unique, 0xc000, 8) = cast((unique, 0x10001bab, 8)) | (unique, 0xc000, 8) | (unique, 0x10001bab, 8) | inferred |
| 383 | 0x6fed8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x6fed8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 385 | 0x6fed90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x6fed90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 387 | 0x6fed98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 388 | 0x6fed98 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x918, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x918, 4) | inferred |
| 389 | 0x6fed98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x918, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x918, 4) | inferred |
| 390 | 0x6fed98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 391 | 0x6fed9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001bb3, 8) | exact |
| 392 | 0x6fed9c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 393 | 0x6fed9c | (unique, 0x10000904, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6fed9c | (unique, 0x10001bb3, 8) = cast((unique, 0x10000904, 8)) | (unique, 0x10001bb3, 8) | (unique, 0x10000904, 8) | inferred |
| 395 | 0x6feda0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 396 | 0x6feda4 | (unique, 0x6a600, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x6a600, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 397 | 0x6feda4 | (unique, 0x6a800, 4) = int_2comp((unique, 0x6a600, 4)) | (unique, 0x6a800, 4) | (unique, 0x6a600, 4) | inferred |
| 398 | 0x6feda4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 399 | 0x6feda8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 400 | 0x6feda8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x92b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x92b, 4) | inferred |
| 401 | 0x6feda8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92b, 4) | inferred |
| 402 | 0x6feda8 | (unique, 0x1000090c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000090c, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 403 | 0x6feda8 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x1000090c, 8), (const, 0x0, 8)) | (unique, 0x1000091c, 8) | (unique, 0x1000090c, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6feda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000091c, 8), (const, 0x8, 8) | inferred |
| 405 | 0x6fedac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x6fedac | (unique, 0x10000934, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000934, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 407 | 0x6fedac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000934, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000934, 8), (const, 0x8, 8) | inferred |
| 408 | 0x6fedb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 409 | 0x6fedb0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 410 | 0x6fedb0 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 411 | 0x6fedb0 | (register, 0x4058, 4) = copy((const, 0xa, 4)) | (register, 0x4058, 4) | (const, 0xa, 4) | inferred |
| 412 | 0x6fedb4 | (unique, 0x24900, 4) = int_and((unique, 0x6a800, 4), (unique, 0x3b200, 4)) | (unique, 0x24900, 4) | (unique, 0x6a800, 4), (unique, 0x3b200, 4) | inferred |
| 413 | 0x6fedb8 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 414 | 0x6fedb8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x936, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x936, 4) | inferred |
| 415 | 0x6fedb8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x936, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x936, 4) | inferred |
| 416 | 0x6fedb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 417 | 0x6fedbc | *((unique, 0x10001bbb, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10001bbb, 8), (register, 0x4040, 8) | exact |
| 418 | 0x6fedbc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x939, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x939, 4) | inferred |
| 419 | 0x6fedbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x939, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x939, 4) | inferred |
| 420 | 0x6fedbc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 421 | 0x6fedbc | (unique, 0x10000954, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 422 | 0x6fedbc | (unique, 0x10001bbb, 8) = cast((unique, 0x10000954, 8)) | (unique, 0x10001bbb, 8) | (unique, 0x10000954, 8) | inferred |
| 423 | 0x6fedc0 | (register, 0x4000, 1) = (ram, 0x324560, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x24900, 4)) | (register, 0x4000, 1) | (ram, 0x324560, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 424 | 0x6fedc0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x93b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x93b, 4) | inferred |
| 425 | 0x6fedc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x93b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x93b, 4) | inferred |
| 426 | 0x6fedc4 | if ((register, 0x4000, 1)) goto (ram, 0x6ff180, 1) |  | (ram, 0x6ff180, 1), (register, 0x4000, 1) | inferred |
| 427 | 0x6fedcc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 428 | 0x6fedcc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x943, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x943, 4) | inferred |
| 429 | 0x6fedcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x943, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x943, 4) | inferred |
| 430 | 0x6fedd0 | if ((register, 0x4000, 1)) goto (ram, 0x6ff514, 1) |  | (ram, 0x6ff514, 1), (register, 0x4000, 1) | inferred |
| 431 | 0x6fedd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x6fedd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 433 | 0x6fede0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 434 | 0x6fede0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x94f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x94f, 4) | inferred |
| 435 | 0x6fede0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x94f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x94f, 4) | inferred |
| 436 | 0x6fede0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 437 | 0x6fede4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 438 | 0x6fede4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x951, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x951, 4) | inferred |
| 439 | 0x6fede4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x951, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x951, 4) | inferred |
| 440 | 0x6fedec | (ram, 0x327430, 8)((unique, 0x10001bc3, 8)) |  | (ram, 0x327430, 8), (unique, 0x10001bc3, 8) | inferred |
| 441 | 0x6fedec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x954, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x954, 4) | inferred |
| 442 | 0x6fedec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x954, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x954, 4) | inferred |
| 443 | 0x6fedec | (unique, 0x10001bc3, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001bc3, 8) | (register, 0x4008, 8) | inferred |
| 444 | 0x6fedf0 | branch((ram, 0x6ff530, 1)) |  | (ram, 0x6ff530, 1) | inferred |
| 445 | 0x6fedf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x6fedf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 447 | 0x6fedf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6fedf8 | if ((unique, 0x31600, 1)) goto (ram, 0x6fee10, 1) |  | (ram, 0x6fee10, 1), (unique, 0x31600, 1) | inferred |
| 449 | 0x6fedfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x6fedfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 451 | 0x6fee00 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x6fee04 | if ((register, 0x100, 1)) goto (ram, 0x6fee10, 1) |  | (ram, 0x6fee10, 1), (register, 0x100, 1) | inferred |
| 453 | 0x6fee08 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 454 | 0x6fee0c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 455 | 0x6fee0c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 456 | 0x6fee0c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x8f4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x8f4, 4) | inferred |
| 457 | 0x6fee0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f4, 4) | inferred |
| 458 | 0x6fee0c | (unique, 0x1000097c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000097c, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 459 | 0x6fee0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000097c, 8), (const, 0x40, 8) | inferred |
| 460 | 0x6fee10 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 461 | 0x6fee10 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 462 | 0x6fee14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 463 | 0x6fee14 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x8f7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x8f7, 4) | inferred |
| 464 | 0x6fee14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f7, 4) | inferred |
| 465 | 0x6fee2c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 466 | 0x6fee2c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x905, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x905, 4) | inferred |
| 467 | 0x6fee2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x905, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x905, 4) | inferred |
| 468 | 0x6fee34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x6fee34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 470 | 0x6fee38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6fee38 | if ((unique, 0x31600, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x6fee3c | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 473 | 0x6fee3c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4d5, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4d5, 4) | inferred |
| 474 | 0x6fee3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d5, 4) | inferred |
| 475 | 0x6fee40 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 476 | 0x6fee40 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x30c00, 1) | inferred |
| 477 | 0x6fee48 | (register, 0x4000, 1) = (ram, 0x330f20, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330f20, 8), (register, 0x4008, 8) | inferred |
| 478 | 0x6fee48 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4dd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4dd, 4) | inferred |
| 479 | 0x6fee48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4dd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4dd, 4) | inferred |
| 480 | 0x6fee4c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 481 | 0x6fee4c | if ((unique, 0x30c00, 1)) goto (ram, 0x6fec38, 1) |  | (ram, 0x6fec38, 1), (unique, 0x30c00, 1) | inferred |
| 482 | 0x6fee50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 483 | 0x6fee50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 484 | 0x6fee54 | (unique, 0x30c00, 1) = int_equal((unique, 0x100005db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005db, 1), (const, 0x0, 1) | inferred |
| 485 | 0x6fee54 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ff5d4, 1) |  | (ram, 0x6ff5d4, 1), (unique, 0x30c00, 1) | inferred |
| 486 | 0x6fee54 | (unique, 0x100005db, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100005db, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 487 | 0x6fee5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 488 | 0x6fee5c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4ed, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4ed, 4) | inferred |
| 489 | 0x6fee5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4ed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4ed, 4) | inferred |
| 490 | 0x6fee60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x6fee60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 492 | 0x6fee64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x6fee64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 494 | 0x6fee68 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x6fee68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 496 | 0x6fee70 | (ram, 0x32fa10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 497 | 0x6fee70 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4f7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4f7, 4) | inferred |
| 498 | 0x6fee70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4f7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4f7, 4) | inferred |
| 499 | 0x6fee78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 171 | **Edges:** 263

```mermaid
flowchart TD
    BB0["Block 0\n0x6feaa8\n0x6fead0"]
    BB1["Block 1\n0x6fead4\n0x6feb04"]
    BB2["Block 2\n0x6fec18\n0x6fec20"]
    BB3["Block 3\n0x6feb24\n0x6feb40"]
    BB4["Block 4\n0x6fec24\n0x6fec34"]
    BB5["Block 5\n0x6feb24\n0x6feb40"]
    BB6["Block 6\n0x6feb08\n0x6feb40"]
    BB7["Block 7\n0x6feb44\n0x6feb48"]
    BB8["Block 8\n0x6feb4c\n0x6feb50"]
    BB9["Block 9\n0x6feb54\n0x6feb6c"]
    BB10["Block 10\n0x6fec60\n0x6fec64"]
    BB11["Block 11\n0x6fec68\n0x6fec6c"]
    BB12["Block 12\n0x6fec70\n0x6fec74"]
    BB13["Block 13\n0x6fec78\n0x6fec84"]
    BB14["Block 14\n0x6fec88\n0x6fecac"]
    BB15["Block 15\n0x6fecb0\n0x6fecc8"]
    BB16["Block 16\n0x6feccc\n0x6fecf4"]
    BB17["Block 17\n0x6feb24\n0x6feb40"]
    BB18["Block 18\n0x6feb24\n0x6feb40"]
    BB19["Block 19\n0x6feb70\n0x6feb8c"]
    BB20["Block 20\n0x6ff060\n0x6ff064"]
    BB21["Block 21\n0x6ff0ac\n0x6ff0bc"]
    BB22["Block 22\n0x6ff0c0\n0x6ff0e4"]
    BB23["Block 23\n0x6ff0e8\n0x6ff108"]
    BB24["Block 24\n0x6feb24\n0x6ff124"]
    BB25["Block 25\n0x6ff030\n0x6ff03c"]
    BB26["Block 26\n0x6feed8\n0x6feee4"]
    BB27["Block 27\n0x6feee8\n0x6feef4"]
    BB28["Block 28\n0x6feb24\n0x6ff3d0"]
    BB29["Block 29\n0x6feef8\n0x6fef08"]
    BB30["Block 30\n0x6fef0c\n0x6fef10"]
    BB31["Block 31\n0x6fef14\n0x6fef1c"]
    BB32["Block 32\n0x6fef20\n0x6fef2c"]
    BB33["Block 33\n0x6fef30\n0x6fef40"]
    BB34["Block 34\n0x6fef44\n0x6fef44"]
    BB35["Block 35\n0x6ff5c8\n0x6ff5d0"]
    BB36["Block 36\n0x6fef48\n0x6fef68"]
    BB37["Block 37\n0x6fef6c\n0x6fef8c"]
    BB38["Block 38\n0x6fef90\n0x6fefb0"]
    BB39["Block 39\n0x6fefb0\n0x6fefb0"]
    BB40["Block 40\n0x6fefb0\n0x6ff004"]
    BB41["Block 41\n0x6ff008\n0x6ff010"]
    BB42["Block 42\n0x6ff014\n0x6ff02c"]
    BB43["Block 43\n0x6fee78\n0x6fee8c"]
    BB44["Block 44\n0x6fee90\n0x6fee98"]
    BB45["Block 45\n0x6fee9c\n0x6feea4"]
    BB46["Block 46\n0x6feea8\n0x6feeb4"]
    BB47["Block 47\n0x6ff7f0\n0x6ff804"]
    BB48["Block 48\n0x6ff808\n0x6ff81c"]
    BB49["Block 49\n0x6feeb8\n0x6feeb8"]
    BB50["Block 50\n0x6ff820\n0x6ff830"]
    BB51["Block 51\n0x6ff834\n0x6ff848"]
    BB52["Block 52\n0x6ff84c\n0x6ff858"]
    BB53["Block 53\n0x6ff85c\n0x6ff87c"]
    BB54["Block 54\n0x6ff880\n0x6ff884"]
    BB55["Block 55\n0x6feebc\n0x6feec8"]
    BB56["Block 56\n0x6feecc\n0x6feecc"]
    BB57["Block 57\n0x6ff09c\n0x6ff0a0"]
    BB58["Block 58\n0x6ff3d4\n0x6ff3dc"]
    BB59["Block 59\n0x6ff3e0\n0x6ff3e8"]
    BB60["Block 60\n0x6ff3ec\n0x6ff3f4"]
    BB61["Block 61\n0x6ff4fc\n0x6ff4fc"]
    BB62["Block 62\n0x6ff3f8\n0x6ff3fc"]
    BB63["Block 63\n0x6ff400\n0x6ff4c4"]
    BB64["Block 64\n0x6ff4c8\n0x6ff4d8"]
    BB65["Block 65\n0x6ff4dc\n0x6ff4f0"]
    BB66["Block 66\n0x6ff4f4\n0x6ff4f8"]
    BB67["Block 67\n0x6ff0a4\n0x6ff0a8"]
    BB68["Block 68\n0x6feed0\n0x6feed4"]
    BB69["Block 69\n0x6feb24\n0x6ff510"]
    BB70["Block 70\n0x6fee34\n0x6fee38"]
    BB71["Block 71\n0x6fee3c\n0x6fee40"]
    BB72["Block 72\n0x6fee44\n0x6fee4c"]
    BB73["Block 73\n0x6fee50\n0x6fee54"]
    BB74["Block 74\n0x6feb24\n0x6fee74"]
    BB75["Block 75\n0x6ff5d4\n0x6ff5dc"]
    BB76["Block 76\n0x6ff040\n0x6ff050"]
    BB77["Block 77\n0x6ff5e0\n0x6ff5e8"]
    BB78["Block 78\n0x6ff5ec\n0x6ff630"]
    BB79["Block 79\n0x6ff634\n0x6ff63c"]
    BB80["Block 80\n0x6ff894\n0x6ff920"]
    BB81["Block 81\n0x6ff640\n0x6ff6bc"]
    BB82["Block 82\n0x6ff924\n0x6ff93c"]
    BB83["Block 83\n0x6ff940\n0x6ff954"]
    BB84["Block 84\n0x6feb24\n0x6ff96c"]
    BB85["Block 85\n0x6ff970\n0x6ff978"]
    BB86["Block 86\n0x6ff054\n0x6ff05c"]
    BB87["Block 87\n0x6fedf4\n0x6fedf8"]
    BB88["Block 88\n0x6fedfc\n0x6fee04"]
    BB89["Block 89\n0x6fee08\n0x6fee0c"]
    BB90["Block 90\n0x6feb24\n0x6fee30"]
    BB91["Block 91\n0x6feb90\n0x6feb98"]
    BB92["Block 92\n0x6feb9c\n0x6febc0"]
    BB93["Block 93\n0x6febc4\n0x6febcc"]
    BB94["Block 94\n0x6febd0\n0x6febf4"]
    BB95["Block 95\n0x6fecf8\n0x6fecfc"]
    BB96["Block 96\n0x6ff088\n0x6ff098"]
    BB97["Block 97\n0x6fed00\n0x6fed00"]
    BB98["Block 98\n0x6fed04\n0x6fed18"]
    BB99["Block 99\n0x6ff2dc\n0x6ff2f0"]
    BB100["Block 100\n0x6ff2f4\n0x6ff2f8"]
    BB101["Block 101\n0x6ff2fc\n0x6ff304"]
    BB102["Block 102\n0x6ff308\n0x6ff308"]
    BB103["Block 103\n0x6ff30c\n0x6ff31c"]
    BB104["Block 104\n0x6ff320\n0x6ff324"]
    BB105["Block 105\n0x6ff328\n0x6ff328"]
    BB106["Block 106\n0x6ff32c\n0x6ff334"]
    BB107["Block 107\n0x6ff338\n0x6ff348"]
    BB108["Block 108\n0x6ff34c\n0x6ff370"]
    BB109["Block 109\n0x6ff374\n0x6ff380"]
    BB110["Block 110\n0x6feb24\n0x6ff3c8"]
    BB111["Block 111\n0x6feb24\n0x6feb40"]
    BB112["Block 112\n0x6feb24\n0x6feb40"]
    BB113["Block 113\n0x6ff6c0\n0x6ff6c4"]
    BB114["Block 114\n0x6ff6c8\n0x6ff754"]
    BB115["Block 115\n0x6ff97c\n0x6ff984"]
    BB116["Block 116\n0x6ff988\n0x6ff994"]
    BB117["Block 117\n0x6ff998\n0x6ff9dc"]
    BB118["Block 118\n0x6feb24\n0x6ff760"]
    BB119["Block 119\n0x6ff764\n0x6ff768"]
    BB120["Block 120\n0x6ff76c\n0x6ff774"]
    BB121["Block 121\n0x6ff778\n0x6ff784"]
    BB122["Block 122\n0x6ff788\n0x6ff79c"]
    BB123["Block 123\n0x6ff7a0\n0x6ff7c4"]
    BB124["Block 124\n0x6ff54c\n0x6ff54c"]
    BB125["Block 125\n0x6ff550\n0x6ff554"]
    BB126["Block 126\n0x6ff558\n0x6ff564"]
    BB127["Block 127\n0x6ff568\n0x6ff56c"]
    BB128["Block 128\n0x6ff570\n0x6ff574"]
    BB129["Block 129\n0x6ff578\n0x6ff594"]
    BB130["Block 130\n0x6ff598\n0x6ff5a4"]
    BB131["Block 131\n0x6feb24\n0x6ff5c4"]
    BB132["Block 132\n0x6feb24\n0x6ff084"]
    BB133["Block 133\n0x6febf8\n0x6fec0c"]
    BB134["Block 134\n0x6fec10\n0x6fec14"]
    BB135["Block 135\n0x6fed7c\n0x6fed84"]
    BB136["Block 136\n0x6fed88\n0x6fedb0"]
    BB137["Block 137\n0x6fedb0\n0x6fedb0"]
    BB138["Block 138\n0x6fedb0\n0x6fedc4"]
    BB139["Block 139\n0x6fedc8\n0x6fedd0"]
    BB140["Block 140\n0x6ff514\n0x6ff52c"]
    BB141["Block 141\n0x6fedd4\n0x6fedf0"]
    BB142["Block 142\n0x6feb24\n0x6ff548"]
    BB143["Block 143\n0x6ff180\n0x6ff18c"]
    BB144["Block 144\n0x6ff190\n0x6ff19c"]
    BB145["Block 145\n0x6ff1a0\n0x6ff1b0"]
    BB146["Block 146\n0x6ff1b4\n0x6ff1b8"]
    BB147["Block 147\n0x6ff1bc\n0x6ff1c4"]
    BB148["Block 148\n0x6ff1c8\n0x6ff1d4"]
    BB149["Block 149\n0x6ff1d8\n0x6ff1e8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB4
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB19 -->|"switch case"| BB135
    BB19 -->|"switch case"| BB91
    BB19 -->|"switch case"| BB87
    BB19 -->|"switch case"| BB70
    BB19 -->|"switch case"| BB43
    BB19 -->|"switch case"| BB76
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB25 -->|"fallthrough"| BB76
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB55
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB68
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB67
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB70 -->|"branch false"| BB71
    BB71 -->|"branch false"| BB72
    BB72 -->|"branch false"| BB73
    BB73 -->|"branch false"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB86
    BB77 -->|"branch false"| BB83
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB85 -->|"fallthrough"| BB86
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch true"| BB89
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB133
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB133
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB105
    BB102 -->|"branch false"| BB103
    BB103 -->|"branch false"| BB124
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB124
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB119
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB113
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB113
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB113 -->|"branch false"| BB119
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch true"| BB117
    BB119 -->|"branch false"| BB120
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB123
    BB122 -->|"branch true"| BB123
    BB124 -->|"branch false"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB128
    BB126 -->|"branch false"| BB130
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB128
    BB128 -->|"branch false"| BB129
    BB129 -->|"branch false"| BB130
    BB133 -->|"branch true"| BB134
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB143
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB141
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB145
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB148
    BB148 -->|"branch false"| BB149
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6feaa8 | 0x6fead0 | 0 | 2 |
| 1 | 0x6fead4 | 0x6feb04 | 1 | 4 |
| 2 | 0x6fec18 | 0x6fec20 | 1 | 2 |
| 3 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 4 | 0x6fec24 | 0x6fec34 | 1 | 2 |
| 5 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 6 | 0x6feb08 | 0x6feb40 | 1 | 0 |
| 7 | 0x6feb44 | 0x6feb48 | 1 | 2 |
| 8 | 0x6feb4c | 0x6feb50 | 1 | 2 |
| 9 | 0x6feb54 | 0x6feb6c | 1 | 2 |
| 10 | 0x6fec60 | 0x6fec64 | 1 | 2 |
| 11 | 0x6fec68 | 0x6fec6c | 1 | 2 |
| 12 | 0x6fec70 | 0x6fec74 | 1 | 2 |
| 13 | 0x6fec78 | 0x6fec84 | 1 | 2 |
| 14 | 0x6fec88 | 0x6fecac | 1 | 1 |
| 15 | 0x6fecb0 | 0x6fecc8 | 2 | 2 |
| 16 | 0x6feccc | 0x6fecf4 | 1 | 0 |
| 17 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 18 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 19 | 0x6feb70 | 0x6feb8c | 1 | 13 |
| 20 | 0x6ff060 | 0x6ff064 | 1 | 2 |
| 21 | 0x6ff0ac | 0x6ff0bc | 1 | 2 |
| 22 | 0x6ff0c0 | 0x6ff0e4 | 1 | 2 |
| 23 | 0x6ff0e8 | 0x6ff108 | 1 | 1 |
| 24 | 0x6feb24 | 0x6ff124 | 2 | 0 |
| 25 | 0x6ff030 | 0x6ff03c | 1 | 1 |
| 26 | 0x6feed8 | 0x6feee4 | 1 | 2 |
| 27 | 0x6feee8 | 0x6feef4 | 1 | 2 |
| 28 | 0x6feb24 | 0x6ff3d0 | 1 | 0 |
| 29 | 0x6feef8 | 0x6fef08 | 2 | 2 |
| 30 | 0x6fef0c | 0x6fef10 | 1 | 1 |
| 31 | 0x6fef14 | 0x6fef1c | 2 | 2 |
| 32 | 0x6fef20 | 0x6fef2c | 1 | 2 |
| 33 | 0x6fef30 | 0x6fef40 | 1 | 2 |
| 34 | 0x6fef44 | 0x6fef44 | 3 | 1 |
| 35 | 0x6ff5c8 | 0x6ff5d0 | 1 | 1 |
| 36 | 0x6fef48 | 0x6fef68 | 2 | 2 |
| 37 | 0x6fef6c | 0x6fef8c | 1 | 1 |
| 38 | 0x6fef90 | 0x6fefb0 | 2 | 2 |
| 39 | 0x6fefb0 | 0x6fefb0 | 1 | 1 |
| 40 | 0x6fefb0 | 0x6ff004 | 2 | 2 |
| 41 | 0x6ff008 | 0x6ff010 | 1 | 2 |
| 42 | 0x6ff014 | 0x6ff02c | 1 | 1 |
| 43 | 0x6fee78 | 0x6fee8c | 1 | 2 |
| 44 | 0x6fee90 | 0x6fee98 | 1 | 2 |
| 45 | 0x6fee9c | 0x6feea4 | 1 | 2 |
| 46 | 0x6feea8 | 0x6feeb4 | 1 | 2 |
| 47 | 0x6ff7f0 | 0x6ff804 | 1 | 2 |
| 48 | 0x6ff808 | 0x6ff81c | 1 | 2 |
| 49 | 0x6feeb8 | 0x6feeb8 | 5 | 1 |
| 50 | 0x6ff820 | 0x6ff830 | 2 | 2 |
| 51 | 0x6ff834 | 0x6ff848 | 1 | 2 |
| 52 | 0x6ff84c | 0x6ff858 | 2 | 2 |
| 53 | 0x6ff85c | 0x6ff87c | 1 | 1 |
| 54 | 0x6ff880 | 0x6ff884 | 3 | 1 |
| 55 | 0x6feebc | 0x6feec8 | 2 | 2 |
| 56 | 0x6feecc | 0x6feecc | 1 | 2 |
| 57 | 0x6ff09c | 0x6ff0a0 | 2 | 2 |
| 58 | 0x6ff3d4 | 0x6ff3dc | 1 | 2 |
| 59 | 0x6ff3e0 | 0x6ff3e8 | 1 | 2 |
| 60 | 0x6ff3ec | 0x6ff3f4 | 1 | 2 |
| 61 | 0x6ff4fc | 0x6ff4fc | 3 | 1 |
| 62 | 0x6ff3f8 | 0x6ff3fc | 1 | 2 |
| 63 | 0x6ff400 | 0x6ff4c4 | 1 | 2 |
| 64 | 0x6ff4c8 | 0x6ff4d8 | 1 | 1 |
| 65 | 0x6ff4dc | 0x6ff4f0 | 2 | 1 |
| 66 | 0x6ff4f4 | 0x6ff4f8 | 2 | 1 |
| 67 | 0x6ff0a4 | 0x6ff0a8 | 1 | 1 |
| 68 | 0x6feed0 | 0x6feed4 | 1 | 1 |
| 69 | 0x6feb24 | 0x6ff510 | 4 | 0 |
| 70 | 0x6fee34 | 0x6fee38 | 1 | 2 |
| 71 | 0x6fee3c | 0x6fee40 | 1 | 2 |
| 72 | 0x6fee44 | 0x6fee4c | 1 | 2 |
| 73 | 0x6fee50 | 0x6fee54 | 1 | 2 |
| 74 | 0x6feb24 | 0x6fee74 | 1 | 0 |
| 75 | 0x6ff5d4 | 0x6ff5dc | 1 | 2 |
| 76 | 0x6ff040 | 0x6ff050 | 3 | 1 |
| 77 | 0x6ff5e0 | 0x6ff5e8 | 1 | 2 |
| 78 | 0x6ff5ec | 0x6ff630 | 1 | 2 |
| 79 | 0x6ff634 | 0x6ff63c | 1 | 2 |
| 80 | 0x6ff894 | 0x6ff920 | 2 | 1 |
| 81 | 0x6ff640 | 0x6ff6bc | 1 | 1 |
| 82 | 0x6ff924 | 0x6ff93c | 2 | 1 |
| 83 | 0x6ff940 | 0x6ff954 | 2 | 2 |
| 84 | 0x6feb24 | 0x6ff96c | 1 | 0 |
| 85 | 0x6ff970 | 0x6ff978 | 1 | 1 |
| 86 | 0x6ff054 | 0x6ff05c | 2 | 1 |
| 87 | 0x6fedf4 | 0x6fedf8 | 1 | 2 |
| 88 | 0x6fedfc | 0x6fee04 | 1 | 2 |
| 89 | 0x6fee08 | 0x6fee0c | 1 | 1 |
| 90 | 0x6feb24 | 0x6fee30 | 3 | 0 |
| 91 | 0x6feb90 | 0x6feb98 | 1 | 2 |
| 92 | 0x6feb9c | 0x6febc0 | 1 | 2 |
| 93 | 0x6febc4 | 0x6febcc | 2 | 2 |
| 94 | 0x6febd0 | 0x6febf4 | 1 | 2 |
| 95 | 0x6fecf8 | 0x6fecfc | 2 | 2 |
| 96 | 0x6ff088 | 0x6ff098 | 1 | 1 |
| 97 | 0x6fed00 | 0x6fed00 | 1 | 2 |
| 98 | 0x6fed04 | 0x6fed18 | 1 | 2 |
| 99 | 0x6ff2dc | 0x6ff2f0 | 2 | 2 |
| 100 | 0x6ff2f4 | 0x6ff2f8 | 1 | 1 |
| 101 | 0x6ff2fc | 0x6ff304 | 2 | 2 |
| 102 | 0x6ff308 | 0x6ff308 | 1 | 2 |
| 103 | 0x6ff30c | 0x6ff31c | 1 | 2 |
| 104 | 0x6ff320 | 0x6ff324 | 1 | 2 |
| 105 | 0x6ff328 | 0x6ff328 | 2 | 2 |
| 106 | 0x6ff32c | 0x6ff334 | 1 | 2 |
| 107 | 0x6ff338 | 0x6ff348 | 1 | 2 |
| 108 | 0x6ff34c | 0x6ff370 | 1 | 2 |
| 109 | 0x6ff374 | 0x6ff380 | 1 | 2 |
| 110 | 0x6feb24 | 0x6ff3c8 | 1 | 0 |
| 111 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 112 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 113 | 0x6ff6c0 | 0x6ff6c4 | 2 | 2 |
| 114 | 0x6ff6c8 | 0x6ff754 | 1 | 2 |
| 115 | 0x6ff97c | 0x6ff984 | 1 | 2 |
| 116 | 0x6ff988 | 0x6ff994 | 1 | 2 |
| 117 | 0x6ff998 | 0x6ff9dc | 1 | 1 |
| 118 | 0x6feb24 | 0x6ff760 | 4 | 0 |
| 119 | 0x6ff764 | 0x6ff768 | 2 | 2 |
| 120 | 0x6ff76c | 0x6ff774 | 1 | 2 |
| 121 | 0x6ff778 | 0x6ff784 | 1 | 2 |
| 122 | 0x6ff788 | 0x6ff79c | 1 | 2 |
| 123 | 0x6ff7a0 | 0x6ff7c4 | 2 | 1 |
| 124 | 0x6ff54c | 0x6ff54c | 2 | 2 |
| 125 | 0x6ff550 | 0x6ff554 | 1 | 2 |
| 126 | 0x6ff558 | 0x6ff564 | 1 | 2 |
| 127 | 0x6ff568 | 0x6ff56c | 1 | 2 |
| 128 | 0x6ff570 | 0x6ff574 | 2 | 2 |
| 129 | 0x6ff578 | 0x6ff594 | 1 | 2 |
| 130 | 0x6ff598 | 0x6ff5a4 | 2 | 2 |
| 131 | 0x6feb24 | 0x6ff5c4 | 1 | 0 |
| 132 | 0x6feb24 | 0x6ff084 | 8 | 0 |
| 133 | 0x6febf8 | 0x6fec0c | 2 | 2 |
| 134 | 0x6fec10 | 0x6fec14 | 1 | 1 |
| 135 | 0x6fed7c | 0x6fed84 | 1 | 2 |
| 136 | 0x6fed88 | 0x6fedb0 | 1 | 2 |
| 137 | 0x6fedb0 | 0x6fedb0 | 1 | 1 |
| 138 | 0x6fedb0 | 0x6fedc4 | 2 | 2 |
| 139 | 0x6fedc8 | 0x6fedd0 | 1 | 2 |
| 140 | 0x6ff514 | 0x6ff52c | 1 | 1 |
| 141 | 0x6fedd4 | 0x6fedf0 | 1 | 1 |
| 142 | 0x6feb24 | 0x6ff548 | 2 | 0 |
| 143 | 0x6ff180 | 0x6ff18c | 1 | 2 |
| 144 | 0x6ff190 | 0x6ff19c | 1 | 2 |
| 145 | 0x6ff1a0 | 0x6ff1b0 | 2 | 2 |
| 146 | 0x6ff1b4 | 0x6ff1b8 | 1 | 1 |
| 147 | 0x6ff1bc | 0x6ff1c4 | 2 | 2 |
| 148 | 0x6ff1c8 | 0x6ff1d4 | 1 | 2 |
| 149 | 0x6ff1d8 | 0x6ff1e8 | 1 | 2 |
| 150 | 0x6ff1ec | 0x6ff1ec | 3 | 1 |
| 151 | 0x6ff888 | 0x6ff890 | 1 | 1 |
| 152 | 0x6ff1f0 | 0x6ff210 | 2 | 2 |
| 153 | 0x6ff214 | 0x6ff234 | 1 | 1 |
| 154 | 0x6ff238 | 0x6ff258 | 2 | 2 |
| 155 | 0x6ff258 | 0x6ff258 | 1 | 1 |
| 156 | 0x6ff258 | 0x6ff2ac | 2 | 2 |
| 157 | 0x6ff2b0 | 0x6ff2b8 | 1 | 2 |
| 158 | 0x6ff7c8 | 0x6ff7e0 | 1 | 1 |
| 159 | 0x6feb24 | 0x6ff7ec | 2 | 0 |
| 160 | 0x6feb24 | 0x6ff2d4 | 5 | 0 |
| 161 | 0x6feb24 | 0x6feb40 | 3 | 0 |
| 162 | 0x6fed20 | 0x6fed24 | 1 | 2 |
| 163 | 0x6fed28 | 0x6fed2c | 1 | 2 |
| 164 | 0x6fed30 | 0x6fed3c | 1 | 2 |
| 165 | 0x6feb24 | 0x6ff17c | 2 | 0 |
| 166 | 0x6fed40 | 0x6fed6c | 1 | 2 |
| 167 | 0x6feb24 | 0x6fed78 | 1 | 0 |
| 168 | 0x6feb24 | 0x6feb40 | 1 | 0 |
| 169 | 0x6fec38 | 0x6fec38 | 19 | 1 |
| 170 | 0x6fec3c | 0x6fec5c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 164 | **Edges:** 277

```mermaid
flowchart TD
    BB0["Block 0\n0x6feaa8\n0x6fead3"]
    BB1["Block 1\n0x6fead4\n0x6feaf3"]
    BB2["Block 2\n0x6feaf4\n0x6feb03"]
    BB3["Block 3\n0x6feb04\n0x6feb07"]
    BB4["Block 4\n0x6feb08\n0x6feb23"]
    BB5["Block 5\n0x6feb24\n0x6feb43"]
    BB6["Block 6\n0x6feb44\n0x6feb4b"]
    BB7["Block 7\n0x6feb4c\n0x6feb53"]
    BB8["Block 8\n0x6feb54\n0x6feb6f"]
    BB9["Block 9\n0x6feb70\n0x6feb7b"]
    BB10["Block 10\n0x6feb7c\n0x6feb8b"]
    BB11["Block 11\n0x6feb8c\n0x6feb8f"]
    BB12["Block 12\n0x6feb90\n0x6feb9b"]
    BB13["Block 13\n0x6feb9c\n0x6febc3"]
    BB14["Block 14\n0x6febc4\n0x6febcf"]
    BB15["Block 15\n0x6febd0\n0x6febf7"]
    BB16["Block 16\n0x6febf8\n0x6fec0f"]
    BB17["Block 17\n0x6fec10\n0x6fec17"]
    BB18["Block 18\n0x6fec18\n0x6fec23"]
    BB19["Block 19\n0x6fec24\n0x6fec37"]
    BB20["Block 20\n0x6fec38\n0x6fec3b"]
    BB21["Block 21\n0x6fec3c\n0x6fec5f"]
    BB22["Block 22\n0x6fec60\n0x6fec67"]
    BB23["Block 23\n0x6fec68\n0x6fec6f"]
    BB24["Block 24\n0x6fec70\n0x6fec77"]
    BB25["Block 25\n0x6fec78\n0x6fec87"]
    BB26["Block 26\n0x6fec88\n0x6fecaf"]
    BB27["Block 27\n0x6fecb0\n0x6feccb"]
    BB28["Block 28\n0x6feccc\n0x6fecf7"]
    BB29["Block 29\n0x6fecf8\n0x6fecff"]
    BB30["Block 30\n0x6fed00\n0x6fed03"]
    BB31["Block 31\n0x6fed04\n0x6fed1b"]
    BB32["Block 32\n0x6fed1c\n0x6fed1f"]
    BB33["Block 33\n0x6fed20\n0x6fed27"]
    BB34["Block 34\n0x6fed28\n0x6fed2f"]
    BB35["Block 35\n0x6fed30\n0x6fed3f"]
    BB36["Block 36\n0x6fed40\n0x6fed6f"]
    BB37["Block 37\n0x6fed70\n0x6fed7b"]
    BB38["Block 38\n0x6fed7c\n0x6fed87"]
    BB39["Block 39\n0x6fed88\n0x6fedc7"]
    BB40["Block 40\n0x6fedc8\n0x6fedd3"]
    BB41["Block 41\n0x6fedd4\n0x6fedf3"]
    BB42["Block 42\n0x6fedf4\n0x6fedfb"]
    BB43["Block 43\n0x6fedfc\n0x6fee07"]
    BB44["Block 44\n0x6fee08\n0x6fee0f"]
    BB45["Block 45\n0x6fee10\n0x6fee33"]
    BB46["Block 46\n0x6fee34\n0x6fee3b"]
    BB47["Block 47\n0x6fee3c\n0x6fee43"]
    BB48["Block 48\n0x6fee44\n0x6fee4f"]
    BB49["Block 49\n0x6fee50\n0x6fee57"]
    BB50["Block 50\n0x6fee58\n0x6fee77"]
    BB51["Block 51\n0x6fee78\n0x6fee8f"]
    BB52["Block 52\n0x6fee90\n0x6fee9b"]
    BB53["Block 53\n0x6fee9c\n0x6feea7"]
    BB54["Block 54\n0x6feea8\n0x6feeb7"]
    BB55["Block 55\n0x6feeb8\n0x6feebb"]
    BB56["Block 56\n0x6feebc\n0x6feecb"]
    BB57["Block 57\n0x6feecc\n0x6feecf"]
    BB58["Block 58\n0x6feed0\n0x6feed7"]
    BB59["Block 59\n0x6feed8\n0x6feee7"]
    BB60["Block 60\n0x6feee8\n0x6feef7"]
    BB61["Block 61\n0x6feef8\n0x6fef0b"]
    BB62["Block 62\n0x6fef0c\n0x6fef13"]
    BB63["Block 63\n0x6fef14\n0x6fef1f"]
    BB64["Block 64\n0x6fef20\n0x6fef2f"]
    BB65["Block 65\n0x6fef30\n0x6fef43"]
    BB66["Block 66\n0x6fef44\n0x6fef47"]
    BB67["Block 67\n0x6fef48\n0x6fef6b"]
    BB68["Block 68\n0x6fef6c\n0x6fef8f"]
    BB69["Block 69\n0x6fef90\n0x6ff007"]
    BB70["Block 70\n0x6ff008\n0x6ff013"]
    BB71["Block 71\n0x6ff014\n0x6ff02f"]
    BB72["Block 72\n0x6ff030\n0x6ff03f"]
    BB73["Block 73\n0x6ff040\n0x6ff053"]
    BB74["Block 74\n0x6ff054\n0x6ff05f"]
    BB75["Block 75\n0x6ff060\n0x6ff067"]
    BB76["Block 76\n0x6ff068\n0x6ff087"]
    BB77["Block 77\n0x6ff088\n0x6ff09b"]
    BB78["Block 78\n0x6ff09c\n0x6ff0a3"]
    BB79["Block 79\n0x6ff0a4\n0x6ff0ab"]
    BB80["Block 80\n0x6ff0ac\n0x6ff0bf"]
    BB81["Block 81\n0x6ff0c0\n0x6ff0e7"]
    BB82["Block 82\n0x6ff0e8\n0x6ff10b"]
    BB83["Block 83\n0x6ff10c\n0x6ff127"]
    BB84["Block 84\n0x6ff128\n0x6ff17f"]
    BB85["Block 85\n0x6ff180\n0x6ff18f"]
    BB86["Block 86\n0x6ff190\n0x6ff19f"]
    BB87["Block 87\n0x6ff1a0\n0x6ff1b3"]
    BB88["Block 88\n0x6ff1b4\n0x6ff1bb"]
    BB89["Block 89\n0x6ff1bc\n0x6ff1c7"]
    BB90["Block 90\n0x6ff1c8\n0x6ff1d7"]
    BB91["Block 91\n0x6ff1d8\n0x6ff1eb"]
    BB92["Block 92\n0x6ff1ec\n0x6ff1ef"]
    BB93["Block 93\n0x6ff1f0\n0x6ff213"]
    BB94["Block 94\n0x6ff214\n0x6ff237"]
    BB95["Block 95\n0x6ff238\n0x6ff2af"]
    BB96["Block 96\n0x6ff2b0\n0x6ff2bb"]
    BB97["Block 97\n0x6ff2bc\n0x6ff2d7"]
    BB98["Block 98\n0x6ff2d8\n0x6ff2db"]
    BB99["Block 99\n0x6ff2dc\n0x6ff2f3"]
    BB100["Block 100\n0x6ff2f4\n0x6ff2fb"]
    BB101["Block 101\n0x6ff2fc\n0x6ff307"]
    BB102["Block 102\n0x6ff308\n0x6ff30b"]
    BB103["Block 103\n0x6ff30c\n0x6ff31f"]
    BB104["Block 104\n0x6ff320\n0x6ff327"]
    BB105["Block 105\n0x6ff328\n0x6ff32b"]
    BB106["Block 106\n0x6ff32c\n0x6ff337"]
    BB107["Block 107\n0x6ff338\n0x6ff34b"]
    BB108["Block 108\n0x6ff34c\n0x6ff373"]
    BB109["Block 109\n0x6ff374\n0x6ff383"]
    BB110["Block 110\n0x6ff384\n0x6ff3cb"]
    BB111["Block 111\n0x6ff3cc\n0x6ff3d3"]
    BB112["Block 112\n0x6ff3d4\n0x6ff3df"]
    BB113["Block 113\n0x6ff3e0\n0x6ff3eb"]
    BB114["Block 114\n0x6ff3ec\n0x6ff3f7"]
    BB115["Block 115\n0x6ff3f8\n0x6ff3ff"]
    BB116["Block 116\n0x6ff400\n0x6ff4c7"]
    BB117["Block 117\n0x6ff4c8\n0x6ff4db"]
    BB118["Block 118\n0x6ff4dc\n0x6ff4f3"]
    BB119["Block 119\n0x6ff4f4\n0x6ff4fb"]
    BB120["Block 120\n0x6ff4fc\n0x6ff4ff"]
    BB121["Block 121\n0x6ff500\n0x6ff513"]
    BB122["Block 122\n0x6ff514\n0x6ff52f"]
    BB123["Block 123\n0x6ff530\n0x6ff54b"]
    BB124["Block 124\n0x6ff54c\n0x6ff54f"]
    BB125["Block 125\n0x6ff550\n0x6ff557"]
    BB126["Block 126\n0x6ff558\n0x6ff567"]
    BB127["Block 127\n0x6ff568\n0x6ff56f"]
    BB128["Block 128\n0x6ff570\n0x6ff577"]
    BB129["Block 129\n0x6ff578\n0x6ff597"]
    BB130["Block 130\n0x6ff598\n0x6ff5a7"]
    BB131["Block 131\n0x6ff5a8\n0x6ff5c7"]
    BB132["Block 132\n0x6ff5c8\n0x6ff5d3"]
    BB133["Block 133\n0x6ff5d4\n0x6ff5df"]
    BB134["Block 134\n0x6ff5e0\n0x6ff5eb"]
    BB135["Block 135\n0x6ff5ec\n0x6ff633"]
    BB136["Block 136\n0x6ff634\n0x6ff63f"]
    BB137["Block 137\n0x6ff640\n0x6ff6bf"]
    BB138["Block 138\n0x6ff6c0\n0x6ff6c7"]
    BB139["Block 139\n0x6ff6c8\n0x6ff757"]
    BB140["Block 140\n0x6ff758\n0x6ff763"]
    BB141["Block 141\n0x6ff764\n0x6ff76b"]
    BB142["Block 142\n0x6ff76c\n0x6ff777"]
    BB143["Block 143\n0x6ff778\n0x6ff787"]
    BB144["Block 144\n0x6ff788\n0x6ff79f"]
    BB145["Block 145\n0x6ff7a0\n0x6ff7c7"]
    BB146["Block 146\n0x6ff7c8\n0x6ff7e3"]
    BB147["Block 147\n0x6ff7e4\n0x6ff7ef"]
    BB148["Block 148\n0x6ff7f0\n0x6ff807"]
    BB149["Block 149\n0x6ff808\n0x6ff81f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB33
    BB11 -->|"COMPUTED JUMP"| BB5
    BB11 -->|"COMPUTED JUMP"| BB20
    BB11 -->|"COMPUTED JUMP"| BB38
    BB11 -->|"COMPUTED JUMP"| BB97
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB42
    BB11 -->|"COMPUTED JUMP"| BB46
    BB11 -->|"COMPUTED JUMP"| BB51
    BB11 -->|"COMPUTED JUMP"| BB73
    BB11 -->|"COMPUTED JUMP"| BB59
    BB11 -->|"COMPUTED JUMP"| BB72
    BB11 -->|"COMPUTED JUMP"| BB75
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB5
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB5
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB77
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB98
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB76
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB99
    BB33 -->|"CONDITIONAL JUMP"| BB20
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB84
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB84
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB5
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB5
    BB38 -->|"CONDITIONAL JUMP"| BB20
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB85
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB122
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB123
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB5
    BB46 -->|"CONDITIONAL JUMP"| BB20
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB20
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB20
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB133
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB5
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB148
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB78
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB78
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB121
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB111
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB132
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB97
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB97
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB147
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB5
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB5
    BB77 -->|"UNCONDITIONAL JUMP"| BB21
    BB78 -->|"CONDITIONAL JUMP"| BB112
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB121
    BB80 -->|"CONDITIONAL JUMP"| BB20
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB5
    BB84 -->|"UNCONDITIONAL JUMP"| BB5
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB20
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB146
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB5
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB105
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB76
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB124
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB124
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB141
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB138
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB138
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB5
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB5
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB5
    BB111 -->|"UNCONDITIONAL JUMP"| BB5
    BB112 -->|"CONDITIONAL JUMP"| BB120
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB120
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB120
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB119
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB121
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB5
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"UNCONDITIONAL JUMP"| BB5
    BB124 -->|"CONDITIONAL JUMP"| BB76
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB130
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB76
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB76
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB76
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB20
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB5
    BB132 -->|"UNCONDITIONAL JUMP"| BB67
    BB133 -->|"CONDITIONAL JUMP"| BB73
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB138 -->|"CONDITIONAL JUMP"| BB141
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB5
    BB141 -->|"CONDITIONAL JUMP"| BB76
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB20
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB145
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB20
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"UNCONDITIONAL JUMP"| BB20
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"UNCONDITIONAL JUMP"| BB5
    BB148 -->|"FALL THROUGH"| BB149
    BB149 -->|"CONDITIONAL JUMP"| BB55
    MORE["... 14 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6feaa8 | 0x6fead3 | 11 |
| 1 | 0x6fead4 | 0x6feaf3 | 8 |
| 2 | 0x6feaf4 | 0x6feb03 | 4 |
| 3 | 0x6feb04 | 0x6feb07 | 1 |
| 4 | 0x6feb08 | 0x6feb23 | 7 |
| 5 | 0x6feb24 | 0x6feb43 | 8 |
| 6 | 0x6feb44 | 0x6feb4b | 2 |
| 7 | 0x6feb4c | 0x6feb53 | 2 |
| 8 | 0x6feb54 | 0x6feb6f | 7 |
| 9 | 0x6feb70 | 0x6feb7b | 3 |
| 10 | 0x6feb7c | 0x6feb8b | 4 |
| 11 | 0x6feb8c | 0x6feb8f | 1 |
| 12 | 0x6feb90 | 0x6feb9b | 3 |
| 13 | 0x6feb9c | 0x6febc3 | 10 |
| 14 | 0x6febc4 | 0x6febcf | 3 |
| 15 | 0x6febd0 | 0x6febf7 | 10 |
| 16 | 0x6febf8 | 0x6fec0f | 6 |
| 17 | 0x6fec10 | 0x6fec17 | 2 |
| 18 | 0x6fec18 | 0x6fec23 | 3 |
| 19 | 0x6fec24 | 0x6fec37 | 5 |
| 20 | 0x6fec38 | 0x6fec3b | 1 |
| 21 | 0x6fec3c | 0x6fec5f | 9 |
| 22 | 0x6fec60 | 0x6fec67 | 2 |
| 23 | 0x6fec68 | 0x6fec6f | 2 |
| 24 | 0x6fec70 | 0x6fec77 | 2 |
| 25 | 0x6fec78 | 0x6fec87 | 4 |
| 26 | 0x6fec88 | 0x6fecaf | 10 |
| 27 | 0x6fecb0 | 0x6feccb | 7 |
| 28 | 0x6feccc | 0x6fecf7 | 11 |
| 29 | 0x6fecf8 | 0x6fecff | 2 |
| 30 | 0x6fed00 | 0x6fed03 | 1 |
| 31 | 0x6fed04 | 0x6fed1b | 6 |
| 32 | 0x6fed1c | 0x6fed1f | 1 |
| 33 | 0x6fed20 | 0x6fed27 | 2 |
| 34 | 0x6fed28 | 0x6fed2f | 2 |
| 35 | 0x6fed30 | 0x6fed3f | 4 |
| 36 | 0x6fed40 | 0x6fed6f | 12 |
| 37 | 0x6fed70 | 0x6fed7b | 3 |
| 38 | 0x6fed7c | 0x6fed87 | 3 |
| 39 | 0x6fed88 | 0x6fedc7 | 16 |
| 40 | 0x6fedc8 | 0x6fedd3 | 3 |
| 41 | 0x6fedd4 | 0x6fedf3 | 8 |
| 42 | 0x6fedf4 | 0x6fedfb | 2 |
| 43 | 0x6fedfc | 0x6fee07 | 3 |
| 44 | 0x6fee08 | 0x6fee0f | 2 |
| 45 | 0x6fee10 | 0x6fee33 | 9 |
| 46 | 0x6fee34 | 0x6fee3b | 2 |
| 47 | 0x6fee3c | 0x6fee43 | 2 |
| 48 | 0x6fee44 | 0x6fee4f | 3 |
| 49 | 0x6fee50 | 0x6fee57 | 2 |
| 50 | 0x6fee58 | 0x6fee77 | 8 |
| 51 | 0x6fee78 | 0x6fee8f | 6 |
| 52 | 0x6fee90 | 0x6fee9b | 3 |
| 53 | 0x6fee9c | 0x6feea7 | 3 |
| 54 | 0x6feea8 | 0x6feeb7 | 4 |
| 55 | 0x6feeb8 | 0x6feebb | 1 |
| 56 | 0x6feebc | 0x6feecb | 4 |
| 57 | 0x6feecc | 0x6feecf | 1 |
| 58 | 0x6feed0 | 0x6feed7 | 2 |
| 59 | 0x6feed8 | 0x6feee7 | 4 |
| 60 | 0x6feee8 | 0x6feef7 | 4 |
| 61 | 0x6feef8 | 0x6fef0b | 5 |
| 62 | 0x6fef0c | 0x6fef13 | 2 |
| 63 | 0x6fef14 | 0x6fef1f | 3 |
| 64 | 0x6fef20 | 0x6fef2f | 4 |
| 65 | 0x6fef30 | 0x6fef43 | 5 |
| 66 | 0x6fef44 | 0x6fef47 | 1 |
| 67 | 0x6fef48 | 0x6fef6b | 9 |
| 68 | 0x6fef6c | 0x6fef8f | 9 |
| 69 | 0x6fef90 | 0x6ff007 | 30 |
| 70 | 0x6ff008 | 0x6ff013 | 3 |
| 71 | 0x6ff014 | 0x6ff02f | 7 |
| 72 | 0x6ff030 | 0x6ff03f | 4 |
| 73 | 0x6ff040 | 0x6ff053 | 5 |
| 74 | 0x6ff054 | 0x6ff05f | 3 |
| 75 | 0x6ff060 | 0x6ff067 | 2 |
| 76 | 0x6ff068 | 0x6ff087 | 8 |
| 77 | 0x6ff088 | 0x6ff09b | 5 |
| 78 | 0x6ff09c | 0x6ff0a3 | 2 |
| 79 | 0x6ff0a4 | 0x6ff0ab | 2 |
| 80 | 0x6ff0ac | 0x6ff0bf | 5 |
| 81 | 0x6ff0c0 | 0x6ff0e7 | 10 |
| 82 | 0x6ff0e8 | 0x6ff10b | 9 |
| 83 | 0x6ff10c | 0x6ff127 | 7 |
| 84 | 0x6ff128 | 0x6ff17f | 22 |
| 85 | 0x6ff180 | 0x6ff18f | 4 |
| 86 | 0x6ff190 | 0x6ff19f | 4 |
| 87 | 0x6ff1a0 | 0x6ff1b3 | 5 |
| 88 | 0x6ff1b4 | 0x6ff1bb | 2 |
| 89 | 0x6ff1bc | 0x6ff1c7 | 3 |
| 90 | 0x6ff1c8 | 0x6ff1d7 | 4 |
| 91 | 0x6ff1d8 | 0x6ff1eb | 5 |
| 92 | 0x6ff1ec | 0x6ff1ef | 1 |
| 93 | 0x6ff1f0 | 0x6ff213 | 9 |
| 94 | 0x6ff214 | 0x6ff237 | 9 |
| 95 | 0x6ff238 | 0x6ff2af | 30 |
| 96 | 0x6ff2b0 | 0x6ff2bb | 3 |
| 97 | 0x6ff2bc | 0x6ff2d7 | 7 |
| 98 | 0x6ff2d8 | 0x6ff2db | 1 |
| 99 | 0x6ff2dc | 0x6ff2f3 | 6 |
| 100 | 0x6ff2f4 | 0x6ff2fb | 2 |
| 101 | 0x6ff2fc | 0x6ff307 | 3 |
| 102 | 0x6ff308 | 0x6ff30b | 1 |
| 103 | 0x6ff30c | 0x6ff31f | 5 |
| 104 | 0x6ff320 | 0x6ff327 | 2 |
| 105 | 0x6ff328 | 0x6ff32b | 1 |
| 106 | 0x6ff32c | 0x6ff337 | 3 |
| 107 | 0x6ff338 | 0x6ff34b | 5 |
| 108 | 0x6ff34c | 0x6ff373 | 10 |
| 109 | 0x6ff374 | 0x6ff383 | 4 |
| 110 | 0x6ff384 | 0x6ff3cb | 18 |
| 111 | 0x6ff3cc | 0x6ff3d3 | 2 |
| 112 | 0x6ff3d4 | 0x6ff3df | 3 |
| 113 | 0x6ff3e0 | 0x6ff3eb | 3 |
| 114 | 0x6ff3ec | 0x6ff3f7 | 3 |
| 115 | 0x6ff3f8 | 0x6ff3ff | 2 |
| 116 | 0x6ff400 | 0x6ff4c7 | 50 |
| 117 | 0x6ff4c8 | 0x6ff4db | 5 |
| 118 | 0x6ff4dc | 0x6ff4f3 | 6 |
| 119 | 0x6ff4f4 | 0x6ff4fb | 2 |
| 120 | 0x6ff4fc | 0x6ff4ff | 1 |
| 121 | 0x6ff500 | 0x6ff513 | 5 |
| 122 | 0x6ff514 | 0x6ff52f | 7 |
| 123 | 0x6ff530 | 0x6ff54b | 7 |
| 124 | 0x6ff54c | 0x6ff54f | 1 |
| 125 | 0x6ff550 | 0x6ff557 | 2 |
| 126 | 0x6ff558 | 0x6ff567 | 4 |
| 127 | 0x6ff568 | 0x6ff56f | 2 |
| 128 | 0x6ff570 | 0x6ff577 | 2 |
| 129 | 0x6ff578 | 0x6ff597 | 8 |
| 130 | 0x6ff598 | 0x6ff5a7 | 4 |
| 131 | 0x6ff5a8 | 0x6ff5c7 | 8 |
| 132 | 0x6ff5c8 | 0x6ff5d3 | 3 |
| 133 | 0x6ff5d4 | 0x6ff5df | 3 |
| 134 | 0x6ff5e0 | 0x6ff5eb | 3 |
| 135 | 0x6ff5ec | 0x6ff633 | 18 |
| 136 | 0x6ff634 | 0x6ff63f | 3 |
| 137 | 0x6ff640 | 0x6ff6bf | 32 |
| 138 | 0x6ff6c0 | 0x6ff6c7 | 2 |
| 139 | 0x6ff6c8 | 0x6ff757 | 36 |
| 140 | 0x6ff758 | 0x6ff763 | 3 |
| 141 | 0x6ff764 | 0x6ff76b | 2 |
| 142 | 0x6ff76c | 0x6ff777 | 3 |
| 143 | 0x6ff778 | 0x6ff787 | 4 |
| 144 | 0x6ff788 | 0x6ff79f | 6 |
| 145 | 0x6ff7a0 | 0x6ff7c7 | 10 |
| 146 | 0x6ff7c8 | 0x6ff7e3 | 7 |
| 147 | 0x6ff7e4 | 0x6ff7ef | 3 |
| 148 | 0x6ff7f0 | 0x6ff807 | 6 |
| 149 | 0x6ff808 | 0x6ff81f | 6 |
| 150 | 0x6ff820 | 0x6ff833 | 5 |
| 151 | 0x6ff834 | 0x6ff84b | 6 |
| 152 | 0x6ff84c | 0x6ff85b | 4 |
| 153 | 0x6ff85c | 0x6ff87f | 9 |
| 154 | 0x6ff880 | 0x6ff887 | 2 |
| 155 | 0x6ff888 | 0x6ff893 | 3 |
| 156 | 0x6ff894 | 0x6ff923 | 36 |
| 157 | 0x6ff924 | 0x6ff93f | 7 |
| 158 | 0x6ff940 | 0x6ff957 | 6 |
| 159 | 0x6ff958 | 0x6ff96f | 6 |
| 160 | 0x6ff970 | 0x6ff97b | 3 |
| 161 | 0x6ff97c | 0x6ff987 | 3 |
| 162 | 0x6ff988 | 0x6ff997 | 4 |
| 163 | 0x6ff998 | 0x6ff9df | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 9 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 19 | 25 |
| 19 | 26 |
| 26 | 27 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 33 | 35 |
| 31 | 36 |
| 36 | 37 |
| 36 | 38 |
| 40 | 41 |
| 41 | 42 |
| 19 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 43 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 50 | 54 |
| 43 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 66 |
| 57 | 67 |
| 56 | 68 |
| 19 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 75 |
| 19 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 79 | 81 |
| 78 | 82 |
| 77 | 83 |
| 83 | 85 |
| 19 | 86 |
| 19 | 87 |
| 87 | 88 |
| 88 | 89 |
| 19 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 101 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 106 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 105 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 103 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 125 | 128 |
| 128 | 129 |
| 125 | 130 |
| 91 | 133 |
| 133 | 134 |
| 19 | 135 |
| 135 | 136 |
| 138 | 139 |
| 139 | 140 |
| 139 | 141 |
| 138 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 145 | 147 |
| 147 | 148 |
| 148 | 149 |
| 147 | 150 |
| 149 | 151 |
| 147 | 152 |
| 152 | 153 |
| 152 | 154 |
| 156 | 157 |
| 157 | 158 |
| 19 | 162 |
| 162 | 163 |
| 163 | 164 |
| 164 | 166 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 4 | 0..3 | 169, 168, 6, 2 | out_edges=4 |
| cfg_multiway | 19 | — | 13 | 0..12 | 162, 168, 169, 135, 168, 91, 87, 70, 43, 76, 26, 25, 20 | out_edges=13 |
| jump_table_candidate | 1 | 0x6feb04 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 19 | 0x6feb8c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10001c03 |
| return | ['(const, 0x0, 8)', '(unique, 0x10001c0c |
| return | ['(const, 0x0, 8)', '(unique, 0x10001c34 |
| return | ['(const, 0x0, 8)', '(unique, 0x10001c3c |
| return | ['(const, 0x0, 8)', '(unique, 0x10001bcb |
| return | ['(const, 0x0, 8)', '(unique, 0x10001ae0 |
| return | ['(const, 0x0, 8)', '(unique, 0x10001b73 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10001ad8 |
| return | ['(const, 0x0, 8)', '(unique, 0x100019b0 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10001bf3 |
| return | ['(const, 0x0, 8)', '(unique, 0x100018b0 |
| return | ['(const, 0x0, 8)', '(unique, 0x10001b7b |
| return | ['(const, 0x0, 8)', '(unique, 0x1000186f |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10001887 |
| return | ['(const, 0x0, 8)', '(unique, 0x10001867 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000185f |
| call_arg | callee: (ram, 0x328600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    CreateNextSubTask -->|"call"| IsVehicleHealthy_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateNextSubTask -->|"call"| FindPlayerPed_callee
    SetLastTargetVehicle_callee["SetLastTargetVehicle"]
    CreateNextSubTask -->|"call"| SetLastTargetVehicle_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsCarSlowJackRequired_callee["IsCarSlowJackRequired"]
    CreateNextSubTask -->|"call"| IsCarSlowJackRequired_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    IsCarDoorInUse_callee["IsCarDoorInUse"]
    CreateNextSubTask -->|"call"| IsCarDoorInUse_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    SetMoveState_callee["SetMoveState"]
    CreateNextSubTask -->|"call"| SetMoveState_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    CreateNextSubTask -->|"call"| SetRealMoveAnim_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    CreateNextSubTask -->|"call"| IsVehicleHealthy_callee
    IsPedHealthy_callee["IsPedHealthy"]
    CreateNextSubTask -->|"call"| IsPedHealthy_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    MakeUndraggedPassengerPedsLeaveCar_callee["MakeUndraggedPassengerPedsLeaveCar"]
    CreateNextSubTask -->|"call"| MakeUndraggedPassengerPedsLeaveCar_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    CarHasDoorToClose_callee["CarHasDoorToClose"]
    CreateNextSubTask -->|"call"| CarHasDoorToClose_callee
    IsCarDoorReady_callee["IsCarDoorReady"]
    CreateNextSubTask -->|"call"| IsCarDoorReady_callee
    CarHasPartiallyOpenDoor_callee["CarHasPartiallyOpenDoor"]
    CreateNextSubTask -->|"call"| CarHasPartiallyOpenDoor_callee
    SetVehicleFlags_callee["SetVehicleFlags"]
    CreateNextSubTask -->|"call"| SetVehicleFlags_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    CreateNextSubTask -->|"call"| CarHasDoorToOpen_callee
    CarHasOpenableDoor_callee["CarHasOpenableDoor"]
    CreateNextSubTask -->|"call"| CarHasOpenableDoor_callee
    GetTaskDuck_callee["GetTaskDuck"]
    CreateNextSubTask -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    CreateNextSubTask -->|"call"| GetTaskDuck_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateNextSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator.new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    MakeUndraggedPassengerPedsLeaveCar_callee["MakeUndraggedPassengerPedsLeaveCar"]
    CreateNextSubTask -->|"call"| MakeUndraggedPassengerPedsLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarGetIn_callee["CTaskSimpleCarGetIn"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarGetIn_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleWaitUntilPedIsOutCar_callee["CTaskSimpleWaitUntilPedIsOutCar"]
    CreateNextSubTask -->|"call"| CTaskSimpleWaitUntilPedIsOutCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToCarDoorAndStandStill_callee["CTaskComplexGoToCarDoorAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGoToCarDoorAndStandStill_callee
    IsCarDoorReady_callee["IsCarDoorReady"]
    CreateNextSubTask -->|"call"| IsCarDoorReady_callee
    CarHasPartiallyOpenDoor_callee["CarHasPartiallyOpenDoor"]
    CreateNextSubTask -->|"call"| CarHasPartiallyOpenDoor_callee
    SetVehicleFlags_callee["SetVehicleFlags"]
    CreateNextSubTask -->|"call"| SetVehicleFlags_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    CreateNextSubTask -->|"call"| CarHasDoorToOpen_callee
    CarHasOpenableDoor_callee["CarHasOpenableDoor"]
    CreateNextSubTask -->|"call"| CarHasOpenableDoor_callee
    GetTaskDuck_callee["GetTaskDuck"]
    CreateNextSubTask -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    CreateNextSubTask -->|"call"| GetTaskDuck_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateNextSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator.new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ComputeSlowJackedPed_callee["ComputeSlowJackedPed"]
    CreateNextSubTask -->|"call"| ComputeSlowJackedPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6feae0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6feb0c` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x6feb20` | No | Yes | CTaskSimpleCarSetPedOut |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x6feb4c` | No | Yes | IsVehicleHealthy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6feb60` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6feb94` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6febc8` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fec08` | No | Yes | IsPlayer |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6fec5c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6fec7c` | No | Yes | FindPlayerPed |
| `SetLastTargetVehicle` | `CPlayerInfo` | `0x324cc0` | `0x6fecac` | No | Yes | SetLastTargetVehicle |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6fecc0` | No | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6fecf4` | Yes | No |  |
| `IsCarSlowJackRequired` | `CCarEnterExit` | `0x3283c0` | `0x6fed14` | No | Yes | IsCarSlowJackRequired |
| `operator_new` | `CTask` | `0x32c460` | `0x6fed44` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fed50` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fed74` | No | Yes | RegisterReference |
| `IsCarDoorInUse` | `CCarEnterExit` | `0x324560` | `0x6fedc0` | No | Yes | IsCarDoorInUse |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fedcc` | No | Yes | IsPlayer |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6fede4` | No | Yes | SetMoveState |
| `SetRealMoveAnim` | `CPlayerPed` | `0x327430` | `0x6fedec` | No | Yes | SetRealMoveAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6fee14` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6fee2c` | No | Yes | CTaskSimpleStandStill |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x6fee3c` | No | Yes | IsVehicleHealthy |
| `IsPedHealthy` | `CCarEnterExit` | `0x330f20` | `0x6fee48` | No | Yes | IsPedHealthy |
| `operator_new` | `CTask` | `0x32c460` | `0x6fee5c` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x6fee70` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x32aef0` | `0x6fee84` | No | Yes | MakeUndraggedPassengerPedsLeaveCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fee94` | No | Yes | IsPlayer |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x6feec4` | No | Yes | CarHasDoorToClose |
| `IsCarDoorReady` | `CCarEnterExit` | `0x3256b0` | `0x6feee0` | No | Yes | IsCarDoorReady |
| `CarHasPartiallyOpenDoor` | `CCarEnterExit` | `0x32da90` | `0x6feef0` | No | Yes | CarHasPartiallyOpenDoor |
| `SetVehicleFlags` | `CTaskComplexEnterCar` | `0x6ffa04` | `0x6feefc` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fef18` | No | Yes | IsPlayer |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x6fef28` | No | Yes | CarHasDoorToOpen |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` | `0x6fef3c` | No | Yes | CarHasOpenableDoor |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6fef64` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6fef74` | No | Yes | GetTaskDuck |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fef8c` | Yes | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x6fef98` | No | Yes | GetPositionToOpenCarDoor |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6fefd8` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x6feff0` | No | Yes | CTaskUtilityLineUpPedWithCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff018` | No | Yes | operator_new |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x32aef0` | `0x6ff03c` | No | Yes | MakeUndraggedPassengerPedsLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff044` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x6ff058` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff06c` | No | Yes | operator_new |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x32d3d0` | `0x6ff080` | No | Yes | CTaskSimpleCarGetIn |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff110` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x32ca20` | `0x6ff120` | No | Yes | CTaskSimpleWaitUntilPedIsOutCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff12c` | No | Yes | operator_new |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` | `0x6ff178` | No | Yes | CTaskComplexGoToCarDoorAndStandStill |
| `IsCarDoorReady` | `CCarEnterExit` | `0x3256b0` | `0x6ff188` | No | Yes | IsCarDoorReady |
| `CarHasPartiallyOpenDoor` | `CCarEnterExit` | `0x32da90` | `0x6ff198` | No | Yes | CarHasPartiallyOpenDoor |
| `SetVehicleFlags` | `CTaskComplexEnterCar` | `0x6ffa04` | `0x6ff1a4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ff1c0` | No | Yes | IsPlayer |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x6ff1d0` | No | Yes | CarHasDoorToOpen |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` | `0x6ff1e4` | No | Yes | CarHasOpenableDoor |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ff20c` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ff21c` | No | Yes | GetTaskDuck |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ff234` | Yes | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x6ff240` | No | Yes | GetPositionToOpenCarDoor |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ff280` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x6ff298` | No | Yes | CTaskUtilityLineUpPedWithCar |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ff2cc` | Yes | No |  |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x323f30` | `0x6ff2e4` | No | Yes | ComputeSlowJackedPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ff2f8` | No | Yes | RegisterReference |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6ff314` | No | Yes | AreInSameGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ff330` | No | Yes | IsPlayer |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6ff358` | No | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ff368` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6ff37c` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6ff388` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6ff390` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6ff3b0` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6ff3bc` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6ff3c4` | No | Yes | ~CEventGroupEvent |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x6ff410` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6ff42c` | No | Yes | Add |
| `IsAlive` | `CPed` | `0x326350` | `0x6ff438` | No | Yes | IsAlive |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff450` | No | Yes | operator_new |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6ff464` | No | Yes | ComputeTargetDoorToExit |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ff470` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ff4c0` | No | Yes | RegisterReference |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x6ff4e8` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x6ff4f0` | No | Yes | ~CEventDraggedOutCar |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6ff508` | No | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ff51c` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ff52c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff534` | No | Yes | operator_new |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x322fe0` | `0x6ff544` | No | Yes | CTaskSimpleCarWaitForDoorNotToBeInUse |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6ff560` | No | Yes | IsDriver |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x6ff584` | No | Yes | ComputePassengerIndexFromCarDoor |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x6ff5a0` | No | Yes | CarHasDoorToClose |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff5ac` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x6ff5c0` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x6ff5fc` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6ff618` | No | Yes | Add |
| `IsAlive` | `CPed` | `0x326350` | `0x6ff624` | No | Yes | IsAlive |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff648` | No | Yes | operator_new |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6ff65c` | No | Yes | ComputeTargetDoorToExit |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ff668` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ff6b8` | No | Yes | RegisterReference |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x6ff6d4` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff6e8` | No | Yes | operator_new |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x324a00` | `0x6ff6f8` | No | Yes | CTaskComplexCarSlowBeDraggedOutAndStandUp |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x6ff708` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x6ff728` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6ff740` | No | Yes | Add |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x6ff75c` | No | Yes | ~CEventDraggedOutCar |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff780` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff794` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff7ac` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x6ff7c0` | No | Yes | SetDoorStatus |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff7d0` | No | Yes | operator_new |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x31f450` | `0x6ff7e8` | No | Yes | CTaskSimpleCarAlign |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x6ff7f8` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x6ff810` | No | Yes | GetBrake |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff82c` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff840` | No | Yes | GetDoorStatus |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x6ff854` | No | Yes | CarHasDoorToClose |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x6ff868` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x6ff87c` | No | Yes | SetDoorStatus |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff89c` | No | Yes | operator_new |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6ff8b0` | No | Yes | ComputeTargetDoorToExit |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ff8bc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ff90c` | No | Yes | RegisterReference |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x6ff930` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x6ff938` | No | Yes | ~CEventDraggedOutCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6ff94c` | No | Yes | operator_new |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x325e40` | `0x6ff968` | No | Yes | CTaskSimpleCarShuffle |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ff97c` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6ff990` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6ff99c` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6ff9a4` | No | Yes | CEventEditableResponse |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6ff9c4` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6ff9d0` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6ff9d8` | No | Yes | ~CEventGroupEvent |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805d8` | — | — | INDIRECTION | No | Yes |
| `0x8f1140` | — | — | DATA | No | Yes |
| `0x935e48` | — | — | DATA | No | Yes |
| `0x935ec8` | — | — | DATA | No | Yes |
| `0x935f48` | — | — | DATA | No | Yes |
| `0x935fc8` | — | — | DATA | No | Yes |
| `0x936048` | — | — | DATA | No | Yes |
| `0x9360c8` | — | — | DATA | No | Yes |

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
