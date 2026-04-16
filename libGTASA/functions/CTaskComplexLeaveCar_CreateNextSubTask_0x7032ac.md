# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexLeaveCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7032ac` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 374 |
| **Body Range** | `0x7032ac` .. `0x703883` |

## Function Metadata

**Comment:**

TaskCar.cpp:4971
DWARF DIE: f03fc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7032ac
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CheckDoorsFreeOfPeds @ 0x31c220 | CTaskSimpleCarWaitForDoorNotToBeInUse
 * CALLEE: IsRoomForPedToLeaveCar @ 0x31cf70 | CCarEnterExit
 * CALLEE: PrepareVehicleForPedExit @ 0x703884 | CTaskComplexLeaveCar
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarSlowBeDraggedOut @ 0x32fe50 | CTaskComplexCarSlowBeDraggedOut
 * CALLEE: CreateSubTask @ 0x702fac | CTaskComplexLeaveCar
 * CALLEE: CarHasDoorToClose @ 0x331380 | CCarEnterExit
 * CALLEE: CTaskSimpleCarCloseDoorFromOutside @ 0x321ac0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: CTaskSimpleDie @ 0x322cb0 | CTaskSimpleDie
 * CALLEE: CTaskSimpleCarJumpOut @ 0x321d90 | CTaskSimpleCarJumpOut
 * CALLEE: GetDoorStatus @ 0x327890 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32ffe0 | CDamageManager
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * CALLEE: CTaskSimpleCarGetOut @ 0x3255f0 | CTaskSimpleCarGetOut
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x329a80 | CTaskComplexGetUpAndStandStill
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleCarGetOut * | CTaskSimpleCarGetOut
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4971
   DWARF DIE: f03fc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexLeaveCar::CreateNextSubTask(CTaskComplexLeaveCar *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint32 uVar4;
  CTaskComplexCarSlowBeDraggedOut *this_00;
  CTaskSimpleCarCloseDoorFromOutside *this_01;
  CTaskSimpleCarJumpOut *this_02;
  CTaskUtilityLineUpPedWithCar *pCVar5;
  CTaskSimpleCarGetOut *this_03;
  CTask *pCVar6;
  CVehicle *pCVar7;
  CTaskSimpleDie *this_04;
  RwV3d local_40;
  bool local_24 [4];
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  this_04 = (CTaskSimpleDie *)0x0;
  if (iVar2 < 0x326) {
    if (iVar2 != 0xce) {
      if (iVar2 != 0x2cc) {
        if (iVar2 != 0x2cf) {
          return (CTask *)(CTaskSimpleDie *)0x0;
        }
        if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
          return (CTask *)0x0;
        }
        bVar1 = CVehicle::IsPassenger(pPed->m_pMyVehicle,pPed);
        if ((!bVar1) && (bVar1 = CVehicle::IsDriver(pPed->m_pMyVehicle,pPed), !bVar1)) {
          *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffeff;
          return (CTask *)0x0;
        }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bQuit@[???]
                       Unresolved local var: bool bWait@[???]
                       Begin: inline void ComputeTargetDoor(CTaskComplexLeaveCar * this, CPed *
                       pPed) */
        iVar2 = this->m_iTargetDoor;
        if (iVar2 == 0) {
          iVar2 = CCarEnterExit::ComputeTargetDoorToExit(this->m_pTargetVehicle,pPed);
          this->m_iTargetDoor = iVar2;
        }
        local_40._0_8_ = local_40._0_8_ & 0xffffffffffffff00;
        local_24[0] = false;
        CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds
                  (this->m_pTargetVehicle,iVar2,(bool *)&local_40,local_24);
        if ((this->m_bForceGetOut == false) && (local_24[0] != false)) {
          iVar2 = 0x32a;
        }
        else {
          iVar2 = 0x329;
          if (local_40.x._0_1_ != '\0' && this->m_bForceGetOut == false) {
            iVar2 = 0x516;
          }
        }
        goto LAB_0070383c;
      }
      goto switchD_00703300_caseD_330;
    }
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return (CTask *)0x0;
    }
    goto switchD_00703300_caseD_32f;
  }
  switch(iVar2) {
  case 0x326:
    this->m_dieAnim = ANIM_STD_KO_FRONT;
    break;
  default:
    goto switchD_00703300_caseD_327;
  case 0x329:
    uVar3 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[0x3a])(this->m_pTargetVehicle,0);
    if ((uVar3 & 1) == 0) {
      PrepareVehicleForPedExit(this,pPed);
                    /* Begin: inline void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed
                       * pPed) */
      CPed::SetPedState(pPed,PED_NONE);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_02 = CTask::operator_new(0x40);
      CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut
                (this_02,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      return (CTask *)this_02;
    }
    bVar1 = CCarEnterExit::IsRoomForPedToLeaveCar
                      (this->m_pTargetVehicle,this->m_iTargetDoor,(CVector *)0x0);
    if (bVar1) {
      PrepareVehicleForPedExit(this,pPed);
                    /* Begin: inline void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed
                       * pPed) */
      CPed::SetPedState(pPed,PED_NONE);
      if (this->m_bDie == false) {
        local_40.x = 0.0;
        local_40.y = 0.0;
                    /* Begin: inline void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar *
                       this, CPed * pPed)
                       Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_40.z = 0.0;
        pCVar5 = operator_new(0x1c);
        CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
                  (pCVar5,(CVector *)&local_40,0,0,this->m_iTargetDoor);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this->m_pTaskUtilityLineUpPedWithCar = pCVar5;
        this_03 = CTask::operator_new(0x40);
        CTaskSimpleCarGetOut::CTaskSimpleCarGetOut
                  (this_03,this->m_pTargetVehicle,this->m_iTargetDoor,
                   this->m_pTaskUtilityLineUpPedWithCar);
        return (CTask *)this_03;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x30);
      CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut
                (this_00,this->m_pTargetVehicle,this->m_iTargetDoor,true);
      return (CTask *)this_00;
    }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int iNewTargetDoor@[???]
                       Unresolved local var: bool bPassengerBlocking@[???]
                       Unresolved local var: CPed * pPassenger@[???] */
    switch(this->m_iTargetDoor) {
    case 8:
      pCVar7 = this->m_pTargetVehicle;
      if ((pCVar7->pDriver == (CPed *)0x0) && ((pCVar7->m_nGettingInFlags & 1) == 0)) {
        uVar3 = 10;
        break;
      }
      goto LAB_007037f4;
    case 9:
      pCVar7 = this->m_pTargetVehicle;
      if ((pCVar7->pPassengers[1] != (CPed *)0x0) || ((pCVar7->m_nGettingInFlags >> 1 & 1) != 0))
      goto LAB_007037f4;
      uVar3 = 0xb;
      break;
    case 10:
      pCVar7 = this->m_pTargetVehicle;
      if (((pCVar7->m_baseVehicleType != 9) &&
          ((*(byte *)((long)&pCVar7->pHandling->mFlags + 1) >> 1 & 1) == 0)) &&
         ((pCVar7->pPassengers[0] != (CPed *)0x0 || ((pCVar7->m_nGettingInFlags >> 2 & 1) != 0))))
      goto LAB_007037f4;
      uVar3 = 8;
      break;
    case 0xb:
      pCVar7 = this->m_pTargetVehicle;
      if (((pCVar7->m_baseVehicleType != 9) &&
          ((*(byte *)((long)&pCVar7->pHandling->mFlags + 1) >> 1 & 1) == 0)) &&
         ((pCVar7->pPassengers[2] != (CPed *)0x0 || ((pCVar7->m_nGettingInFlags >> 3 & 1) != 0))))
      goto LAB_007037f4;
      uVar3 = 9;
      break;
    default:
      pCVar7 = this->m_pTargetVehicle;
      uVar3 = 0;
    }
    bVar1 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar7,uVar3,(CVector *)0x0);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if ((bVar1) &&
       (((pCVar7 = this->m_pTargetVehicle, -1 < *(char *)((long)&pCVar7->pHandling->mFlags + 1) ||
         (pCVar7->m_baseVehicleType != 0)) ||
        (pCVar7[1].super_CPhysical.m_aCollisionRecordPtrs[(ulong)uVar3 - 9] != (CEntity *)0x0)))) {
      this->m_iTargetDoor = uVar3;
      PrepareVehicleForPedExit(this,pPed);
                    /* Begin: inline void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed
                       * pPed) */
      CPed::SetPedState(pPed,PED_NONE);
      if (this->m_bDie == false) {
        local_40.x = 0.0;
        local_40.y = 0.0;
                    /* Begin: inline void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar *
                       this, CPed * pPed)
                       Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_40.z = 0.0;
        pCVar5 = operator_new(0x1c);
        CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
                  (pCVar5,(CVector *)&local_40,0,0,this->m_iTargetDoor);
        this->m_pTaskUtilityLineUpPedWithCar = pCVar5;
        iVar2 = 0x32d;
      }
      else {
        iVar2 = 0x337;
      }
    }
    else {
LAB_007037f4:
      PrepareVehicleForPedExit(this,pPed);
                    /* Begin: inline void PreparePedForVehicleExit(CTaskComplexLeaveCar * this, CPed
                       * pPed) */
      CPed::SetPedState(pPed,PED_NONE);
      local_40.x = 0.0;
      local_40.y = 0.0;
                    /* Begin: inline void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar *
                       this, CPed * pPed)
                       Unresolved local var: CVector vInitialBlendVector@[???]
                       Unresolved local var: int iBlendTime@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_40.z = 0.0;
      pCVar5 = operator_new(0x1c);
      CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
                (pCVar5,(CVector *)&local_40,0,0,this->m_iTargetDoor);
      this->m_pTaskUtilityLineUpPedWithCar = pCVar5;
      iVar2 = 0x32f;
    }
LAB_0070383c:
    pCVar6 = CreateSubTask(this,iVar2,pPed);
    return pCVar6;
  case 0x32a:
    pCVar6 = CreateSubTask(this,0x329,pPed);
    return pCVar6;
  case 0x32d:
                    /* Begin: inline void SetPedAndCarLinkState(CTaskUtilityLineUpPedWithCar * this,
                       int nState) */
    this->m_pTaskUtilityLineUpPedWithCar->m_nZFlag = 2;
    pCVar7 = this->m_pTargetVehicle;
    if ((this->m_bForceGetOut == false) || (pCVar7->m_eDoorLockState != CARLOCK_UNLOCKED)) {
      bVar1 = CCarEnterExit::CarHasDoorToClose(pCVar7,this->m_iTargetDoor);
      if (bVar1) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_01 = CTask::operator_new(0x38);
        CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                  (this_01,this->m_pTargetVehicle,this->m_iTargetDoor,
                   this->m_pTaskUtilityLineUpPedWithCar);
        return (CTask *)this_01;
      }
      pCVar7 = this->m_pTargetVehicle;
    }
    if (((pCVar7->m_baseVehicleType == 0) &&
        (bVar1 = CCarEnterExit::CarHasDoorToClose(pCVar7,this->m_iTargetDoor), bVar1)) &&
       ((uVar4 = CDamageManager::GetDoorStatus
                           ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
        uVar4 == 0 ||
        (uVar4 = CDamageManager::GetDoorStatus
                           ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor),
        uVar4 == 2)))) {
                    /* Begin: lexical_block_11
                       Unresolved local var: uint32 nStatus@[???] */
      uVar4 = CDamageManager::GetDoorStatus
                        ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor);
      CDamageManager::SetDoorStatus
                ((CDamageManager *)(this->m_pTargetVehicle + 1),this->m_iTargetDoor,uVar4 + 1);
    }
    break;
  case 0x32e:
    if (this->m_bDie != false) {
      this->m_dieAnim = ANIM_STD_KO_FRONT;
      this->m_fDieAnimBlendDelta = 1000.0;
      this->m_fDieAnimSpeed = 0.5;
      goto LAB_007034d4;
    }
    pCVar7 = this->m_pTargetVehicle;
    if (pCVar7 == (CVehicle *)0x0) {
      return (CTask *)0x0;
    }
    if (pCVar7->m_baseVehicleType == 9) {
      return (CTask *)0x0;
    }
    if (pCVar7->m_vehicleType == 2) {
      return (CTask *)0x0;
    }
    if ((this->m_bIsInAir == '\0') && (((byte)(pPed->m_nPedFlags).field_0x6 >> 3 & 1) == 0)) {
      CVehicle::ClearGettingOutFlags(pCVar7,this->m_nDoorFlagsSet);
      this->m_nDoorFlagsSet = '\0';
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this->m_pTargetVehicle->m_nNumGettingIn =
           this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInSet;
      this->m_nNumGettingInSet = '\0';
      pCVar6 = CTask::operator_new(0x18);
      CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill
                ((CTaskComplexGetUpAndStandStill *)pCVar6);
      return pCVar6;
    }
    break;
  case 0x32f:
    break;
  case 0x330:
switchD_00703300_caseD_330:
    if (this->m_bDie == false) {
      return (CTask *)0x0;
    }
    goto LAB_007034d4;
  case 0x337:
    pCVar7 = this->m_pTargetVehicle;
    this->m_dieAnim = ANIM_STD_HIT_FLOOR;
    this->m_fDieAnimBlendDelta = 1000.0;
    this->m_fDieAnimSpeed = 0.5;
    if ((pCVar7 != (CVehicle *)0x0) && (pCVar7->m_eDoorLockState == CARLOCK_LOCKED_INITIALLY)) {
      pCVar7->m_eDoorLockState = CARLOCK_UNLOCKED;
    }
LAB_007034d4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_04 = CTask::operator_new(0x38);
    CTaskSimpleDie::CTaskSimpleDie
              (this_04,ANIM_STD_PED,this->m_dieAnim,this->m_fDieAnimBlendDelta,this->m_fDieAnimSpeed
              );
    goto switchD_00703300_caseD_327;
  }
switchD_00703300_caseD_32f:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_04 = CTask::operator_new(0x28);
  CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
            ((CTaskSimpleCarSetPedOut *)this_04,this->m_pTargetVehicle,this->m_iTargetDoor,
             this->m_bSensibleLeaveCar);
switchD_00703300_caseD_327:
  return (CTask *)this_04;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7032ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7032ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7032ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7032ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7032c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7032c4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7032c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7032cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 8 | `0x7032cc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7032d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7032d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7032d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x7032d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7032d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7032d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7032dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7032e0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x326, 4)` | Signed integer less-than (<) |
| 17 | `0x7032e0` | **CBRANCH** | `` | `(ram, 0x703310, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x703300` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x703308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 20 | `0x703308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70330c` | **BRANCH** | `` | `(ram, 0x7036d4, 1)` | Unconditional jump to target address |
| 22 | `0x703310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xce, 4)` | Integer inequality comparison (!=) |
| 23 | `0x703314` | **CBRANCH** | `` | `(ram, 0x7034f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x703318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cc, 4)` | Integer inequality comparison (!=) |
| 25 | `0x70331c` | **CBRANCH** | `` | `(ram, 0x70339c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x703320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 27 | `0x703324` | **CBRANCH** | `` | `(ram, 0x7036f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x703328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x703328` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x703328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000292, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70332c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000205, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x70332c` | **CBRANCH** | `` | `(ram, 0x703558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x70332c` | **INT_AND** | `(unique, 0x10000205, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x703330` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x703330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x703338` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x703338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x703338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x70333c` | **CBRANCH** | `` | `(ram, 0x703350, 1), (unique, 0x1000021d, 1)` | Conditional branch based on boolean condition |
| 40 | `0x70333c` | **BOOL_NEGATE** | `(unique, 0x1000021d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 41 | `0x703340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x703340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x703348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x703348` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x703348` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70334c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x70334c` | **CBRANCH** | `` | `(ram, 0x703628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x703350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x703350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x703350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x703350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x703354` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x703354` | **CBRANCH** | `` | `(ram, 0x70336c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x703358` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x703358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x703360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x703360` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x703360` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x703368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 60 | `0x703368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70336c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x70336c` | **INT_AND** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 63 | `0x70336c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x70336c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x703370` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x703374` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x703374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70337c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x703380` | **CALL** | `` | `(ram, 0x31c220, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 70 | `0x703380` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x703380` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x703380` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x703380` | **CAST** | `(unique, 0x10000714, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 74 | `0x703384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x703384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x703388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x703388` | **CBRANCH** | `` | `(ram, 0x70360c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x703390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x703390` | **CBRANCH** | `` | `(ram, 0x70360c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x703394` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32a, 4)` | Direct copy/assignment of a value |
| 81 | `0x703398` | **BRANCH** | `` | `(ram, 0x70383c, 1)` | Unconditional jump to target address |
| 82 | `0x70339c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x70339c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7033a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x7033a0` | **CBRANCH** | `` | `(ram, 0x7034d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7033a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7033a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7033b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 89 | `0x7033b0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7033b0` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7033b0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7033b0` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7033b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7033b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7033b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x7033b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7033b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7033b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7033bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 100 | `0x7033bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x7033bc` | **CBRANCH** | `` | `(ram, 0x703500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7033c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x7033c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7033c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7033c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7033cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 107 | `0x7033cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7033cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7033cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7033d0` | **CBRANCH** | `` | `(ram, 0x7035cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7033dc` | **CALL** | `` | `(ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 112 | `0x7033e8` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 113 | `0x7033ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x7033ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7033f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 116 | `0x7033f0` | **CBRANCH** | `` | `(ram, 0x703640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7033f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 118 | `0x7033fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x7033fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x703400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x703400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x70340c` | **CALL** | `` | `(ram, 0x32fe50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 123 | `0x703430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x702fac, 8), (register, 0x4000, 8), (const, 0x329, 4), (regist...` | Direct function call |
| 124 | `0x703430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x703434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x703434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 128 | `0x70343c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x703440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x703440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x703444` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x703444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x703448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x703448` | **CBRANCH** | `` | `(ram, 0x703458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x70344c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x70344c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x703450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 138 | `0x703454` | **CBRANCH** | `` | `(ram, 0x703564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x703458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x703458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x70345c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 142 | `0x703460` | **CBRANCH** | `` | `(ram, 0x703560, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x703468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 144 | `0x70346c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x70346c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x703470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x703470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x703474` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x703474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x70347c` | **CALL** | `` | `(ram, 0x321ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 151 | `0x703484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x703484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x703488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x703488` | **CBRANCH** | `` | `(ram, 0x703538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x703498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4)` | Store value to memory address |
| 156 | `0x703498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x70349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 158 | `0x70349c` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x70349c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x70349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 161 | `0x7034a0` | **BRANCH** | `` | `(ram, 0x7034d4, 1)` | Unconditional jump to target address |
| 162 | `0x7034a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x7034a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7034ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4)` | Store value to memory address |
| 165 | `0x7034ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7034b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 167 | `0x7034b8` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7034b8` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7034b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 170 | `0x7034bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x7034bc` | **CBRANCH** | `` | `(ram, 0x7034d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7034c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x7034c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7034c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 175 | `0x7034c8` | **CBRANCH** | `` | `(ram, 0x7034d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7034d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 177 | `0x7034d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7034d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 179 | `0x7034dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7034dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7034e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 182 | `0x7034e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7034e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7034e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7034ec` | **CALL** | `` | `(ram, 0x322cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 186 | `0x7034f0` | **BRANCH** | `` | `(ram, 0x7036f0, 1)` | Unconditional jump to target address |
| 187 | `0x7034f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x7034f4` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7034f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ca, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7034f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000206, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x7034f8` | **CBRANCH** | `` | `(ram, 0x703558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7034f8` | **INT_AND** | `(unique, 0x10000206, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x703508` | **CALL** | `` | `(ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 194 | `0x703514` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 195 | `0x70351c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 196 | `0x703520` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x703520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x703524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x703524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x703528` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x703528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x703530` | **CALL** | `` | `(ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 203 | `0x703538` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x703538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x70353c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x70353c` | **CBRANCH** | `` | `(ram, 0x703558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x703540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x703540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x703544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 210 | `0x703548` | **CBRANCH** | `` | `(ram, 0x703558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x70354c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x70354c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x703550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 214 | `0x703554` | **CBRANCH** | `` | `(ram, 0x70368c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x703560` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x703560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x703564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x703564` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x703564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x703568` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x703568` | **CBRANCH** | `` | `(ram, 0x7036d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x70356c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x70356c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x703570` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 225 | `0x703574` | **CBRANCH** | `` | `(ram, 0x7036d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x703578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x703578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x70357c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x70357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x703580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x703584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x1000072d, 8), (unique, 0x48f00, 4)` | Direct function call |
| 232 | `0x703584` | **CAST** | `(unique, 0x1000072d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x703588` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x703588` | **CBRANCH** | `` | `(ram, 0x7035a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x70358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x70358c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x703590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x703590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x703594` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x703598` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x10000735, 8), (unique, 0x48f00, 4)` | Direct function call |
| 241 | `0x703598` | **CAST** | `(unique, 0x10000735, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 242 | `0x70359c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 243 | `0x7035a0` | **CBRANCH** | `` | `(ram, 0x7036d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7035a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x7035a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7035a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x7035a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7035ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7035b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327890, 8), (unique, 0x1000073d, 8), (unique, 0x48f00, 4)` | Direct function call |
| 250 | `0x7035b0` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x7035b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x7035b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7035b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x7035b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7035bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 256 | `0x7035c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7035c4` | **CALL** | `` | `(ram, 0x32ffe0, 8), (unique, 0x10000745, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 258 | `0x7035c4` | **CAST** | `(unique, 0x10000745, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x7035c8` | **BRANCH** | `` | `(ram, 0x7036d4, 1)` | Unconditional jump to target address |
| 260 | `0x7035cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x7035cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7035ec` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 263 | `0x7035f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x7035f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7035f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x7035f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7035f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x7035f8` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7035fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x7035fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x703600` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000207, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x703600` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x703600` | **INT_AND** | `(unique, 0x10000207, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 274 | `0x703604` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 275 | `0x703608` | **BRANCH** | `` | `(ram, 0x703794, 1)` | Unconditional jump to target address |
| 276 | `0x70360c` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x703614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x703618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x703620` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000023d, 1)` | Conditional branch based on boolean condition |
| 280 | `0x703620` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x329, 4)` | Direct copy/assignment of a value |
| 281 | `0x703620` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 282 | `0x703620` | **BOOL_AND** | `(unique, 0x1000023d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 283 | `0x703628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x70362c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 285 | `0x70362c` | **CAST** | `(unique, 0x10000704, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 286 | `0x703634` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffeff, 8)` | Bitwise AND |
| 287 | `0x703638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 288 | `0x703638` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x703644` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 290 | `0x703644` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x703644` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x703648` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x70364c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 294 | `0x70364c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x70364c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x703650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x703650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x703664` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000075d, 8), (...` | Direct function call |
| 299 | `0x703664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x703664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x703664` | **CAST** | `(unique, 0x1000075d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 302 | `0x70366c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 303 | `0x70366c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x703670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 305 | `0x703670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x703670` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x703674` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x703674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x703678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x703678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x70367c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x70367c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x703684` | **CALL** | `` | `(ram, 0x3255f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 314 | `0x703684` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x703684` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x70368c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x70368c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x703690` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 319 | `0x703690` | **CBRANCH** | `` | `(ram, 0x7036d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x703694` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 321 | `0x703694` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x703694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x703698` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 324 | `0x703698` | **CBRANCH** | `` | `(ram, 0x7036d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x703698` | **INT_RIGHT** | `(unique, 0x1000020b, 1)` | `(unique, 0x1000071c, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x703698` | **INT_AND** | `(unique, 0x1000020c, 1)` | `(unique, 0x1000020b, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x703698` | **CAST** | `(unique, 0x1000071c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 328 | `0x70369c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x70369c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7036a0` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 331 | `0x7036a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x7036a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7036a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x7036a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7036ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x7036ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7036b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x7036b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7036b8` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 340 | `0x7036bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 341 | `0x7036bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7036c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 343 | `0x7036c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7036c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 345 | `0x7036cc` | **CALL** | `` | `(ram, 0x329a80, 8), (unique, 0x1000071d, 8)` | Direct function call |
| 346 | `0x7036cc` | **CAST** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 347 | `0x7036d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 348 | `0x7036dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x7036dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7036e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x7036e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7036e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x7036e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7036ec` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x100007ad, 8), (register, 0x4008, 8), (...` | Direct function call |
| 355 | `0x7036ec` | **CAST** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 357 | `0x7036f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 359 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 360 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 361 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 362 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 363 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 364 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 366 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 367 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 368 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 369 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x7036f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 372 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100007b5, 8)` | Return from current function |
| 373 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000074d, 8)` | Return from current function |
| 374 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000765, 8)` | Return from current function |
| 375 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000755, 8)` | Return from current function |
| 376 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000725, 8)` | Return from current function |
| 377 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 378 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 379 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 380 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 381 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006fc, 8)` | Return from current function |
| 382 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 383 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 384 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 385 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 386 | `0x703704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 387 | `0x703704` | **CAST** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 388 | `0x703704` | **CAST** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 389 | `0x703704` | **CAST** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 390 | `0x703704` | **CAST** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 391 | `0x703704` | **CAST** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 392 | `0x703704` | **CAST** | `(unique, 0x100007b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 393 | `0x703708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x703708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x70370c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x703710` | **BRANCH** | `` | `(ram, 0x703794, 1)` | Unconditional jump to target address |
| 397 | `0x703714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x703714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x703718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x703718` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x703718` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x70371c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x70371c` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 404 | `0x703720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x703720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x703724` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x703724` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 408 | `0x703724` | **INT_RIGHT** | `(unique, 0x1000020d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 409 | `0x703724` | **INT_AND** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000020d, 1), (const, 0x1, 1)` | Bitwise AND |
| 410 | `0x703728` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 411 | `0x70372c` | **BRANCH** | `` | `(ram, 0x703794, 1)` | Unconditional jump to target address |
| 412 | `0x703730` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x703730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x703734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x703734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x703738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 417 | `0x70373c` | **CBRANCH** | `` | `(ram, 0x70375c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x703740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x703740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x703744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x703744` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x703744` | **INT_ADD** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0x1, 8)` | Integer addition |
| 423 | `0x703744` | **CAST** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 424 | `0x703744` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000785, 8)` | Type cast without changing bit representation |
| 425 | `0x703748` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000210, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x703748` | **CBRANCH** | `` | `(ram, 0x70375c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x703748` | **INT_RIGHT** | `(unique, 0x1000020f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x703748` | **INT_AND** | `(unique, 0x10000210, 1)` | `(unique, 0x1000020f, 1), (const, 0x1, 1)` | Bitwise AND |
| 429 | `0x70374c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x70374c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x703750` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x703750` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 433 | `0x703754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x703754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x703758` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000212, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x703758` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x703758` | **INT_RIGHT** | `(unique, 0x10000211, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x703758` | **INT_AND** | `(unique, 0x10000212, 1)` | `(unique, 0x10000211, 1), (const, 0x1, 1)` | Bitwise AND |
| 439 | `0x70375c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 440 | `0x703760` | **BRANCH** | `` | `(ram, 0x703794, 1)` | Unconditional jump to target address |
| 441 | `0x703764` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x703764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x703768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x703768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x70376c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 446 | `0x703770` | **CBRANCH** | `` | `(ram, 0x703790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x703774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x703774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x703778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 450 | `0x703778` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x703778` | **INT_ADD** | `(unique, 0x10000775, 8)` | `(unique, 0x1000076d, 8), (const, 0x1, 8)` | Integer addition |
| 452 | `0x703778` | **CAST** | `(unique, 0x1000076d, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 453 | `0x703778` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000775, 8)` | Type cast without changing bit representation |
| 454 | `0x70377c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000214, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 455 | `0x70377c` | **CBRANCH** | `` | `(ram, 0x703790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x70377c` | **INT_RIGHT** | `(unique, 0x10000213, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x70377c` | **INT_AND** | `(unique, 0x10000214, 1)` | `(unique, 0x10000213, 1), (const, 0x1, 1)` | Bitwise AND |
| 458 | `0x703780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x703780` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x703780` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005da, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x703784` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x703784` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x703788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x703788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x70378c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000216, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 466 | `0x70378c` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x70378c` | **INT_RIGHT** | `(unique, 0x10000215, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x70378c` | **INT_AND** | `(unique, 0x10000216, 1)` | `(unique, 0x10000215, 1), (const, 0x1, 1)` | Bitwise AND |
| 469 | `0x703790` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 470 | `0x703794` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x703794` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x70379c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 473 | `0x70379c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x70379c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x70379c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7037a0` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7037a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x7037a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7037a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x7037a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7037ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x7037ac` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7037ac` | **INT_ADD** | `(unique, 0x10000795, 8)` | `(unique, 0x1000078d, 8), (const, 0x1, 8)` | Integer addition |
| 484 | `0x7037ac` | **CAST** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 485 | `0x7037ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000795, 8)` | Type cast without changing bit representation |
| 486 | `0x7037b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 487 | `0x7037b0` | **CBRANCH** | `` | `(ram, 0x7037c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7037b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x7037b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7037b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 491 | `0x7037b8` | **CBRANCH** | `` | `(ram, 0x7037c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7037bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 493 | `0x7037c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 494 | `0x7037c0` | **PTRADD** | `(unique, 0x10000632, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7037c0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7037c0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000063a, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7037c0` | **INT_SUB** | `(unique, 0x10000662, 8)` | `(unique, 0xab00, 8), (const, 0x9, 8)` | Integer subtraction |
| 498 | `0x7037c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000652, 8), (unique, 0x10000662, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7037c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 500 | `0x7037c4` | **CBRANCH** | `` | `(ram, 0x7037f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 501 | `0x7037d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 502 | `0x7037d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7037d4` | **CALL** | `` | `(ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 504 | `0x7037d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7037d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7037d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7037e0` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 508 | `0x7037e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7037e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7037e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7037e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x7037e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7037e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 514 | `0x7037e8` | **CBRANCH** | `` | `(ram, 0x703850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7037ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x337, 4)` | Direct copy/assignment of a value |
| 516 | `0x7037f0` | **BRANCH** | `` | `(ram, 0x70383c, 1)` | Unconditional jump to target address |
| 517 | `0x7037f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x7037fc` | **CALL** | `` | `(ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 519 | `0x7037fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x703808` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 521 | `0x703808` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x703810` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 523 | `0x703810` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 524 | `0x703810` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x703814` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x703818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 527 | `0x703818` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x703818` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x703818` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x70381c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x70381c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x703830` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x100007a5, 8), (...` | Direct function call |
| 533 | `0x703830` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x703830` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x703830` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x703830` | **CAST** | `(unique, 0x100007a5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 537 | `0x703834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 538 | `0x703834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x703838` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32f, 4)` | Direct copy/assignment of a value |
| 540 | `0x70383c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x70383c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x70383c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x70383c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffdc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x703844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x702fac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 545 | `0x703844` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x703844` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x703844` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x703854` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 549 | `0x703854` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 550 | `0x703854` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 551 | `0x703858` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x70385c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 553 | `0x70385c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x70385c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x70385c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x703860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x703860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x703874` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000079d, 8), (...` | Direct function call |
| 559 | `0x703874` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x703874` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x703874` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x703874` | **CAST** | `(unique, 0x1000079d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 563 | `0x703878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 564 | `0x703878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x70387c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x32d, 4)` | Direct copy/assignment of a value |
| 566 | `0x703880` | **BRANCH** | `` | `(ram, 0x70383c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 700 | 714 | 14 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 842 | 855 | 13 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 877 | 890 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | 155 | 3780 | 3625 |
| this_02 | (register, 0x4000, 8) | ? | — | 903 | 3856 | 2953 |
| this_01 | (register, 0x4000, 8) | ? | — | 499 | 3865 | 3366 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3238 | 3238 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3238 | 3257 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3239 | 3289 | 50 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3240 | 3289 | 49 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3241 | 3289 | 48 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3241 | 3287 | 46 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3237 | 3242 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3237 | 3287 | 50 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3235 | 3284 | 49 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3257 | 3262 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3262 | 3263 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3275 | 3902 | 627 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3275 | 3276 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3276 | 3277 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3277 | 3278 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3278 | 3278 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3263 | 3268 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3268 | 3269 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3269 | 3284 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3266 | 3905 | 639 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3266 | 3267 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3267 | 3284 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3272 | 3284 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3272 | 3272 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3270 | 3908 | 638 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3270 | 3271 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3271 | 3284 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 679 | 3862 | 3183 |
| uVar4 | (register, 0x4000, 4) | ? | — | 541 | 542 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 557 | 563 | 6 |
| uVar4 | (register, 0x4000, 4) | ? | — | 583 | 592 | 9 |
| uVar3 | (register, 0x4000, 4) | ? | — | 642 | 644 | 2 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 777 | 3192 | 2415 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 3191 | 3192 | 1 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 3192 | 3196 | 4 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 3192 | 3195 | 3 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 3192 | 3194 | 2 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 3192 | 3193 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 172 | 3130 | 2958 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 136 | 104 |
| iVar2 | (register, 0x4000, 4) | ? | — | 180 | 3130 | 2950 |
| iVar2 | (register, 0x4008, 4) | ? | — | 197 | 3130 | 2933 |
| iVar2 | (register, 0x4008, 4) | ? | — | 213 | 3177 | 2964 |
| iVar2 | (register, 0x4008, 4) | ? | — | 3177 | 3181 | 4 |
| iVar2 | (register, 0x4008, 4) | ? | — | 3177 | 3180 | 3 |
| iVar2 | (register, 0x4008, 4) | ? | — | 3177 | 3179 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 3177 | 3178 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 2346 | 3177 | 831 |
| iVar2 | (register, 0x4050, 4) | ? | — | 2517 | 3177 | 660 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3397 | 3397 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3397 | 3416 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 191 | 3401 | 3210 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 206 | 3442 | 3236 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3416 | 3421 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3421 | 3447 | 26 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3422 | 3447 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3427 | 3428 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3428 | 3442 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3423 | 3447 | 24 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3423 | 3424 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3424 | 3425 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3425 | 3426 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3426 | 3442 | 16 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3431 | 3442 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3431 | 3431 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3429 | 3430 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 3430 | 3442 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 155 | 3666 | 3511 |
| bVar1 | (register, 0x4000, 1) | ? | — | 165 | 168 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 489 | 494 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 522 | 527 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 655 | 660 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 777 | 782 | 5 |
| this | (register, 0x4000, 8) | ? | — | 213 | 3900 | 3687 |
| this_04 | (register, 0x4000, 8) | ? | — | 285 | 2578 | 2293 |
| this_04 | (register, 0x4000, 8) | ? | — | 318 | 3934 | 3616 |
| this_04 | (register, 0x40a8, 8) | ? | — | 85 | 2578 | 2493 |
| this_04 | (register, 0x40a8, 8) | ? | — | 43 | 2578 | 2535 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 379 | 3753 | 3374 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 522 | 3755 | 3233 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 468 | 3729 | 3261 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 512 | 2087 | 1575 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 777 | 2081 | 1304 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 770 | 2081 | 1311 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 922 | 3814 | 2892 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 961 | 3805 | 2844 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1001 | 3798 | 2797 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1017 | 3772 | 2755 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 331 | 3741 | 3410 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 784 | 3822 | 3038 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 454 | 3916 | 3462 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 630 | 631 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 213 | 3877 | 3664 |
| this_03 | (register, 0x4000, 8) | ? | — | 716 | 3859 | 3143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| pCVar5 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| pCVar5 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarJumpOut * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarCloseDoorFromOutside * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarSlowBeDraggedOut * | (register, 0x4000, 8) |
| this | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleDie * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleDie * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar7 | CVehicle * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleCarGetOut * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x703350 | INDIRECT@0x703360, MULTIEQUAL@0x70336c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70336c | INT_AND@0x70336c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x70383c | INDIRECT@0x703844 |
| uVar3 | (register, 0x40a8, 4) | 0x703794 | CALL@0x70379c, INT_ZEXT@0x7037bc, STORE@0x7037d0 |
| iVar2 | (register, 0x4008, 4) | 0x70336c | CALL@0x703380 |
| iVar2 | (register, 0x4008, 4) | 0x70383c | CALL@0x703844 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x7037f4 | INDIRECT@0x7037fc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x70383c | INDIRECT@0x703844 |
| this_04 | (register, 0x40a8, 8) | 0x7036f0 | COPY@0x7036f0 |
| pCVar7 | (register, 0x4000, 8) | 0x703564 | PTRSUB@0x703564, CALL@0x703570 |
| pCVar7 | (register, 0x4000, 8) | 0x703794 | CALL@0x70379c |

### SSA Def-Use Graph

Nodes: 100 | Edges: 349

## Decompiler AST

Nodes: 1219 | Edges: 1218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7032ac | — |
| block_1 | BlockNode | B1 | 0x703310 | — |
| block_2 | BlockNode | B2 | 0x703318 | — |
| block_3 | BlockNode | B3 | 0x703320 | — |
| block_4 | BlockNode | B4 | 0x7036f0 | — |
| block_5 | BlockNode | B5 | 0x703328 | — |
| block_6 | BlockNode | B6 | 0x703558 | — |
| block_7 | BlockNode | B7 | 0x703330 | — |
| block_8 | BlockNode | B8 | 0x703340 | — |
| block_9 | BlockNode | B9 | 0x703628 | — |
| block_10 | BlockNode | B10 | 0x703350 | — |
| block_11 | BlockNode | B11 | 0x703358 | — |
| block_12 | BlockNode | B12 | 0x70336c | — |
| block_13 | BlockNode | B13 | 0x70338c | — |
| block_14 | BlockNode | B14 | 0x70360c | — |
| block_15 | BlockNode | B15 | 0x703620 | — |
| block_16 | BlockNode | B16 | 0x703394 | — |
| block_17 | BlockNode | B17 | 0x7034f4 | — |
| block_18 | BlockNode | B18 | 0x703558 | — |
| block_19 | BlockNode | B19 | 0x7032e4 | — |
| block_20 | BlockNode | B20 | 0x7034a4 | — |
| block_21 | BlockNode | B21 | 0x7034c0 | — |
| block_22 | BlockNode | B22 | 0x7034cc | — |
| block_23 | BlockNode | B23 | 0x70339c | — |
| block_24 | BlockNode | B24 | 0x703558 | — |
| block_25 | BlockNode | B25 | 0x703484 | — |
| block_26 | BlockNode | B26 | 0x70348c | — |
| block_27 | BlockNode | B27 | 0x7034d4 | — |
| block_28 | BlockNode | B28 | 0x703538 | — |
| block_29 | BlockNode | B29 | 0x703558 | — |
| block_30 | BlockNode | B30 | 0x703540 | — |
| block_31 | BlockNode | B31 | 0x703558 | — |
| block_32 | BlockNode | B32 | 0x70354c | — |
| block_33 | BlockNode | B33 | 0x703558 | — |
| block_34 | BlockNode | B34 | 0x70368c | — |
| block_35 | BlockNode | B35 | 0x703694 | — |
| block_36 | BlockNode | B36 | 0x70369c | — |
| block_37 | BlockNode | B37 | 0x703434 | — |
| block_38 | BlockNode | B38 | 0x70344c | — |
| block_39 | BlockNode | B39 | 0x703458 | — |
| block_40 | BlockNode | B40 | 0x703464 | — |
| block_41 | BlockNode | B41 | 0x703560 | — |
| block_42 | BlockNode | B42 | 0x703564 | — |
| block_43 | BlockNode | B43 | 0x70356c | — |
| block_44 | BlockNode | B44 | 0x703578 | — |
| block_45 | BlockNode | B45 | 0x70358c | — |
| block_46 | BlockNode | B46 | 0x7035a4 | — |
| block_47 | BlockNode | B47 | 0x703414 | — |
| block_48 | BlockNode | B48 | 0x7033a8 | — |
| block_49 | BlockNode | B49 | 0x703500 | — |
| block_50 | BlockNode | B50 | 0x7033c0 | — |
| block_51 | BlockNode | B51 | 0x7033d4 | — |
| block_52 | BlockNode | B52 | 0x7033f4 | — |
| block_53 | BlockNode | B53 | 0x703640 | — |
| block_54 | BlockNode | B54 | 0x7035cc | — |
| block_55 | BlockNode | B55 | 0x703708 | — |
| block_56 | BlockNode | B56 | 0x703764 | — |
| block_57 | BlockNode | B57 | 0x703774 | — |
| block_58 | BlockNode | B58 | 0x703780 | — |
| block_59 | BlockNode | B59 | 0x703788 | — |
| block_60 | BlockNode | B60 | 0x703790 | — |
| block_61 | BlockNode | B61 | 0x703730 | — |
| block_62 | BlockNode | B62 | 0x703740 | — |
| block_63 | BlockNode | B63 | 0x70374c | — |
| block_64 | BlockNode | B64 | 0x703754 | — |
| block_65 | BlockNode | B65 | 0x70375c | — |
| block_66 | BlockNode | B66 | 0x703714 | — |
| block_67 | BlockNode | B67 | 0x703720 | — |
| block_68 | BlockNode | B68 | 0x703728 | — |
| block_69 | BlockNode | B69 | 0x7035f0 | — |
| block_70 | BlockNode | B70 | 0x7035fc | — |
| block_71 | BlockNode | B71 | 0x703604 | — |
| block_72 | BlockNode | B72 | 0x703794 | — |
| block_73 | BlockNode | B73 | 0x7037a4 | — |
| block_74 | BlockNode | B74 | 0x7037b4 | — |
| block_75 | BlockNode | B75 | 0x7037bc | — |
| block_76 | BlockNode | B76 | 0x7037c8 | — |
| block_77 | BlockNode | B77 | 0x703850 | — |
| block_78 | BlockNode | B78 | 0x7037ec | — |
| block_79 | BlockNode | B79 | 0x7037f4 | — |
| block_80 | BlockNode | B80 | 0x7036f0 | — |
| block_81 | BlockNode | B81 | 0x703304 | — |
| block_82 | BlockNode | B82 | 0x7036d4 | — |
| block_83 | BlockNode | B83 | 0x7036f0 | — |
| stmt_0 | StmtNode | assignment | 0x7032ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7032ac | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7032ac | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7032ac | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7032c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7032c4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7032c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7032cc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7032cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7032d0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7032d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7032d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7032d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7032d4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7032d4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7032dc | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7032e0 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x326, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7032e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x703310, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x703300 | 18 |
| expr_37 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x703308 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x703308 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x70330c | 21 |
| expr_43 | ExprNode | None (ram, 0x7036d4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x703310 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xce, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x703314 | 23 |
| expr_47 | ExprNode | None (ram, 0x7034f4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x703318 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cc, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x70331c | 25 |
| expr_51 | ExprNode | None (ram, 0x70339c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x703320 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x703324 | 27 |
| expr_55 | ExprNode | None (ram, 0x7036f0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x703328 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x703328 | 29 |
| expr_59 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x703328 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000292, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70332c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000205, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x70332c | 32 |
| expr_65 | ExprNode | None (ram, 0x703558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70332c | 33 |
| expr_67 | ExprNode | (unique, 0x10000205, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x703330 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x703330 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_72 | StmtNode | call | 0x703338 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x703338 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x703338 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x70333c | 39 |
| expr_79 | ExprNode | None (ram, 0x703350, 1), (unique, 0x1000021d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x70333c | 40 |
| expr_81 | ExprNode | (unique, 0x1000021d, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | load | 0x703340 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x703340 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_86 | StmtNode | call | 0x703348 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x703348 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x703348 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x70334c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x70334c | 47 |
| expr_95 | ExprNode | None (ram, 0x703628, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | load | 0x703350 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x703350 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x703350 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x703350 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x703354 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x703354 | 53 |
| expr_107 | ExprNode | None (ram, 0x70336c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | load | 0x703358 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x703358 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | call | 0x703360 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x703360 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x703360 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | — | — |
| stmt_118 | StmtNode | store | 0x703368 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x703368 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70336c | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70336c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x70336c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x70336c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x703370 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | load | 0x703374 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x703374 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70337c | 68 |
| expr_137 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_138 | StmtNode | call | 0x703380 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c220, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_140 | StmtNode | assignment | 0x703380 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x703380 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x703380 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0xc5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x703380 | 73 |
| expr_147 | ExprNode | (unique, 0x10000714, 8) (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x703384 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x703384 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x703388 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x703388 | 77 |
| expr_155 | ExprNode | None (ram, 0x70360c, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x703390 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x703390 | 79 |
| expr_159 | ExprNode | None (ram, 0x70360c, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x703394 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (const, 0x32a, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x703398 | 81 |
| expr_163 | ExprNode | None (ram, 0x70383c, 1) | — | — |
| stmt_164 | StmtNode | load | 0x70339c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70339c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7033a0 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x7033a0 | 85 |
| expr_171 | ExprNode | None (ram, 0x7034d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | load | 0x7033a8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7033a8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7033b0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006c8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7033b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7033b0 | 90 |
| expr_181 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7033b0 | 91 |
| expr_183 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7033b0 | 92 |
| expr_185 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7033b4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7033b4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7033b8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x7033b8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x282, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7033b8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x282, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7033b8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x282, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7033bc | 99 |
| expr_199 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7033bc | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7033bc | 101 |
| expr_203 | ExprNode | None (ram, 0x703500, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x7033c0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7033c0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7033c4 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7033c4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7033cc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf70, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_214 | StmtNode | assignment | 0x7033cc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x28f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7033cc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x28f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7033cc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x28f, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7033d0 | 110 |
| expr_221 | ExprNode | None (ram, 0x7035cc, 1), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | call | 0x7033dc | 111 |
| expr_223 | ExprNode | None (ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | call | 0x7033e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7033ec | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7033ec | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7033f0 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x7033f0 | 116 |
| expr_233 | ExprNode | None (ram, 0x703640, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7033f8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | load | 0x7033fc | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7033fc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x703400 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x703400 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | call | 0x70340c | 122 |
| expr_245 | ExprNode | None (ram, 0x32fe50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_246 | StmtNode | call | 0x703430 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x702fac, 8), (register, 0x4000, 8), (const, 0x32... | — | — |
| stmt_248 | StmtNode | return | 0x703430 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | load | 0x703434 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x703434 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | store | 0x70343c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x70343c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | load | 0x703440 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x703440 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_262 | StmtNode | load | 0x703444 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x703444 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x703448 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x703448 | 134 |
| expr_269 | ExprNode | None (ram, 0x703458, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | load | 0x70344c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70344c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x684, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x703450 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x703454 | 138 |
| expr_277 | ExprNode | None (ram, 0x703564, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | load | 0x703458 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x703458 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | call | 0x70345c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_284 | StmtNode | branch | 0x703460 | 142 |
| expr_285 | ExprNode | None (ram, 0x703560, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | call | 0x703468 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | load | 0x70346c | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x70346c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | load | 0x703470 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x703470 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | load | 0x703474 | 148 |
| expr_297 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x703474 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | call | 0x70347c | 150 |
| expr_301 | ExprNode | None (ram, 0x321ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_302 | StmtNode | load | 0x703484 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x703484 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x703488 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x703488 | 154 |
| expr_309 | ExprNode | None (ram, 0x703538, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | store | 0x703498 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x703498 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_314 | StmtNode | store | 0x70349c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006dc, 8), (const, 0x447a0000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x70349c | 158 |
| expr_317 | ExprNode | (unique, 0x100006dc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x70349c | 159 |
| expr_319 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_320 | StmtNode | store | 0x70349c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e4, 8), (const, 0x3f000000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x7034a0 | 161 |
| expr_323 | ExprNode | None (ram, 0x7034d4, 1) | — | — |
| stmt_324 | StmtNode | load | 0x7034a4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7034a4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7034ac | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7034ac | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_332 | StmtNode | store | 0x7034b8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ec, 8), (const, 0x447a0000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7034b8 | 167 |
| expr_335 | ExprNode | (unique, 0x100006ec, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7034b8 | 168 |
| expr_337 | ExprNode | (unique, 0x100006f4, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_338 | StmtNode | store | 0x7034b8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f4, 8), (const, 0x3f000000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7034bc | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x7034bc | 171 |
| expr_343 | ExprNode | None (ram, 0x7034d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x7034c0 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7034c0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7034c4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7034c8 | 175 |
| expr_351 | ExprNode | None (ram, 0x7034d4, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | store | 0x7034d0 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7034d0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_356 | StmtNode | call | 0x7034d8 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7034dc | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7034dc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7034e0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7034e0 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7034e0 | 183 |
| expr_367 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7034e0 | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_370 | StmtNode | call | 0x7034ec | 185 |
| expr_371 | ExprNode | None (ram, 0x322cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x4... | — | — |
| stmt_372 | StmtNode | branch | 0x7034f0 | 186 |
| expr_373 | ExprNode | None (ram, 0x7036f0, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7034f4 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7034f4 | 188 |
| expr_377 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7034f4 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ca, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7034f8 | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000206, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x7034f8 | 191 |
| expr_383 | ExprNode | None (ram, 0x703558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7034f8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000206, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | call | 0x703508 | 193 |
| expr_387 | ExprNode | None (ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_388 | StmtNode | call | 0x703514 | 194 |
| expr_389 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | call | 0x70351c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_392 | StmtNode | load | 0x703520 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x703520 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | load | 0x703524 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x703524 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | load | 0x703528 | 200 |
| expr_401 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x703528 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | call | 0x703530 | 202 |
| expr_405 | ExprNode | None (ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_406 | StmtNode | load | 0x703538 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x703538 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x70353c | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x70353c | 206 |
| expr_413 | ExprNode | None (ram, 0x703558, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | load | 0x703540 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7032ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7032ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x7032ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x7032ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x7032c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7032c4 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7032c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7032cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 8 | 0x7032cc | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7032d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7032d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7032d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x7032d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x7032d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x20, 4) | inferred |
| 14 | 0x7032d4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x20, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x20, 4) | inferred |
| 15 | 0x7032dc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7032e0 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x326, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x326, 4) | inferred |
| 17 | 0x7032e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x703310, 1) |  | (ram, 0x703310, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x703300 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 19 | 0x703308 | *((unique, 0xc000, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | exact |
| 20 | 0x703308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 21 | 0x70330c | branch((ram, 0x7036d4, 1)) |  | (ram, 0x7036d4, 1) | inferred |
| 22 | 0x703310 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xce, 4) | inferred |
| 23 | 0x703314 | if ((register, 0x108, 1)) goto (ram, 0x7034f4, 1) |  | (ram, 0x7034f4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x703318 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cc, 4) | inferred |
| 25 | 0x70331c | if ((register, 0x108, 1)) goto (ram, 0x70339c, 1) |  | (ram, 0x70339c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x703320 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 27 | 0x703324 | if ((register, 0x108, 1)) goto (ram, 0x7036f0, 1) |  | (ram, 0x7036f0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x703328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x703328 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x703328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000292, 8), (const, 0x1, 8) | inferred |
| 31 | 0x70332c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000205, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000205, 1), (const, 0x0, 1) | inferred |
| 32 | 0x70332c | if ((unique, 0x30c00, 1)) goto (ram, 0x703558, 1) |  | (ram, 0x703558, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x70332c | (unique, 0x10000205, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000205, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x703330 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x703330 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 36 | 0x703338 | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x703338 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9b, 4) | inferred |
| 38 | 0x703338 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 39 | 0x70333c | if ((unique, 0x1000021d, 1)) goto (ram, 0x703350, 1) |  | (ram, 0x703350, 1), (unique, 0x1000021d, 1) | inferred |
| 40 | 0x70333c | (unique, 0x1000021d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000021d, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x703340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x703340 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 43 | 0x703348 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x703348 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | inferred |
| 45 | 0x703348 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 46 | 0x70334c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x70334c | if ((unique, 0x30c00, 1)) goto (ram, 0x703628, 1) |  | (ram, 0x703628, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x703350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x703350 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 50 | 0x703350 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 51 | 0x703350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x703354 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x703354 | if ((unique, 0x31300, 1)) goto (ram, 0x70336c, 1) |  | (ram, 0x70336c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x703358 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x703358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x703360 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x703360 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | inferred |
| 58 | 0x703360 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | inferred |
| 59 | 0x703368 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 60 | 0x703368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x70336c | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x70336c | (stack, 0xffffffffffffffc0, 8) = int_and((stack, 0xffffffffffffffc0, 8), (const, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 63 | 0x70336c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 64 | 0x70336c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 65 | 0x703370 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x703374 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x703374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x70337c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 69 | 0x703380 | (ram, 0x31c220, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x10000714, 8), (register, 0x4018, 8)) |  | (ram, 0x31c220, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 70 | 0x703380 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc5, 4) | inferred |
| 71 | 0x703380 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 72 | 0x703380 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0xc5, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0xc5, 4) | inferred |
| 73 | 0x703380 | (unique, 0x10000714, 8) = cast((register, 0x8, 8)) | (unique, 0x10000714, 8) | (register, 0x8, 8) | inferred |
| 74 | 0x703384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x703384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 76 | 0x703388 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x703388 | if ((unique, 0x31300, 1)) goto (ram, 0x70360c, 1) |  | (ram, 0x70360c, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x703390 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x0, 1) | inferred |
| 79 | 0x703390 | if ((unique, 0x31500, 1)) goto (ram, 0x70360c, 1) |  | (ram, 0x70360c, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x703394 | (register, 0x4008, 4) = copy((const, 0x32a, 4)) | (register, 0x4008, 4) | (const, 0x32a, 4) | inferred |
| 81 | 0x703398 | branch((ram, 0x70383c, 1)) |  | (ram, 0x70383c, 1) | inferred |
| 82 | 0x70339c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x70339c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 84 | 0x7033a0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 85 | 0x7033a0 | if ((unique, 0x31300, 1)) goto (ram, 0x7034d4, 1) |  | (ram, 0x7034d4, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x7033a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7033a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x7033b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 89 | 0x7033b0 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7033b0 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7033b0 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7033b0 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7033b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7033b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7033b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7033b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x282, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x282, 4) | inferred |
| 97 | 0x7033b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x282, 4) | inferred |
| 98 | 0x7033b8 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x282, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x282, 4) | inferred |
| 99 | 0x7033bc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 100 | 0x7033bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7033bc | if ((unique, 0x30c00, 1)) goto (ram, 0x703500, 1) |  | (ram, 0x703500, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x7033c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x7033c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x7033c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7033c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x7033cc | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 107 | 0x7033cc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x28f, 4) | inferred |
| 108 | 0x7033cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x28f, 4) | inferred |
| 109 | 0x7033cc | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x28f, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x28f, 4) | inferred |
| 110 | 0x7033d0 | if ((register, 0x4000, 1)) goto (ram, 0x7035cc, 1) |  | (ram, 0x7035cc, 1), (register, 0x4000, 1) | inferred |
| 111 | 0x7033dc | (ram, 0x703884, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 112 | 0x7033e8 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 113 | 0x7033ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x7033ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 115 | 0x7033f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 116 | 0x7033f0 | if ((unique, 0x31500, 1)) goto (ram, 0x703640, 1) |  | (ram, 0x703640, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x7033f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 118 | 0x7033fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x7033fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x703400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x703400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x70340c | (ram, 0x32fe50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x32fe50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 123 | 0x703430 | (register, 0x4000, 8) = (ram, 0x702fac, 8)((register, 0x4000, 8), (const, 0x329, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x702fac, 8), (register, 0x4000, 8), (const, 0x329, 4), (regi... | inferred |
| 124 | 0x703430 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x703434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x703434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 127 | 0x70343c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 128 | 0x70343c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 129 | 0x703440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x703440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 131 | 0x703444 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x703444 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x703448 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x703448 | if ((unique, 0x31500, 1)) goto (ram, 0x703458, 1) |  | (ram, 0x703458, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x70344c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x70344c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 137 | 0x703450 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 138 | 0x703454 | if ((register, 0x108, 1)) goto (ram, 0x703564, 1) |  | (ram, 0x703564, 1), (register, 0x108, 1) | inferred |
| 139 | 0x703458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x703458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 141 | 0x70345c | (register, 0x4000, 1) = (ram, 0x331380, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 142 | 0x703460 | if ((register, 0x4000, 1)) goto (ram, 0x703560, 1) |  | (ram, 0x703560, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x703468 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 144 | 0x70346c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x70346c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x703470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x703470 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x703474 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x703474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x70347c | (ram, 0x321ac0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x321ac0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 151 | 0x703484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x703484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 153 | 0x703488 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x703488 | if ((unique, 0x31500, 1)) goto (ram, 0x703538, 1) |  | (ram, 0x703538, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x703498 | *((unique, 0xc000, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xf, 4) | exact |
| 156 | 0x703498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 157 | 0x70349c | *((unique, 0x100006dc, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006dc, 8), (const, 0x447a0000, 4) | exact |
| 158 | 0x70349c | (unique, 0x100006dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100006dc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 159 | 0x70349c | (unique, 0x100006e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 160 | 0x70349c | *((unique, 0x100006e4, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e4, 8), (const, 0x3f000000, 4) | exact |
| 161 | 0x7034a0 | branch((ram, 0x7034d4, 1)) |  | (ram, 0x7034d4, 1) | inferred |
| 162 | 0x7034a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x7034a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x7034ac | *((unique, 0xc000, 8)) = (const, 0x24, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4) | exact |
| 165 | 0x7034ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 166 | 0x7034b8 | *((unique, 0x100006ec, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ec, 8), (const, 0x447a0000, 4) | exact |
| 167 | 0x7034b8 | (unique, 0x100006ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 168 | 0x7034b8 | (unique, 0x100006f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100006f4, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 169 | 0x7034b8 | *((unique, 0x100006f4, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f4, 8), (const, 0x3f000000, 4) | exact |
| 170 | 0x7034bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7034bc | if ((unique, 0x31600, 1)) goto (ram, 0x7034d4, 1) |  | (ram, 0x7034d4, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x7034c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x7034c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 174 | 0x7034c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 175 | 0x7034c8 | if ((register, 0x108, 1)) goto (ram, 0x7034d4, 1) |  | (ram, 0x7034d4, 1), (register, 0x108, 1) | inferred |
| 176 | 0x7034d0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 177 | 0x7034d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 178 | 0x7034d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 179 | 0x7034dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7034dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 181 | 0x7034e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 182 | 0x7034e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7034e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 184 | 0x7034e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 185 | 0x7034ec | (ram, 0x322cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x322cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 186 | 0x7034f0 | branch((ram, 0x7036f0, 1)) |  | (ram, 0x7036f0, 1) | inferred |
| 187 | 0x7034f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x7034f4 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 189 | 0x7034f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ca, 8), (const, 0x1, 8) | inferred |
| 190 | 0x7034f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000206, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000206, 1), (const, 0x0, 1) | inferred |
| 191 | 0x7034f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x703558, 1) |  | (ram, 0x703558, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x7034f8 | (unique, 0x10000206, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000206, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 193 | 0x703508 | (ram, 0x703884, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x703884, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 194 | 0x703514 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 195 | 0x70351c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 196 | 0x703520 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x703520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 198 | 0x703524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x703524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 200 | 0x703528 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x703528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 202 | 0x703530 | (ram, 0x321d90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 203 | 0x703538 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x703538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 205 | 0x70353c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x70353c | if ((unique, 0x31600, 1)) goto (ram, 0x703558, 1) |  | (ram, 0x703558, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x703540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x703540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 209 | 0x703544 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 210 | 0x703548 | if ((register, 0x108, 1)) goto (ram, 0x703558, 1) |  | (ram, 0x703558, 1), (register, 0x108, 1) | inferred |
| 211 | 0x70354c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x70354c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 213 | 0x703550 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 214 | 0x703554 | if ((register, 0x108, 1)) goto (ram, 0x70368c, 1) |  | (ram, 0x70368c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x703560 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x703560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 217 | 0x703564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x703564 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x703564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 220 | 0x703568 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x703568 | if ((unique, 0x31300, 1)) goto (ram, 0x7036d4, 1) |  | (ram, 0x7036d4, 1), (unique, 0x31300, 1) | inferred |
| 222 | 0x70356c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x70356c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 224 | 0x703570 | (register, 0x4000, 1) = (ram, 0x331380, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 225 | 0x703574 | if ((register, 0x4000, 1)) goto (ram, 0x7036d4, 1) |  | (ram, 0x7036d4, 1), (register, 0x4000, 1) | inferred |
| 226 | 0x703578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x703578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 228 | 0x70357c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x70357c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 230 | 0x703580 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 231 | 0x703584 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x1000072d, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x1000072d, 8), (unique, 0x48f00, 4) | inferred |
| 232 | 0x703584 | (unique, 0x1000072d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000072d, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x703588 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x703588 | if ((unique, 0x31500, 1)) goto (ram, 0x7035a4, 1) |  | (ram, 0x7035a4, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x70358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x70358c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 237 | 0x703590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x703590 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 239 | 0x703594 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 240 | 0x703598 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x10000735, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x10000735, 8), (unique, 0x48f00, 4) | inferred |
| 241 | 0x703598 | (unique, 0x10000735, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000735, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x70359c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 243 | 0x7035a0 | if ((register, 0x108, 1)) goto (ram, 0x7036d4, 1) |  | (ram, 0x7036d4, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7035a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x7035a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 246 | 0x7035a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x7035a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 248 | 0x7035ac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 249 | 0x7035b0 | (register, 0x4000, 4) = (ram, 0x327890, 8)((unique, 0x1000073d, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327890, 8), (unique, 0x1000073d, 8), (unique, 0x48f00, 4) | inferred |
| 250 | 0x7035b0 | (unique, 0x1000073d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073d, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x7035b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x7035b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 253 | 0x7035b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x7035b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 255 | 0x7035bc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 256 | 0x7035c0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 257 | 0x7035c4 | (ram, 0x32ffe0, 8)((unique, 0x10000745, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4)) |  | (ram, 0x32ffe0, 8), (unique, 0x10000745, 8), (unique, 0x48f00, 4), ... | inferred |
| 258 | 0x7035c4 | (unique, 0x10000745, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000745, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x7035c8 | branch((ram, 0x7036d4, 1)) |  | (ram, 0x7036d4, 1) | inferred |
| 260 | 0x7035cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x7035cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 262 | 0x7035ec | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 263 | 0x7035f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x7035f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 265 | 0x7035f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x7035f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 267 | 0x7035f8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7035f8 | if ((unique, 0x31400, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x31400, 1) | inferred |
| 269 | 0x7035fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x7035fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 271 | 0x703600 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000207, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000207, 1), (const, 0x0, 1) | inferred |
| 272 | 0x703600 | if ((unique, 0x30c00, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x30c00, 1) | inferred |
| 273 | 0x703600 | (unique, 0x10000207, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000207, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 274 | 0x703604 | (register, 0x40a8, 4) = copy((const, 0xa, 4)) | (register, 0x40a8, 4) | (const, 0xa, 4) | inferred |
| 275 | 0x703608 | branch((ram, 0x703794, 1)) |  | (ram, 0x703794, 1) | inferred |
| 276 | 0x70360c | (stack, 0xffffffffffffffc0, 1) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x703614 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | inferred |
| 278 | 0x703618 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 279 | 0x703620 | if ((unique, 0x1000023d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000023d, 1) | inferred |
| 280 | 0x703620 | (register, 0x4040, 4) = copy((const, 0x329, 4)) | (register, 0x4040, 4) | (const, 0x329, 4) | inferred |
| 281 | 0x703620 | (register, 0x4050, 4) = copy((const, 0x516, 4)) | (register, 0x4050, 4) | (const, 0x516, 4) | inferred |
| 282 | 0x703620 | (unique, 0x1000023d, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000023d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 283 | 0x703628 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 284 | 0x70362c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 285 | 0x70362c | (unique, 0x10000704, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000704, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x703634 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffeff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffeff, 8) | inferred |
| 287 | 0x703638 | *((unique, 0x1000070c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000070c, 8), (register, 0x4048, 8) | exact |
| 288 | 0x703638 | (unique, 0x1000070c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000070c, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x703644 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 290 | 0x703644 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x703644 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x703648 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x70364c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 294 | 0x70364c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2bc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2bc, 4) | inferred |
| 295 | 0x70364c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2bc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2bc, 4) | inferred |
| 296 | 0x703650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x703650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 298 | 0x703664 | (ram, 0x325940, 8)((register, 0x4000, 8), (unique, 0x1000075d, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000075d, 8),... | inferred |
| 299 | 0x703664 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2c7, 4) | inferred |
| 300 | 0x703664 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c7, 4) | inferred |
| 301 | 0x703664 | (unique, 0x1000075d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000075d, 8) | (register, 0x8, 8) | inferred |
| 302 | 0x70366c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 303 | 0x70366c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 304 | 0x703670 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 305 | 0x703670 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2cc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2cc, 4) | inferred |
| 306 | 0x703670 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2cc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2cc, 4) | inferred |
| 307 | 0x703674 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x703674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 309 | 0x703678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x703678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 311 | 0x70367c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x70367c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 313 | 0x703684 | (ram, 0x3255f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x3255f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 314 | 0x703684 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2d6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2d6, 4) | inferred |
| 315 | 0x703684 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2d6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2d6, 4) | inferred |
| 316 | 0x70368c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x70368c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 318 | 0x703690 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 319 | 0x703690 | if ((unique, 0x31300, 1)) goto (ram, 0x7036d4, 1) |  | (ram, 0x7036d4, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x703694 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 321 | 0x703694 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100004e2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 322 | 0x703694 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e2, 8), (const, 0x6, 8) | inferred |
| 323 | 0x703698 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000020c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020c, 1), (const, 0x0, 1) | inferred |
| 324 | 0x703698 | if ((unique, 0x30c00, 1)) goto (ram, 0x7036d4, 1) |  | (ram, 0x7036d4, 1), (unique, 0x30c00, 1) | inferred |
| 325 | 0x703698 | (unique, 0x1000020b, 1) = int_right((unique, 0x1000071c, 1), (const, 0x3, 4)) | (unique, 0x1000020b, 1) | (unique, 0x1000071c, 1), (const, 0x3, 4) | inferred |
| 326 | 0x703698 | (unique, 0x1000020c, 1) = int_and((unique, 0x1000020b, 1), (const, 0x1, 1)) | (unique, 0x1000020c, 1) | (unique, 0x1000020b, 1), (const, 0x1, 1) | inferred |
| 327 | 0x703698 | (unique, 0x1000071c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000071c, 1) | (unique, 0x4a100, 1) | inferred |
| 328 | 0x70369c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x70369c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 330 | 0x7036a0 | (ram, 0x32bf80, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 331 | 0x7036a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x7036a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 333 | 0x7036a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 334 | 0x7036a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 335 | 0x7036ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 336 | 0x7036ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 337 | 0x7036b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x7036b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 339 | 0x7036b8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | exact |
| 340 | 0x7036bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 341 | 0x7036bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 342 | 0x7036c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 343 | 0x7036c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 344 | 0x7036c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 345 | 0x7036cc | (ram, 0x329a80, 8)((unique, 0x1000071d, 8)) |  | (ram, 0x329a80, 8), (unique, 0x1000071d, 8) | inferred |
| 346 | 0x7036cc | (unique, 0x1000071d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000071d, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x7036d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 348 | 0x7036dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x7036dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 350 | 0x7036e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x7036e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 352 | 0x7036e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x7036e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 354 | 0x7036ec | (ram, 0x321de0, 8)((unique, 0x100007ad, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x321de0, 8), (unique, 0x100007ad, 8), (register, 0x4008, 8),... | inferred |
| 355 | 0x7036ec | (unique, 0x100007ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ad, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 357 | 0x7036f0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 359 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 362 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 363 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 364 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x7036f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 366 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 367 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 368 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 369 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x7036f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 372 | 0x703704 | return (unique, 0x100007b5, 8) |  | (const, 0x0, 8), (unique, 0x100007b5, 8) | inferred |
| 373 | 0x703704 | return (unique, 0x1000074d, 8) |  | (const, 0x0, 8), (unique, 0x1000074d, 8) | inferred |
| 374 | 0x703704 | return (unique, 0x10000765, 8) |  | (const, 0x0, 8), (unique, 0x10000765, 8) | inferred |
| 375 | 0x703704 | return (unique, 0x10000755, 8) |  | (const, 0x0, 8), (unique, 0x10000755, 8) | inferred |
| 376 | 0x703704 | return (unique, 0x10000725, 8) |  | (const, 0x0, 8), (unique, 0x10000725, 8) | inferred |
| 377 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 379 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x703704 | return (unique, 0x100006fc, 8) |  | (const, 0x0, 8), (unique, 0x100006fc, 8) | inferred |
| 382 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x703704 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x703704 | (unique, 0x100006fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006fc, 8) | (register, 0x4000, 8) | inferred |
| 388 | 0x703704 | (unique, 0x10000725, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8) | inferred |
| 389 | 0x703704 | (unique, 0x1000074d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000074d, 8) | (register, 0x4000, 8) | inferred |
| 390 | 0x703704 | (unique, 0x10000755, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000755, 8) | (register, 0x4000, 8) | inferred |
| 391 | 0x703704 | (unique, 0x10000765, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000765, 8) | (register, 0x4000, 8) | inferred |
| 392 | 0x703704 | (unique, 0x100007b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007b5, 8) | (register, 0x4000, 8) | inferred |
| 393 | 0x703708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x703708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 395 | 0x70370c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 396 | 0x703710 | branch((ram, 0x703794, 1)) |  | (ram, 0x703794, 1) | inferred |
| 397 | 0x703714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x703714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 399 | 0x703718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x703718 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 401 | 0x703718 | (unique, 0xc200, 8) = ptradd((unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 402 | 0x70371c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 403 | 0x70371c | if ((unique, 0x31400, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x31400, 1) | inferred |
| 404 | 0x703720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x703720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 406 | 0x703724 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000020e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000020e, 1), (const, 0x0, 1) | inferred |
| 407 | 0x703724 | if ((unique, 0x30c00, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x30c00, 1) | inferred |
| 408 | 0x703724 | (unique, 0x1000020d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000020d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 409 | 0x703724 | (unique, 0x1000020e, 1) = int_and((unique, 0x1000020d, 1), (const, 0x1, 1)) | (unique, 0x1000020e, 1) | (unique, 0x1000020d, 1), (const, 0x1, 1) | inferred |
| 410 | 0x703728 | (register, 0x40a8, 4) = copy((const, 0xb, 4)) | (register, 0x40a8, 4) | (const, 0xb, 4) | inferred |
| 411 | 0x70372c | branch((ram, 0x703794, 1)) |  | (ram, 0x703794, 1) | inferred |
| 412 | 0x703730 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x703730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 414 | 0x703734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x703734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 416 | 0x703738 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 417 | 0x70373c | if ((register, 0x108, 1)) goto (ram, 0x70375c, 1) |  | (ram, 0x70375c, 1), (register, 0x108, 1) | inferred |
| 418 | 0x703740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x703740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 420 | 0x703744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x703744 | (unique, 0x10000592, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000592, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 422 | 0x703744 | (unique, 0x10000785, 8) = (unique, 0x1000077d, 8) + (const, 0x1, 8) | (unique, 0x10000785, 8) | (unique, 0x1000077d, 8), (const, 0x1, 8) | exact |
| 423 | 0x703744 | (unique, 0x1000077d, 8) = cast((unique, 0x10000592, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000592, 8) | inferred |
| 424 | 0x703744 | (unique, 0xbc00, 8) = cast((unique, 0x10000785, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000785, 8) | inferred |
| 425 | 0x703748 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000210, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000210, 1), (const, 0x0, 1) | inferred |
| 426 | 0x703748 | if ((unique, 0x30c00, 1)) goto (ram, 0x70375c, 1) |  | (ram, 0x70375c, 1), (unique, 0x30c00, 1) | inferred |
| 427 | 0x703748 | (unique, 0x1000020f, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000020f, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 428 | 0x703748 | (unique, 0x10000210, 1) = int_and((unique, 0x1000020f, 1), (const, 0x1, 1)) | (unique, 0x10000210, 1) | (unique, 0x1000020f, 1), (const, 0x1, 1) | inferred |
| 429 | 0x70374c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x70374c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 431 | 0x703750 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x703750 | if ((unique, 0x31400, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x31400, 1) | inferred |
| 433 | 0x703754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x703754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 435 | 0x703758 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000212, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000212, 1), (const, 0x0, 1) | inferred |
| 436 | 0x703758 | if ((unique, 0x30c00, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x703758 | (unique, 0x10000211, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000211, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 438 | 0x703758 | (unique, 0x10000212, 1) = int_and((unique, 0x10000211, 1), (const, 0x1, 1)) | (unique, 0x10000212, 1) | (unique, 0x10000211, 1), (const, 0x1, 1) | inferred |
| 439 | 0x70375c | (register, 0x40a8, 4) = copy((const, 0x8, 4)) | (register, 0x40a8, 4) | (const, 0x8, 4) | inferred |
| 440 | 0x703760 | branch((ram, 0x703794, 1)) |  | (ram, 0x703794, 1) | inferred |
| 441 | 0x703764 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x703764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 443 | 0x703768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x703768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 445 | 0x70376c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 446 | 0x703770 | if ((register, 0x108, 1)) goto (ram, 0x703790, 1) |  | (ram, 0x703790, 1), (register, 0x108, 1) | inferred |
| 447 | 0x703774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x703774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 449 | 0x703778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 450 | 0x703778 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100005ca, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 451 | 0x703778 | (unique, 0x10000775, 8) = (unique, 0x1000076d, 8) + (const, 0x1, 8) | (unique, 0x10000775, 8) | (unique, 0x1000076d, 8), (const, 0x1, 8) | exact |
| 452 | 0x703778 | (unique, 0x1000076d, 8) = cast((unique, 0x100005ca, 8)) | (unique, 0x1000076d, 8) | (unique, 0x100005ca, 8) | inferred |
| 453 | 0x703778 | (unique, 0xbc00, 8) = cast((unique, 0x10000775, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000775, 8) | inferred |
| 454 | 0x70377c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000214, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000214, 1), (const, 0x0, 1) | inferred |
| 455 | 0x70377c | if ((unique, 0x30c00, 1)) goto (ram, 0x703790, 1) |  | (ram, 0x703790, 1), (unique, 0x30c00, 1) | inferred |
| 456 | 0x70377c | (unique, 0x10000213, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000213, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 457 | 0x70377c | (unique, 0x10000214, 1) = int_and((unique, 0x10000213, 1), (const, 0x1, 1)) | (unique, 0x10000214, 1) | (unique, 0x10000213, 1), (const, 0x1, 1) | inferred |
| 458 | 0x703780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x703780 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 460 | 0x703780 | (unique, 0xc200, 8) = ptradd((unique, 0x100005da, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005da, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 461 | 0x703784 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 462 | 0x703784 | if ((unique, 0x31400, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x31400, 1) | inferred |
| 463 | 0x703788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x703788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 465 | 0x70378c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000216, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000216, 1), (const, 0x0, 1) | inferred |
| 466 | 0x70378c | if ((unique, 0x30c00, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (unique, 0x30c00, 1) | inferred |
| 467 | 0x70378c | (unique, 0x10000215, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000215, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 468 | 0x70378c | (unique, 0x10000216, 1) = int_and((unique, 0x10000215, 1), (const, 0x1, 1)) | (unique, 0x10000216, 1) | (unique, 0x10000215, 1), (const, 0x1, 1) | inferred |
| 469 | 0x703790 | (register, 0x40a8, 4) = copy((const, 0x9, 4)) | (register, 0x40a8, 4) | (const, 0x9, 4) | inferred |
| 470 | 0x703794 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 471 | 0x703794 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 472 | 0x70379c | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 473 | 0x70379c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x309, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x309, 4) | inferred |
| 474 | 0x70379c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x309, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x309, 4) | inferred |
| 475 | 0x70379c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x309, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x309, 4) | inferred |
| 476 | 0x7037a0 | if ((register, 0x4000, 1)) goto (ram, 0x7037f4, 1) |  | (ram, 0x7037f4, 1), (register, 0x4000, 1) | inferred |
| 477 | 0x7037a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x7037a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 479 | 0x7037a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x7037a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 481 | 0x7037ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x7037ac | (unique, 0x1000060a, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0x1000060a, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 483 | 0x7037ac | (unique, 0x10000795, 8) = (unique, 0x1000078d, 8) + (const, 0x1, 8) | (unique, 0x10000795, 8) | (unique, 0x1000078d, 8), (const, 0x1, 8) | exact |
| 484 | 0x7037ac | (unique, 0x1000078d, 8) = cast((unique, 0x1000060a, 8)) | (unique, 0x1000078d, 8) | (unique, 0x1000060a, 8) | inferred |
| 485 | 0x7037ac | (unique, 0xbc00, 8) = cast((unique, 0x10000795, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000795, 8) | inferred |
| 486 | 0x7037b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 487 | 0x7037b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7037c8, 1) |  | (ram, 0x7037c8, 1), (unique, 0x30c00, 1) | inferred |
| 488 | 0x7037b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x7037b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 490 | 0x7037b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 491 | 0x7037b8 | if ((unique, 0x31300, 1)) goto (ram, 0x7037c8, 1) |  | (ram, 0x7037c8, 1), (unique, 0x31300, 1) | inferred |
| 492 | 0x7037bc | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 493 | 0x7037c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 494 | 0x7037c0 | (unique, 0x10000632, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000632, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 495 | 0x7037c0 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 496 | 0x7037c0 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0xf0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000063a, 8), (const, 0xf0, 8) | inferred |
| 497 | 0x7037c0 | (unique, 0x10000662, 8) = (unique, 0xab00, 8) - (const, 0x9, 8) | (unique, 0x10000662, 8) | (unique, 0xab00, 8), (const, 0x9, 8) | exact |
| 498 | 0x7037c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000652, 8), (unique, 0x10000662, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000652, 8), (unique, 0x10000662, 8), (const, 0x8, 8) | inferred |
| 499 | 0x7037c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x7032ac\n0x7032e0"]
    BB1["Block 1\n0x703310\n0x703314"]
    BB2["Block 2\n0x703318\n0x70331c"]
    BB3["Block 3\n0x703320\n0x703324"]
    BB4["Block 4\n0x7036f0\n0x703704"]
    BB5["Block 5\n0x703328\n0x70332c"]
    BB6["Block 6\n0x703558\n0x703704"]
    BB7["Block 7\n0x703330\n0x70333c"]
    BB8["Block 8\n0x703340\n0x70334c"]
    BB9["Block 9\n0x703628\n0x703704"]
    BB10["Block 10\n0x703350\n0x703354"]
    BB11["Block 11\n0x703358\n0x703368"]
    BB12["Block 12\n0x70336c\n0x703388"]
    BB13["Block 13\n0x70338c\n0x703390"]
    BB14["Block 14\n0x70360c\n0x703620"]
    BB15["Block 15\n0x703620\n0x703620"]
    BB16["Block 16\n0x703394\n0x703398"]
    BB17["Block 17\n0x7034f4\n0x7034f8"]
    BB18["Block 18\n0x703558\n0x703704"]
    BB19["Block 19\n0x7032e4\n0x703300"]
    BB20["Block 20\n0x7034a4\n0x7034bc"]
    BB21["Block 21\n0x7034c0\n0x7034c8"]
    BB22["Block 22\n0x7034cc\n0x7034d0"]
    BB23["Block 23\n0x70339c\n0x7033a0"]
    BB24["Block 24\n0x703558\n0x703704"]
    BB25["Block 25\n0x703484\n0x703488"]
    BB26["Block 26\n0x70348c\n0x7034a0"]
    BB27["Block 27\n0x7034d4\n0x7034f0"]
    BB28["Block 28\n0x703538\n0x70353c"]
    BB29["Block 29\n0x703558\n0x703704"]
    BB30["Block 30\n0x703540\n0x703548"]
    BB31["Block 31\n0x703558\n0x703704"]
    BB32["Block 32\n0x70354c\n0x703554"]
    BB33["Block 33\n0x703558\n0x703704"]
    BB34["Block 34\n0x70368c\n0x703690"]
    BB35["Block 35\n0x703694\n0x703698"]
    BB36["Block 36\n0x70369c\n0x703704"]
    BB37["Block 37\n0x703434\n0x703448"]
    BB38["Block 38\n0x70344c\n0x703454"]
    BB39["Block 39\n0x703458\n0x703460"]
    BB40["Block 40\n0x703464\n0x703704"]
    BB41["Block 41\n0x703560\n0x703560"]
    BB42["Block 42\n0x703564\n0x703568"]
    BB43["Block 43\n0x70356c\n0x703574"]
    BB44["Block 44\n0x703578\n0x703588"]
    BB45["Block 45\n0x70358c\n0x7035a0"]
    BB46["Block 46\n0x7035a4\n0x7035c8"]
    BB47["Block 47\n0x703414\n0x703430"]
    BB48["Block 48\n0x7033a8\n0x7033bc"]
    BB49["Block 49\n0x703500\n0x703704"]
    BB50["Block 50\n0x7033c0\n0x7033d0"]
    BB51["Block 51\n0x7033d4\n0x7033f0"]
    BB52["Block 52\n0x7033f4\n0x703704"]
    BB53["Block 53\n0x703640\n0x703704"]
    BB54["Block 54\n0x7035cc\n0x7035ec"]
    BB55["Block 55\n0x703708\n0x703710"]
    BB56["Block 56\n0x703764\n0x703770"]
    BB57["Block 57\n0x703774\n0x70377c"]
    BB58["Block 58\n0x703780\n0x703784"]
    BB59["Block 59\n0x703788\n0x70378c"]
    BB60["Block 60\n0x703790\n0x703790"]
    BB61["Block 61\n0x703730\n0x70373c"]
    BB62["Block 62\n0x703740\n0x703748"]
    BB63["Block 63\n0x70374c\n0x703750"]
    BB64["Block 64\n0x703754\n0x703758"]
    BB65["Block 65\n0x70375c\n0x703760"]
    BB66["Block 66\n0x703714\n0x70371c"]
    BB67["Block 67\n0x703720\n0x703724"]
    BB68["Block 68\n0x703728\n0x70372c"]
    BB69["Block 69\n0x7035f0\n0x7035f8"]
    BB70["Block 70\n0x7035fc\n0x703600"]
    BB71["Block 71\n0x703604\n0x703608"]
    BB72["Block 72\n0x703794\n0x7037a0"]
    BB73["Block 73\n0x7037a4\n0x7037b0"]
    BB74["Block 74\n0x7037b4\n0x7037b8"]
    BB75["Block 75\n0x7037bc\n0x7037c4"]
    BB76["Block 76\n0x7037c8\n0x7037e8"]
    BB77["Block 77\n0x703850\n0x703880"]
    BB78["Block 78\n0x7037ec\n0x7037f0"]
    BB79["Block 79\n0x7037f4\n0x703838"]
    BB80["Block 80\n0x7036f0\n0x70384c"]
    BB81["Block 81\n0x703304\n0x70330c"]
    BB82["Block 82\n0x7036d4\n0x7036ec"]
    BB83["Block 83\n0x7036f0\n0x703704"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB83
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB83
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB83
    BB16 -->|"fallthrough"| BB83
    BB17 -->|"branch false"| BB82
    BB17 -->|"branch true"| BB33
    BB19 -->|"switch case"| BB81
    BB19 -->|"switch case"| BB83
    BB19 -->|"switch case"| BB48
    BB19 -->|"switch case"| BB47
    BB19 -->|"switch case"| BB37
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB82
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB83
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB82
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB82
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB82
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB82
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB82
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB82
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB54 -->|"switch case"| BB69
    BB54 -->|"switch case"| BB66
    BB54 -->|"switch case"| BB61
    BB54 -->|"switch case"| BB56
    BB54 -->|"switch case"| BB55
    BB55 -->|"fallthrough"| BB72
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB79
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB79
    BB60 -->|"fallthrough"| BB72
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB79
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB79
    BB65 -->|"fallthrough"| BB72
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB79
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB79
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"branch false"| BB79
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB79
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB76
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB83
    BB78 -->|"fallthrough"| BB83
    BB79 -->|"fallthrough"| BB83
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7032ac | 0x7032e0 | 0 | 2 |
| 1 | 0x703310 | 0x703314 | 1 | 2 |
| 2 | 0x703318 | 0x70331c | 1 | 2 |
| 3 | 0x703320 | 0x703324 | 1 | 2 |
| 4 | 0x7036f0 | 0x703704 | 1 | 0 |
| 5 | 0x703328 | 0x70332c | 1 | 2 |
| 6 | 0x703558 | 0x703704 | 1 | 0 |
| 7 | 0x703330 | 0x70333c | 1 | 2 |
| 8 | 0x703340 | 0x70334c | 1 | 2 |
| 9 | 0x703628 | 0x703704 | 1 | 0 |
| 10 | 0x703350 | 0x703354 | 2 | 2 |
| 11 | 0x703358 | 0x703368 | 1 | 1 |
| 12 | 0x70336c | 0x703388 | 2 | 2 |
| 13 | 0x70338c | 0x703390 | 1 | 2 |
| 14 | 0x70360c | 0x703620 | 2 | 2 |
| 15 | 0x703620 | 0x703620 | 1 | 1 |
| 16 | 0x703394 | 0x703398 | 1 | 1 |
| 17 | 0x7034f4 | 0x7034f8 | 1 | 2 |
| 18 | 0x703558 | 0x703704 | 1 | 0 |
| 19 | 0x7032e4 | 0x703300 | 1 | 9 |
| 20 | 0x7034a4 | 0x7034bc | 1 | 2 |
| 21 | 0x7034c0 | 0x7034c8 | 1 | 2 |
| 22 | 0x7034cc | 0x7034d0 | 1 | 1 |
| 23 | 0x70339c | 0x7033a0 | 2 | 2 |
| 24 | 0x703558 | 0x703704 | 1 | 0 |
| 25 | 0x703484 | 0x703488 | 1 | 2 |
| 26 | 0x70348c | 0x7034a0 | 1 | 1 |
| 27 | 0x7034d4 | 0x7034f0 | 5 | 1 |
| 28 | 0x703538 | 0x70353c | 1 | 2 |
| 29 | 0x703558 | 0x703704 | 1 | 0 |
| 30 | 0x703540 | 0x703548 | 1 | 2 |
| 31 | 0x703558 | 0x703704 | 1 | 0 |
| 32 | 0x70354c | 0x703554 | 1 | 2 |
| 33 | 0x703558 | 0x703704 | 1 | 0 |
| 34 | 0x70368c | 0x703690 | 1 | 2 |
| 35 | 0x703694 | 0x703698 | 1 | 2 |
| 36 | 0x70369c | 0x703704 | 1 | 0 |
| 37 | 0x703434 | 0x703448 | 1 | 2 |
| 38 | 0x70344c | 0x703454 | 1 | 2 |
| 39 | 0x703458 | 0x703460 | 2 | 2 |
| 40 | 0x703464 | 0x703704 | 1 | 0 |
| 41 | 0x703560 | 0x703560 | 1 | 1 |
| 42 | 0x703564 | 0x703568 | 2 | 2 |
| 43 | 0x70356c | 0x703574 | 1 | 2 |
| 44 | 0x703578 | 0x703588 | 1 | 2 |
| 45 | 0x70358c | 0x7035a0 | 1 | 2 |
| 46 | 0x7035a4 | 0x7035c8 | 2 | 1 |
| 47 | 0x703414 | 0x703430 | 1 | 0 |
| 48 | 0x7033a8 | 0x7033bc | 1 | 2 |
| 49 | 0x703500 | 0x703704 | 1 | 0 |
| 50 | 0x7033c0 | 0x7033d0 | 1 | 2 |
| 51 | 0x7033d4 | 0x7033f0 | 1 | 2 |
| 52 | 0x7033f4 | 0x703704 | 1 | 0 |
| 53 | 0x703640 | 0x703704 | 1 | 0 |
| 54 | 0x7035cc | 0x7035ec | 1 | 5 |
| 55 | 0x703708 | 0x703710 | 1 | 1 |
| 56 | 0x703764 | 0x703770 | 1 | 2 |
| 57 | 0x703774 | 0x70377c | 1 | 2 |
| 58 | 0x703780 | 0x703784 | 1 | 2 |
| 59 | 0x703788 | 0x70378c | 1 | 2 |
| 60 | 0x703790 | 0x703790 | 3 | 1 |
| 61 | 0x703730 | 0x70373c | 1 | 2 |
| 62 | 0x703740 | 0x703748 | 1 | 2 |
| 63 | 0x70374c | 0x703750 | 1 | 2 |
| 64 | 0x703754 | 0x703758 | 1 | 2 |
| 65 | 0x70375c | 0x703760 | 3 | 1 |
| 66 | 0x703714 | 0x70371c | 1 | 2 |
| 67 | 0x703720 | 0x703724 | 1 | 2 |
| 68 | 0x703728 | 0x70372c | 1 | 1 |
| 69 | 0x7035f0 | 0x7035f8 | 1 | 2 |
| 70 | 0x7035fc | 0x703600 | 1 | 2 |
| 71 | 0x703604 | 0x703608 | 1 | 1 |
| 72 | 0x703794 | 0x7037a0 | 5 | 2 |
| 73 | 0x7037a4 | 0x7037b0 | 1 | 2 |
| 74 | 0x7037b4 | 0x7037b8 | 1 | 2 |
| 75 | 0x7037bc | 0x7037c4 | 1 | 2 |
| 76 | 0x7037c8 | 0x7037e8 | 3 | 2 |
| 77 | 0x703850 | 0x703880 | 1 | 1 |
| 78 | 0x7037ec | 0x7037f0 | 1 | 1 |
| 79 | 0x7037f4 | 0x703838 | 10 | 1 |
| 80 | 0x7036f0 | 0x70384c | 6 | 0 |
| 81 | 0x703304 | 0x70330c | 1 | 1 |
| 82 | 0x7036d4 | 0x7036ec | 9 | 1 |
| 83 | 0x7036f0 | 0x703704 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x7032ac\n0x7032e3"]
    BB1["Block 1\n0x7032e4\n0x7032ef"]
    BB2["Block 2\n0x7032f0\n0x7032ff"]
    BB3["Block 3\n0x703300\n0x703303"]
    BB4["Block 4\n0x703304\n0x70330f"]
    BB5["Block 5\n0x703310\n0x703317"]
    BB6["Block 6\n0x703318\n0x70331f"]
    BB7["Block 7\n0x703320\n0x703327"]
    BB8["Block 8\n0x703328\n0x70332f"]
    BB9["Block 9\n0x703330\n0x70333f"]
    BB10["Block 10\n0x703340\n0x70334f"]
    BB11["Block 11\n0x703350\n0x703357"]
    BB12["Block 12\n0x703358\n0x70336b"]
    BB13["Block 13\n0x70336c\n0x70338b"]
    BB14["Block 14\n0x70338c\n0x703393"]
    BB15["Block 15\n0x703394\n0x70339b"]
    BB16["Block 16\n0x70339c\n0x7033a3"]
    BB17["Block 17\n0x7033a4\n0x7033a7"]
    BB18["Block 18\n0x7033a8\n0x7033bf"]
    BB19["Block 19\n0x7033c0\n0x7033d3"]
    BB20["Block 20\n0x7033d4\n0x7033f3"]
    BB21["Block 21\n0x7033f4\n0x703413"]
    BB22["Block 22\n0x703414\n0x703433"]
    BB23["Block 23\n0x703434\n0x70344b"]
    BB24["Block 24\n0x70344c\n0x703457"]
    BB25["Block 25\n0x703458\n0x703463"]
    BB26["Block 26\n0x703464\n0x703483"]
    BB27["Block 27\n0x703484\n0x70348b"]
    BB28["Block 28\n0x70348c\n0x7034a3"]
    BB29["Block 29\n0x7034a4\n0x7034bf"]
    BB30["Block 30\n0x7034c0\n0x7034cb"]
    BB31["Block 31\n0x7034cc\n0x7034d3"]
    BB32["Block 32\n0x7034d4\n0x7034f3"]
    BB33["Block 33\n0x7034f4\n0x7034fb"]
    BB34["Block 34\n0x7034fc\n0x7034ff"]
    BB35["Block 35\n0x703500\n0x703537"]
    BB36["Block 36\n0x703538\n0x70353f"]
    BB37["Block 37\n0x703540\n0x70354b"]
    BB38["Block 38\n0x70354c\n0x703557"]
    BB39["Block 39\n0x703558\n0x70355f"]
    BB40["Block 40\n0x703560\n0x703563"]
    BB41["Block 41\n0x703564\n0x70356b"]
    BB42["Block 42\n0x70356c\n0x703577"]
    BB43["Block 43\n0x703578\n0x70358b"]
    BB44["Block 44\n0x70358c\n0x7035a3"]
    BB45["Block 45\n0x7035a4\n0x7035cb"]
    BB46["Block 46\n0x7035cc\n0x7035db"]
    BB47["Block 47\n0x7035dc\n0x7035eb"]
    BB48["Block 48\n0x7035ec\n0x7035ef"]
    BB49["Block 49\n0x7035f0\n0x7035fb"]
    BB50["Block 50\n0x7035fc\n0x703603"]
    BB51["Block 51\n0x703604\n0x70360b"]
    BB52["Block 52\n0x70360c\n0x703627"]
    BB53["Block 53\n0x703628\n0x70363f"]
    BB54["Block 54\n0x703640\n0x70368b"]
    BB55["Block 55\n0x70368c\n0x703693"]
    BB56["Block 56\n0x703694\n0x70369b"]
    BB57["Block 57\n0x70369c\n0x7036d3"]
    BB58["Block 58\n0x7036d4\n0x7036ef"]
    BB59["Block 59\n0x7036f0\n0x703707"]
    BB60["Block 60\n0x703708\n0x703713"]
    BB61["Block 61\n0x703714\n0x70371f"]
    BB62["Block 62\n0x703720\n0x703727"]
    BB63["Block 63\n0x703728\n0x70372f"]
    BB64["Block 64\n0x703730\n0x70373f"]
    BB65["Block 65\n0x703740\n0x70374b"]
    BB66["Block 66\n0x70374c\n0x703753"]
    BB67["Block 67\n0x703754\n0x70375b"]
    BB68["Block 68\n0x70375c\n0x703763"]
    BB69["Block 69\n0x703764\n0x703773"]
    BB70["Block 70\n0x703774\n0x70377f"]
    BB71["Block 71\n0x703780\n0x703787"]
    BB72["Block 72\n0x703788\n0x70378f"]
    BB73["Block 73\n0x703790\n0x703793"]
    BB74["Block 74\n0x703794\n0x7037a3"]
    BB75["Block 75\n0x7037a4\n0x7037b3"]
    BB76["Block 76\n0x7037b4\n0x7037bb"]
    BB77["Block 77\n0x7037bc\n0x7037c7"]
    BB78["Block 78\n0x7037c8\n0x7037eb"]
    BB79["Block 79\n0x7037ec\n0x7037f3"]
    BB80["Block 80\n0x7037f4\n0x70383b"]
    BB81["Block 81\n0x70383c\n0x70384f"]
    BB82["Block 82\n0x703850\n0x703883"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB59
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB59
    BB3 -->|"COMPUTED JUMP"| BB18
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB58
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB29
    BB4 -->|"UNCONDITIONAL JUMP"| BB58
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB59
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB39
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB53
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB52
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB81
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB39
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB46
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB54
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB59
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB59
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB59
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB58
    BB35 -->|"UNCONDITIONAL JUMP"| BB59
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB55
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB59
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB58
    BB46 -->|"CONDITIONAL JUMP"| BB60
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"COMPUTED JUMP"| BB49
    BB48 -->|"COMPUTED JUMP"| BB61
    BB48 -->|"COMPUTED JUMP"| BB64
    BB48 -->|"COMPUTED JUMP"| BB69
    BB49 -->|"CONDITIONAL JUMP"| BB80
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB80
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB74
    BB52 -->|"UNCONDITIONAL JUMP"| BB81
    BB53 -->|"UNCONDITIONAL JUMP"| BB59
    BB54 -->|"UNCONDITIONAL JUMP"| BB59
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB60 -->|"UNCONDITIONAL JUMP"| BB74
    BB61 -->|"CONDITIONAL JUMP"| BB80
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB80
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB74
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB80
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB80
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB80
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB80
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB59
    BB82 -->|"UNCONDITIONAL JUMP"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7032ac | 0x7032e3 | 14 |
| 1 | 0x7032e4 | 0x7032ef | 3 |
| 2 | 0x7032f0 | 0x7032ff | 4 |
| 3 | 0x703300 | 0x703303 | 1 |
| 4 | 0x703304 | 0x70330f | 3 |
| 5 | 0x703310 | 0x703317 | 2 |
| 6 | 0x703318 | 0x70331f | 2 |
| 7 | 0x703320 | 0x703327 | 2 |
| 8 | 0x703328 | 0x70332f | 2 |
| 9 | 0x703330 | 0x70333f | 4 |
| 10 | 0x703340 | 0x70334f | 4 |
| 11 | 0x703350 | 0x703357 | 2 |
| 12 | 0x703358 | 0x70336b | 5 |
| 13 | 0x70336c | 0x70338b | 8 |
| 14 | 0x70338c | 0x703393 | 2 |
| 15 | 0x703394 | 0x70339b | 2 |
| 16 | 0x70339c | 0x7033a3 | 2 |
| 17 | 0x7033a4 | 0x7033a7 | 1 |
| 18 | 0x7033a8 | 0x7033bf | 6 |
| 19 | 0x7033c0 | 0x7033d3 | 5 |
| 20 | 0x7033d4 | 0x7033f3 | 8 |
| 21 | 0x7033f4 | 0x703413 | 8 |
| 22 | 0x703414 | 0x703433 | 8 |
| 23 | 0x703434 | 0x70344b | 6 |
| 24 | 0x70344c | 0x703457 | 3 |
| 25 | 0x703458 | 0x703463 | 3 |
| 26 | 0x703464 | 0x703483 | 8 |
| 27 | 0x703484 | 0x70348b | 2 |
| 28 | 0x70348c | 0x7034a3 | 6 |
| 29 | 0x7034a4 | 0x7034bf | 7 |
| 30 | 0x7034c0 | 0x7034cb | 3 |
| 31 | 0x7034cc | 0x7034d3 | 2 |
| 32 | 0x7034d4 | 0x7034f3 | 8 |
| 33 | 0x7034f4 | 0x7034fb | 2 |
| 34 | 0x7034fc | 0x7034ff | 1 |
| 35 | 0x703500 | 0x703537 | 14 |
| 36 | 0x703538 | 0x70353f | 2 |
| 37 | 0x703540 | 0x70354b | 3 |
| 38 | 0x70354c | 0x703557 | 3 |
| 39 | 0x703558 | 0x70355f | 2 |
| 40 | 0x703560 | 0x703563 | 1 |
| 41 | 0x703564 | 0x70356b | 2 |
| 42 | 0x70356c | 0x703577 | 3 |
| 43 | 0x703578 | 0x70358b | 5 |
| 44 | 0x70358c | 0x7035a3 | 6 |
| 45 | 0x7035a4 | 0x7035cb | 10 |
| 46 | 0x7035cc | 0x7035db | 4 |
| 47 | 0x7035dc | 0x7035eb | 4 |
| 48 | 0x7035ec | 0x7035ef | 1 |
| 49 | 0x7035f0 | 0x7035fb | 3 |
| 50 | 0x7035fc | 0x703603 | 2 |
| 51 | 0x703604 | 0x70360b | 2 |
| 52 | 0x70360c | 0x703627 | 7 |
| 53 | 0x703628 | 0x70363f | 6 |
| 54 | 0x703640 | 0x70368b | 19 |
| 55 | 0x70368c | 0x703693 | 2 |
| 56 | 0x703694 | 0x70369b | 2 |
| 57 | 0x70369c | 0x7036d3 | 14 |
| 58 | 0x7036d4 | 0x7036ef | 7 |
| 59 | 0x7036f0 | 0x703707 | 6 |
| 60 | 0x703708 | 0x703713 | 3 |
| 61 | 0x703714 | 0x70371f | 3 |
| 62 | 0x703720 | 0x703727 | 2 |
| 63 | 0x703728 | 0x70372f | 2 |
| 64 | 0x703730 | 0x70373f | 4 |
| 65 | 0x703740 | 0x70374b | 3 |
| 66 | 0x70374c | 0x703753 | 2 |
| 67 | 0x703754 | 0x70375b | 2 |
| 68 | 0x70375c | 0x703763 | 2 |
| 69 | 0x703764 | 0x703773 | 4 |
| 70 | 0x703774 | 0x70377f | 3 |
| 71 | 0x703780 | 0x703787 | 2 |
| 72 | 0x703788 | 0x70378f | 2 |
| 73 | 0x703790 | 0x703793 | 1 |
| 74 | 0x703794 | 0x7037a3 | 4 |
| 75 | 0x7037a4 | 0x7037b3 | 4 |
| 76 | 0x7037b4 | 0x7037bb | 2 |
| 77 | 0x7037bc | 0x7037c7 | 3 |
| 78 | 0x7037c8 | 0x7037eb | 9 |
| 79 | 0x7037ec | 0x7037f3 | 2 |
| 80 | 0x7037f4 | 0x70383b | 18 |
| 81 | 0x70383c | 0x70384f | 5 |
| 82 | 0x703850 | 0x703883 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 13 | 16 |
| 1 | 17 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 0 | 23 |
| 19 | 25 |
| 25 | 26 |
| 0 | 27 |
| 25 | 28 |
| 28 | 30 |
| 30 | 32 |
| 0 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 19 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 19 | 47 |
| 19 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 61 | 65 |
| 54 | 66 |
| 66 | 67 |
| 67 | 68 |
| 54 | 69 |
| 69 | 70 |
| 70 | 71 |
| 54 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 76 | 77 |
| 76 | 78 |
| 54 | 79 |
| 19 | 81 |
| 0 | 82 |
| 0 | 83 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 19 | — | 9 | 0..8 | 81, 83, 48, 47, 37, 25, 82, 23, 20 | out_edges=9 |
| cfg_multiway | 54 | — | 5 | 0..4 | 69, 66, 61, 56, 55 | out_edges=5 |
| jump_table_candidate | 19 | 0x703300 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 6 | 0x7035ec | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c220, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cf70, 8) |
| call_arg | callee: (ram, 0x703884, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32fe50, 8) |
| call_arg | callee: (ram, 0x702fac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331380, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321ac0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006dc, 8) |
| global_write | addr: (unique, 0x100006e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006ec, 8) |
| global_write | addr: (unique, 0x100006f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322cb0, 8) |
| call_arg | callee: (ram, 0x703884, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsPassenger_callee["IsPassenger"]
    CreateNextSubTask -->|"call"| IsPassenger_callee
    IsDriver_callee["IsDriver"]
    CreateNextSubTask -->|"call"| IsDriver_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    CreateNextSubTask -->|"call"| ComputeTargetDoorToExit_callee
    CheckDoorsFreeOfPeds_callee["CheckDoorsFreeOfPeds"]
    CreateNextSubTask -->|"call"| CheckDoorsFreeOfPeds_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    CreateNextSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    PrepareVehicleForPedExit_callee["PrepareVehicleForPedExit"]
    CreateNextSubTask -->|"call"| PrepareVehicleForPedExit_callee
    SetPedState_callee["SetPedState"]
    CreateNextSubTask -->|"call"| SetPedState_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexCarSlowBeDraggedOut_callee["CTaskComplexCarSlowBeDraggedOut"]
    CreateNextSubTask -->|"call"| CTaskComplexCarSlowBeDraggedOut_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    CarHasDoorToClose_callee["CarHasDoorToClose"]
    CreateNextSubTask -->|"call"| CarHasDoorToClose_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarCloseDoorFromOutside_callee["CTaskSimpleCarCloseDoorFromOutside"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarCloseDoorFromOutside_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleDie_callee["CTaskSimpleDie"]
    CreateNextSubTask -->|"call"| CTaskSimpleDie_callee
    PrepareVehicleForPedExit_callee["PrepareVehicleForPedExit"]
    CreateNextSubTask -->|"call"| PrepareVehicleForPedExit_callee
    SetPedState_callee["SetPedState"]
    CreateNextSubTask -->|"call"| SetPedState_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarJumpOut_callee["CTaskSimpleCarJumpOut"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarJumpOut_callee
    CarHasDoorToClose_callee["CarHasDoorToClose"]
    CreateNextSubTask -->|"call"| CarHasDoorToClose_callee
    GetDoorStatus_callee["GetDoorStatus"]
    CreateNextSubTask -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    CreateNextSubTask -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    CreateNextSubTask -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    CreateNextSubTask -->|"call"| SetDoorStatus_callee
    operator_new_callee["operator.new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarGetOut_callee["CTaskSimpleCarGetOut"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarGetOut_callee
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    CreateNextSubTask -->|"call"| ClearGettingOutFlags_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGetUpAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    CreateNextSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    PrepareVehicleForPedExit_callee["PrepareVehicleForPedExit"]
    CreateNextSubTask -->|"call"| PrepareVehicleForPedExit_callee
    SetPedState_callee["SetPedState"]
    CreateNextSubTask -->|"call"| SetPedState_callee
    PrepareVehicleForPedExit_callee["PrepareVehicleForPedExit"]
    CreateNextSubTask -->|"call"| PrepareVehicleForPedExit_callee
    SetPedState_callee["SetPedState"]
    CreateNextSubTask -->|"call"| SetPedState_callee
    operator_new_callee["operator.new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    operator_new_callee["operator.new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateNextSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7032d4` | Yes | No |  |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x703338` | No | Yes | IsPassenger |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x703348` | No | Yes | IsDriver |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x703360` | No | Yes | ComputeTargetDoorToExit |
| `CheckDoorsFreeOfPeds` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x31c220` | `0x703380` | No | Yes | CheckDoorsFreeOfPeds |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7033b8` | Yes | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x7033cc` | No | Yes | IsRoomForPedToLeaveCar |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` | `0x7033dc` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x7033e8` | No | Yes | SetPedState |
| `operator_new` | `CTask` | `0x32c460` | `0x7033f8` | No | Yes | operator_new |
| `CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x32fe50` | `0x70340c` | No | Yes | CTaskComplexCarSlowBeDraggedOut |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` | `0x703430` | No | No |  |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x70345c` | No | Yes | CarHasDoorToClose |
| `operator_new` | `CTask` | `0x32c460` | `0x703468` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x70347c` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `operator_new` | `CTask` | `0x32c460` | `0x7034d8` | No | Yes | operator_new |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x322cb0` | `0x7034ec` | No | Yes | CTaskSimpleDie |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` | `0x703508` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x703514` | No | Yes | SetPedState |
| `operator_new` | `CTask` | `0x32c460` | `0x70351c` | No | Yes | operator_new |
| `CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x321d90` | `0x703530` | No | Yes | CTaskSimpleCarJumpOut |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x703570` | No | Yes | CarHasDoorToClose |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x703584` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x703598` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x327890` | `0x7035b0` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` | `0x7035c4` | No | Yes | SetDoorStatus |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x70364c` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x703664` | No | Yes | CTaskUtilityLineUpPedWithCar |
| `operator_new` | `CTask` | `0x32c460` | `0x703670` | No | Yes | operator_new |
| `CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x3255f0` | `0x703684` | No | Yes | CTaskSimpleCarGetOut |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x7036a0` | No | Yes | ClearGettingOutFlags |
| `operator_new` | `CTask` | `0x32c460` | `0x7036c4` | No | Yes | operator_new |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x329a80` | `0x7036cc` | No | Yes | CTaskComplexGetUpAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7036d8` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x7036ec` | No | Yes | CTaskSimpleCarSetPedOut |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x70379c` | No | Yes | IsRoomForPedToLeaveCar |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` | `0x7037d4` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x7037e0` | No | Yes | SetPedState |
| `PrepareVehicleForPedExit` | `CTaskComplexLeaveCar` | `0x703884` | `0x7037fc` | No | No |  |
| `SetPedState` | `CPed` | `0x31cd70` | `0x703808` | No | Yes | SetPedState |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x703818` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x703830` | No | Yes | CTaskUtilityLineUpPedWithCar |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` | `0x703844` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x70385c` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x703874` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880818` | — | — | INDIRECTION | No | Yes |
| `0x8f1a90` | — | — | DATA | No | Yes |
| `0x936418` | — | — | DATA | No | Yes |
| `0x936ae8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
