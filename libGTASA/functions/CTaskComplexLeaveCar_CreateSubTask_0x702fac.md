# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexLeaveCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702fac` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexLeaveCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x702fac` .. `0x7032ab` |

## Function Metadata

**Comment:**

TaskCar.cpp:4893
DWARF DIE: f03dbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702fac
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: CTask * CreateSubTask(CTaskComplexLeaveCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarCloseDoorFromOutside @ 0x321ac0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: CTaskSimpleDie @ 0x322cb0 | CTaskSimpleDie
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x329a80 | CTaskComplexGetUpAndStandStill
 * CALLEE: CTaskSimpleCarWaitToSlowDown @ 0x326260 | CTaskSimpleCarWaitToSlowDown
 * CALLEE: CTaskSimpleCarWaitForDoorNotToBeInUse @ 0x322fe0 | CTaskSimpleCarWaitForDoorNotToBeInUse
 * CALLEE: CTaskSimpleCarGetOut @ 0x3255f0 | CTaskSimpleCarGetOut
 * CALLEE: CTaskSimpleCarJumpOut @ 0x321d90 | CTaskSimpleCarJumpOut
 * CALLEE: CTaskSimpleCarForcePedOut @ 0x330340 | CTaskSimpleCarForcePedOut
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: CTaskComplexCarSlowBeDraggedOut @ 0x32fe50 | CTaskComplexCarSlowBeDraggedOut
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4893
   DWARF DIE: f03dbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexLeaveCar::CreateSubTask(CTaskComplexLeaveCar *this,int iSubTaskType,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  CTaskSimpleCarJumpOut *this_00;
  CVehicle *pCVar5;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleCarJumpOut *)0x0;
  if (iSubTaskType < 0x2cc) {
    if (iSubTaskType == 0xca) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pAnim = 0;
      *(undefined8 *)&this_00->m_bIsFinished = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&this_00->m_pAnim + 4) = 0xffffffff;
    }
    else if (iSubTaskType == 0xce) {
      this_00 = CTask::operator_new(0x18);
      CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill
                ((CTaskComplexGetUpAndStandStill *)this_00);
    }
    else if (iSubTaskType == 0xd4) {
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleDie::CTaskSimpleDie
                ((CTaskSimpleDie *)this_00,ANIM_STD_PED,this->m_dieAnim,this->m_fDieAnimBlendDelta,
                 this->m_fDieAnimSpeed);
    }
  }
  else {
    switch(iSubTaskType) {
    case 0x326:
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                ((CTaskSimpleCarCloseDoorFromOutside *)this_00,this->m_pTargetVehicle,
                 this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
      break;
    case 0x327:
    case 0x328:
    case 0x32b:
    case 0x32c:
    case 0x331:
    case 0x332:
    case 0x333:
    case 0x334:
    case 0x335:
    case 0x336:
      break;
    case 0x329:
      if ((this->m_bDie == false) && (this->m_bSensibleLeaveCar != false)) {
        bVar2 = CPed::IsPlayer(pPed);
        this_00 = CTask::operator_new(0x20);
        pCVar5 = this->m_pTargetVehicle;
        if (bVar2) {
          CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown
                    ((CTaskSimpleCarWaitToSlowDown *)this_00,pCVar5,0);
          return (CTask *)this_00;
        }
        iVar3 = 1;
      }
      else {
        this_00 = CTask::operator_new(0x20);
        pCVar5 = this->m_pTargetVehicle;
        iVar3 = 2;
      }
      CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown
                ((CTaskSimpleCarWaitToSlowDown *)this_00,pCVar5,iVar3);
      break;
    case 0x32a:
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse
                ((CTaskSimpleCarWaitForDoorNotToBeInUse *)this_00,this->m_pTargetVehicle,
                 this->m_iTargetDoor,0);
      break;
    case 0x32d:
      this_00 = CTask::operator_new(0x40);
      CTaskSimpleCarGetOut::CTaskSimpleCarGetOut
                ((CTaskSimpleCarGetOut *)this_00,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      break;
    case 0x32e:
      this_00 = CTask::operator_new(0x40);
      CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut
                (this_00,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      break;
    case 0x32f:
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleCarForcePedOut::CTaskSimpleCarForcePedOut
                ((CTaskSimpleCarForcePedOut *)this_00,this->m_pTargetVehicle,this->m_iTargetDoor);
      break;
    case 0x330:
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                ((CTaskSimpleCarSetPedOut *)this_00,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_bSensibleLeaveCar);
      break;
    case 0x337:
      this_00 = CTask::operator_new(0x30);
      CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut
                ((CTaskComplexCarSlowBeDraggedOut *)this_00,this->m_pTargetVehicle,
                 this->m_iTargetDoor,true);
      break;
    default:
      if (iSubTaskType == 0x2cc) {
        this_00 = CTask::operator_new(0x28);
        pCVar5 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this,
                       CVehicle * pTargetVehicle, int iDelayTime) */
        CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexLeaveBoat_00936440;
        this_00->m_pAnim = (CAnimBlendAssociation *)pCVar5;
        *(undefined4 *)&this_00->m_pTargetVehicle = 0;
        if (pCVar5 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)&this_00->m_pAnim);
        }
      }
      else if (iSubTaskType == 0x2cf) {
        this_00 = CTask::operator_new(0x88);
        pCVar5 = this->m_pTargetVehicle;
        iVar3 = this->m_iDelayTime;
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime)
                       Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
        CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
        *(CVehicle **)&this_00->m_bIsFinished = pCVar5;
        iVar1 = *(int *)&this_00[1].m_nDoorFlagsToClear;
        this_00->m_pTargetVehicle = (CVehicle *)0x0;
        *(CVehicle **)&this_00->m_fStartCarSpeed = (CVehicle *)0x0;
        *(undefined2 *)&this_00->m_nDoorFlagsToClear = 0;
        this_00->m_pAnim = (CAnimBlendAssociation *)0x0;
        bVar4 = (byte)iVar1 & 0xc3 | 8;
        *(undefined8 *)((long)&this_00[1].m_pTargetVehicle + 6) = 0;
        this_00[1].m_pTargetVehicle = (CVehicle *)0x0;
        this_00[1].m_nDoorFlagsToClear = bVar4;
        if (pCVar5 != (CVehicle *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)&this_00->m_bIsFinished);
          bVar4 = (byte)*(int *)&this_00[1].m_nDoorFlagsToClear;
        }
        *(undefined4 *)&this_00[1].m_pAnim = 0;
        *(undefined8 *)&this_00[1].m_bIsFinished = 0;
        this_00[1].m_nDoorFlagsToClear = bVar4 & 0xfc;
        *(int *)&this_00[1].field_0x34 = iVar3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00[2].super_CTaskSimple.super_CTask._vptr_CTask = 0;
        *(undefined4 *)&this_00->field_0x34 = 0xffffffff;
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
        this_00[1].m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
      }
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702fc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x702fc8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2cc, 4)` | Signed integer less-than (<) |
| 2 | `0x702fc8` | **CBRANCH** | `` | `(ram, 0x70300c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x702fe8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x702ff0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 5 | `0x702ff4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x702ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x702ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x702ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x702ffc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x702ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x703004` | **CALL** | `` | `(ram, 0x321ac0, 8), (unique, 0x10000525, 8), (register, 0x4008, 8), (...` | Direct function call |
| 12 | `0x703004` | **CAST** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x703008` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 14 | `0x70300c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 15 | `0x703010` | **CBRANCH** | `` | `(ram, 0x7030f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x703014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xce, 4)` | Integer equality comparison (==) |
| 17 | `0x703018` | **CBRANCH** | `` | `(ram, 0x703124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x70301c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd4, 4)` | Integer equality comparison (==) |
| 19 | `0x703020` | **CBRANCH** | `` | `(ram, 0x703258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x703028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x70302c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x70302c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x703030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x703030` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x703030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x703030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70303c` | **CALL** | `` | `(ram, 0x322cb0, 8), (unique, 0x10000425, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 28 | `0x70303c` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x703040` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 30 | `0x703044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cc, 4)` | Integer equality comparison (==) |
| 31 | `0x703048` | **CBRANCH** | `` | `(ram, 0x70321c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x70304c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 33 | `0x703050` | **CBRANCH** | `` | `(ram, 0x703258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x703058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 35 | `0x70305c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x70305c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x703060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x703060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x703068` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000045d, 8)` | Direct function call |
| 40 | `0x703068` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x70307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000465, 8)` | Store value to memory address |
| 42 | `0x70307c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70307c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70307c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70307c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70307c` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 47 | `0x703080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 48 | `0x703080` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x703080` | **CAST** | `(unique, 0x1000046d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x703084` | **LOAD** | `(unique, 0x100003e5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000475, 8)` | Load value from memory address |
| 51 | `0x703084` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x703084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x703084` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x703084` | **CAST** | `(unique, 0x10000475, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 55 | `0x703088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x703088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x703088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x703088` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x703088` | **CAST** | `(unique, 0x1000047d, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 60 | `0x70308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x70308c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70308c` | **CAST** | `(unique, 0x10000485, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x703090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x703090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x703094` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 66 | `0x703098` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 67 | `0x70309c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x70309c` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x70309c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70309c` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x6, 8)` | Integer addition |
| 71 | `0x70309c` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 72 | `0x70309c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 73 | `0x7030a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x7030a0` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7030a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7030a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 77 | `0x7030a4` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7030a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7030a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7030a8` | **CBRANCH** | `` | `(ram, 0x7030b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7030b0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000049d, 8), (unique, 0x100004a5, 8)` | Direct function call |
| 82 | `0x7030b0` | **CAST** | `(unique, 0x1000049d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 83 | `0x7030b0` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x7030b4` | **LOAD** | `(unique, 0x100003e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 85 | `0x7030b4` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7030b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7030b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7030b4` | **CAST** | `(unique, 0x100004ad, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 89 | `0x7030b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x7030b8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7030b8` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7030b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7030b8` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x7030bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x7030bc` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7030bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7030bc` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 98 | `0x7030c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 99 | `0x7030d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 100 | `0x7030d0` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7030d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7030d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x7030d8` | **PTRADD** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7030d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7030d8` | **CAST** | `(unique, 0x100004c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 106 | `0x7030dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 2)` | Store value to memory address |
| 107 | `0x7030dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7030dc` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7030dc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7030dc` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7030dc` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 112 | `0x7030e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 113 | `0x7030e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7030e0` | **CAST** | `(unique, 0x100004d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x7030e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004dd, 8)` | Store value to memory address |
| 116 | `0x7030e4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7030e4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7030e4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7030e4` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7030e4` | **CAST** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 121 | `0x7030e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x7030e8` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7030e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7030ec` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 125 | `0x7030f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 126 | `0x7030fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 127 | `0x7030fc` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x70310c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 2)` | Store value to memory address |
| 129 | `0x70310c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x70310c` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 131 | `0x703110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x703110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x703110` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 134 | `0x703118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x10000405, 8)` | Store value to memory address |
| 135 | `0x703118` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x703118` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x703118` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x703118` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x703118` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 140 | `0x70311c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 141 | `0x70311c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x70311c` | **INT_ADD** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x70311c` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 144 | `0x70311c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 145 | `0x703120` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 146 | `0x703128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 147 | `0x703130` | **CALL** | `` | `(ram, 0x329a80, 8), (unique, 0x1000041d, 8)` | Direct function call |
| 148 | `0x703130` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x703134` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 150 | `0x703138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x703138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x70313c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x70313c` | **CBRANCH** | `` | `(ram, 0x70326c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x703144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 155 | `0x703148` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x703148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x703150` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 158 | `0x703154` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x703154` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x703154` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x703158` | **CALL** | `` | `(ram, 0x326260, 8), (unique, 0x1000051d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 162 | `0x703158` | **CAST** | `(unique, 0x1000051d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 163 | `0x70315c` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 164 | `0x703164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 165 | `0x703168` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x703168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x70316c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x70316c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x703178` | **CALL** | `` | `(ram, 0x322fe0, 8), (unique, 0x10000505, 8), (register, 0x4008, 8), (...` | Direct function call |
| 170 | `0x703178` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x70317c` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 172 | `0x703184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 173 | `0x703188` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x703188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x70318c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x70318c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x703190` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x703190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x703198` | **CALL** | `` | `(ram, 0x3255f0, 8), (unique, 0x100004fd, 8), (register, 0x4008, 8), (...` | Direct function call |
| 180 | `0x703198` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x70319c` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 182 | `0x7031a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 183 | `0x7031a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7031a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7031ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7031ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7031b0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x7031b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7031b8` | **CALL** | `` | `(ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 190 | `0x7031bc` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 191 | `0x7031c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 192 | `0x7031c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7031c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7031cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x7031cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7031d4` | **CALL** | `` | `(ram, 0x330340, 8), (unique, 0x100004f5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 197 | `0x7031d4` | **CAST** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 198 | `0x7031d8` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 199 | `0x7031e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 200 | `0x7031e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x7031e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7031e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x7031e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7031ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x7031ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7031f4` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x100004ed, 8), (register, 0x4008, 8), (...` | Direct function call |
| 207 | `0x7031f4` | **CAST** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x7031f8` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 209 | `0x703200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 210 | `0x703204` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x703204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x703208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x703208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x703214` | **CALL** | `` | `(ram, 0x32fe50, 8), (unique, 0x100004e5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 215 | `0x703214` | **CAST** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x703218` | **BRANCH** | `` | `(ram, 0x703258, 1)` | Unconditional jump to target address |
| 217 | `0x703220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 218 | `0x703224` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x703224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x70322c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000042d, 8)` | Direct function call |
| 221 | `0x70322c` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x703240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000435, 8)` | Store value to memory address |
| 223 | `0x703240` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0x936440, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x703240` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x703240` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x703240` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x703240` | **CAST** | `(unique, 0x10000435, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 228 | `0x703244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000043d, 8)` | Store value to memory address |
| 229 | `0x703244` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x703244` | **CAST** | `(unique, 0x1000043d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 231 | `0x703248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x703248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x703248` | **CAST** | `(unique, 0x10000445, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 234 | `0x70324c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x70324c` | **CBRANCH** | `` | `(ram, 0x703258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x703254` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000044d, 8), (unique, 0x10000455, 8)` | Direct function call |
| 237 | `0x703254` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 238 | `0x703254` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 239 | `0x703258` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 240 | `0x703258` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x703258` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 242 | `0x703268` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000052d, 8)` | Return from current function |
| 243 | `0x703268` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000515, 8)` | Return from current function |
| 244 | `0x703268` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x703268` | **CAST** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x70326c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x70326c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x703270` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x703270` | **CBRANCH** | `` | `(ram, 0x703140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x703278` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4010, 8)` | Direct function call |
| 251 | `0x703284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 252 | `0x703288` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x703288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x703290` | **CBRANCH** | `` | `(ram, 0x7032a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 255 | `0x70329c` | **CALL** | `` | `(ram, 0x326260, 8), (unique, 0x1000050d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 256 | `0x70329c` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 257 | `0x7032a4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 258 | `0x7032a8` | **BRANCH** | `` | `(ram, 0x703154, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 456 | 468 | 12 |
| iVar1 | (unique, 0x100003e5, 4) | ? | — | 126 | 1860 | 1734 |
| this | (register, 0x4000, 8) | ? | — | 1776 | 1846 | 70 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1571 | 1861 | 290 |
| bVar4 | (unique, 0x59b00, 1) | ? | — | 156 | 1571 | 1415 |
| bVar4 | (register, 0x4040, 1) | ? | — | 1571 | 1573 | 2 |
| pPed | (register, 0x4010, 8) | ? | — | 456 | 456 | 0 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 35 | 278 | 243 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 104 | 188 | 84 |
| iVar3 | (register, 0x4010, 4) | ? | — | 447 | 1586 | 1139 |
| iVar3 | (register, 0x4010, 4) | ? | — | 1584 | 1586 | 2 |
| iVar3 | (register, 0x4010, 4) | ? | — | 1585 | 1586 | 1 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 447 | 1003 | 556 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 442 | 1003 | 561 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 462 | 1003 | 541 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 223 | 1874 | 1651 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 102 | 1884 | 1782 |
| this_00 | (register, 0x4000, 8) | ? | — | 100 | 1876 | 1776 |
| this_00 | (register, 0x4000, 8) | ? | — | 221 | 1870 | 1649 |
| this_00 | (register, 0x4000, 8) | ? | — | 289 | 1869 | 1580 |
| this_00 | (register, 0x4000, 8) | ? | — | 315 | 1868 | 1553 |
| this_00 | (register, 0x4000, 8) | ? | — | 322 | 1862 | 1540 |
| this_00 | (register, 0x4000, 8) | ? | — | 353 | 1893 | 1540 |
| this_00 | (register, 0x4000, 8) | ? | — | 366 | 1894 | 1528 |
| this_00 | (register, 0x4000, 8) | ? | — | 381 | 1895 | 1514 |
| this_00 | (register, 0x4000, 8) | ? | — | 393 | 1201 | 808 |
| this_00 | (register, 0x4000, 8) | ? | — | 407 | 1896 | 1489 |
| this_00 | (register, 0x4000, 8) | ? | — | 421 | 1897 | 1476 |
| this_00 | (register, 0x4000, 8) | ? | — | 440 | 1200 | 760 |
| this_00 | (register, 0x4000, 8) | ? | — | 460 | 1898 | 1438 |
| this_00 | (register, 0x4000, 8) | ? | — | 481 | 1901 | 1420 |
| this_00 | (register, 0x4098, 8) | ? | — | 201 | 1201 | 1000 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 1201 | 1168 |
| this_00 | (register, 0x4098, 8) | ? | — | 1200 | 1900 | 700 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4040, 1) | 0x7030b8 | INT_AND@0x7030c8 |
| iVar3 | (register, 0x4010, 4) | 0x703154 | CALL@0x703158 |
| pCVar5 | (register, 0x4008, 8) | 0x703154 | CALL@0x703158 |
| this_00 | (register, 0x4098, 8) | 0x703258 | COPY@0x703258 |
| this_00 | (register, 0x4098, 8) | 0x703154 | CAST@0x703158, MULTIEQUAL@0x703258 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 148

## Decompiler AST

Nodes: 549 | Edges: 548

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702fac | — |
| block_1 | BlockNode | B1 | 0x70300c | — |
| block_2 | BlockNode | B2 | 0x7030f0 | — |
| block_3 | BlockNode | B3 | 0x703014 | — |
| block_4 | BlockNode | B4 | 0x703124 | — |
| block_5 | BlockNode | B5 | 0x70301c | — |
| block_6 | BlockNode | B6 | 0x703024 | — |
| block_7 | BlockNode | B7 | 0x702fcc | — |
| block_8 | BlockNode | B8 | 0x703044 | — |
| block_9 | BlockNode | B9 | 0x70321c | — |
| block_10 | BlockNode | B10 | 0x703250 | — |
| block_11 | BlockNode | B11 | 0x70304c | — |
| block_12 | BlockNode | B12 | 0x703054 | — |
| block_13 | BlockNode | B13 | 0x7030ac | — |
| block_14 | BlockNode | B14 | 0x7030b8 | — |
| block_15 | BlockNode | B15 | 0x7031fc | — |
| block_16 | BlockNode | B16 | 0x7031dc | — |
| block_17 | BlockNode | B17 | 0x7031c0 | — |
| block_18 | BlockNode | B18 | 0x7031a0 | — |
| block_19 | BlockNode | B19 | 0x703180 | — |
| block_20 | BlockNode | B20 | 0x703160 | — |
| block_21 | BlockNode | B21 | 0x703138 | — |
| block_22 | BlockNode | B22 | 0x70326c | — |
| block_23 | BlockNode | B23 | 0x703140 | — |
| block_24 | BlockNode | B24 | 0x703274 | — |
| block_25 | BlockNode | B25 | 0x703258 | — |
| block_26 | BlockNode | B26 | 0x7032a4 | — |
| block_27 | BlockNode | B27 | 0x703154 | — |
| block_28 | BlockNode | B28 | 0x702fec | — |
| block_29 | BlockNode | B29 | 0x703258 | — |
| stmt_0 | StmtNode | assignment | 0x702fc4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702fc8 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2cc, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x702fc8 | 2 |
| expr_5 | ExprNode | None (ram, 0x70300c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x702fe8 | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | call | 0x702ff0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | load | 0x702ff4 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702ff4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x702ff8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x702ff8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x702ffc | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702ffc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | call | 0x703004 | 11 |
| expr_23 | ExprNode | None (ram, 0x321ac0, 8), (unique, 0x10000525, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_24 | StmtNode | assignment | 0x703004 | 12 |
| expr_25 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x703008 | 13 |
| expr_27 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x70300c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x703010 | 15 |
| expr_31 | ExprNode | None (ram, 0x7030f0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x703014 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xce, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x703018 | 17 |
| expr_35 | ExprNode | None (ram, 0x703124, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x70301c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd4, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x703020 | 19 |
| expr_39 | ExprNode | None (ram, 0x703258, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x703028 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x70302c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70302c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_46 | StmtNode | load | 0x703030 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x703030 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x703030 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x703030 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70303c | 27 |
| expr_55 | ExprNode | None (ram, 0x322cb0, 8), (unique, 0x10000425, 8), (const, 0x0, 4), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x70303c | 28 |
| expr_57 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x703040 | 29 |
| expr_59 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x703044 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cc, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x703048 | 31 |
| expr_63 | ExprNode | None (ram, 0x70321c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x70304c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x703050 | 33 |
| expr_67 | ExprNode | None (ram, 0x703258, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x703058 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_70 | StmtNode | load | 0x70305c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70305c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x703060 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x703060 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | call | 0x703068 | 39 |
| expr_79 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000045d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x703068 | 40 |
| expr_81 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x70307c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000465, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70307c | 42 |
| expr_85 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70307c | 43 |
| expr_87 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70307c | 44 |
| expr_89 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70307c | 45 |
| expr_91 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70307c | 46 |
| expr_93 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000155, 8) | — | — |
| stmt_94 | StmtNode | store | 0x703080 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x703080 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x703080 | 49 |
| expr_99 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | load | 0x703084 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e5, 4) (const, 0x1b1, 4), (unique, 0x10000475, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x703084 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x703084 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x703084 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e5, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x703084 | 54 |
| expr_109 | ExprNode | (unique, 0x10000475, 8) (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | store | 0x703088 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x703088 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x703088 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x703088 | 58 |
| expr_117 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x703088 | 59 |
| expr_119 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x74100, 8) | — | — |
| stmt_120 | StmtNode | store | 0x70308c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x70308c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70308c | 62 |
| expr_125 | ExprNode | (unique, 0x10000485, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x703090 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x703090 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x703094 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x703098 | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_134 | StmtNode | store | 0x70309c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70309c | 68 |
| expr_137 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70309c | 69 |
| expr_139 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70309c | 70 |
| expr_141 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000048d, 8), (const, 0x6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70309c | 71 |
| expr_143 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70309c | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000495, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7030a0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7030a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7030a0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7030a4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7030a4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7030a4 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020d, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7030a8 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7030a8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7030b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x7030b0 | 81 |
| expr_163 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000049d, 8), (unique, 0x100004a5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7030b0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000049d, 8) (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7030b0 | 83 |
| expr_167 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7030b4 | 84 |
| expr_169 | ExprNode | (unique, 0x100003e9, 4) (const, 0x1b1, 4), (unique, 0x100004ad, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7030b4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7030b4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7030b4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003e9, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7030b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100004ad, 8) (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7030b8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7030b8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7030b8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7030b8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7030b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100004b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7030bc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7030bc | 95 |
| expr_191 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7030bc | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7030bc | 97 |
| expr_195 | ExprNode | (unique, 0x100004bd, 8) (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7030c8 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_198 | StmtNode | store | 0x7030d0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7030d0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7030d0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025d, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7030d8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7030d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7030d8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0x34, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7030d8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004c5, 8) (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x7030dc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7030dc | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7030dc | 108 |
| expr_217 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7030dc | 109 |
| expr_219 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7030dc | 110 |
| expr_221 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7030dc | 111 |
| expr_223 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7030e0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7030e0 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7030e0 | 114 |
| expr_229 | ExprNode | (unique, 0x100004d5, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7030e4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004dd, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7030e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7030e4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7030e4 | 118 |
| expr_237 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7030e4 | 119 |
| expr_239 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7030e4 | 120 |
| expr_241 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7030e8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7030e8 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7030e8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7030ec | 124 |
| expr_249 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_250 | StmtNode | call | 0x7030f4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7030fc | 126 |
| expr_253 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7030fc | 127 |
| expr_255 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x70310c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x70310c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x70310c | 130 |
| expr_261 | ExprNode | (unique, 0x100003f5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | store | 0x703110 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x703110 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x703110 | 133 |
| expr_267 | ExprNode | (unique, 0x100003fd, 8) (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | store | 0x703118 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x10000405, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x703118 | 135 |
| expr_271 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x703118 | 136 |
| expr_273 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x703118 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x703118 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x703118 | 139 |
| expr_279 | ExprNode | (unique, 0x10000405, 8) (unique, 0x10000145, 8) | — | — |
| stmt_280 | StmtNode | store | 0x70311c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x70311c | 141 |
| expr_283 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x70311c | 142 |
| expr_285 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x70311c | 143 |
| expr_287 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70311c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000415, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x703120 | 145 |
| expr_291 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_292 | StmtNode | call | 0x703128 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | call | 0x703130 | 147 |
| expr_295 | ExprNode | None (ram, 0x329a80, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x703130 | 148 |
| expr_297 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x703134 | 149 |
| expr_299 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_300 | StmtNode | load | 0x703138 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x703138 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x70313c | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x70313c | 153 |
| expr_307 | ExprNode | None (ram, 0x70326c, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | call | 0x703144 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | load | 0x703148 | 155 |
| expr_311 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x703148 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x703150 | 157 |
| expr_315 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x703154 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x703154 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x703154 | 160 |
| expr_321 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_322 | StmtNode | call | 0x703158 | 161 |
| expr_323 | ExprNode | None (ram, 0x326260, 8), (unique, 0x1000051d, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_324 | StmtNode | assignment | 0x703158 | 162 |
| expr_325 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4098, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x70315c | 163 |
| expr_327 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_328 | StmtNode | call | 0x703164 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | load | 0x703168 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x703168 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | load | 0x70316c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x70316c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | call | 0x703178 | 169 |
| expr_339 | ExprNode | None (ram, 0x322fe0, 8), (unique, 0x10000505, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_340 | StmtNode | assignment | 0x703178 | 170 |
| expr_341 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x70317c | 171 |
| expr_343 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_344 | StmtNode | call | 0x703184 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_346 | StmtNode | load | 0x703188 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x703188 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | load | 0x70318c | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x70318c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | load | 0x703190 | 177 |
| expr_355 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x703190 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_358 | StmtNode | call | 0x703198 | 179 |
| expr_359 | ExprNode | None (ram, 0x3255f0, 8), (unique, 0x100004fd, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_360 | StmtNode | assignment | 0x703198 | 180 |
| expr_361 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x70319c | 181 |
| expr_363 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_364 | StmtNode | call | 0x7031a4 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7031a8 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7031a8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7031ac | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7031ac | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7031b0 | 187 |
| expr_375 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7031b0 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | call | 0x7031b8 | 189 |
| expr_379 | ExprNode | None (ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_380 | StmtNode | branch | 0x7031bc | 190 |
| expr_381 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_382 | StmtNode | call | 0x7031c4 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7031c8 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7031c8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7031cc | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7031cc | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | call | 0x7031d4 | 196 |
| expr_393 | ExprNode | None (ram, 0x330340, 8), (unique, 0x100004f5, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_394 | StmtNode | assignment | 0x7031d4 | 197 |
| expr_395 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x7031d8 | 198 |
| expr_397 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_398 | StmtNode | call | 0x7031e0 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7031e4 | 200 |
| expr_401 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7031e4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7031e8 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7031e8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7031ec | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7031ec | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_412 | StmtNode | call | 0x7031f4 | 206 |
| expr_413 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x100004ed, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_414 | StmtNode | assignment | 0x7031f4 | 207 |
| expr_415 | ExprNode | (unique, 0x100004ed, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x7031f8 | 208 |
| expr_417 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_418 | StmtNode | call | 0x703200 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | load | 0x703204 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x703204 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | load | 0x703208 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x703208 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | call | 0x703214 | 214 |
| expr_429 | ExprNode | None (ram, 0x32fe50, 8), (unique, 0x100004e5, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_430 | StmtNode | assignment | 0x703214 | 215 |
| expr_431 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x703218 | 216 |
| expr_433 | ExprNode | None (ram, 0x703258, 1) | — | — |
| stmt_434 | StmtNode | call | 0x703220 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_436 | StmtNode | load | 0x703224 | 218 |
| expr_437 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x703224 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | call | 0x70322c | 220 |
| expr_441 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x70322c | 221 |
| expr_443 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | store | 0x703240 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000435, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x703240 | 223 |
| expr_447 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0x936440, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x703240 | 224 |
| expr_449 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x703240 | 225 |
| expr_451 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x703240 | 226 |
| expr_453 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x703240 | 227 |
| expr_455 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_456 | StmtNode | store | 0x703244 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000043d, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x703244 | 229 |
| expr_459 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x703244 | 230 |
| expr_461 | ExprNode | (unique, 0x1000043d, 8) (register, 0x40a0, 8) | — | — |
| stmt_462 | StmtNode | store | 0x703248 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x703248 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x703248 | 233 |
| expr_467 | ExprNode | (unique, 0x10000445, 8) (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x70324c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702fc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x702fc8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2cc, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2cc, 4) | inferred |
| 2 | 0x702fc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x70300c, 1) |  | (ram, 0x70300c, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x702fe8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x702ff0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 5 | 0x702ff4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x702ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x702ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x702ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x702ffc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x702ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x703004 | (ram, 0x321ac0, 8)((unique, 0x10000525, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x321ac0, 8), (unique, 0x10000525, 8), (register, 0x4008, 8),... | inferred |
| 12 | 0x703004 | (unique, 0x10000525, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x703008 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 14 | 0x70300c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 15 | 0x703010 | if ((register, 0x108, 1)) goto (ram, 0x7030f0, 1) |  | (ram, 0x7030f0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x703014 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xce, 4) | inferred |
| 17 | 0x703018 | if ((register, 0x108, 1)) goto (ram, 0x703124, 1) |  | (ram, 0x703124, 1), (register, 0x108, 1) | inferred |
| 18 | 0x70301c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd4, 4) | inferred |
| 19 | 0x703020 | if ((register, 0x108, 1)) goto (ram, 0x703258, 1) |  | (ram, 0x703258, 1), (register, 0x108, 1) | inferred |
| 20 | 0x703028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 21 | 0x70302c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x70302c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 23 | 0x703030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x703030 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x703030 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x703030 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 27 | 0x70303c | (ram, 0x322cb0, 8)((unique, 0x10000425, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x322cb0, 8), (unique, 0x10000425, 8), (const, 0x0, 4), (uniq... | inferred |
| 28 | 0x70303c | (unique, 0x10000425, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x703040 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 30 | 0x703044 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cc, 4) | inferred |
| 31 | 0x703048 | if ((register, 0x108, 1)) goto (ram, 0x70321c, 1) |  | (ram, 0x70321c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x70304c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 33 | 0x703050 | if ((register, 0x108, 1)) goto (ram, 0x703258, 1) |  | (ram, 0x703258, 1), (register, 0x108, 1) | inferred |
| 34 | 0x703058 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 35 | 0x70305c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x70305c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x703060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x703060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 39 | 0x703068 | (ram, 0x32b7f0, 8)((unique, 0x1000045d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000045d, 8) | inferred |
| 40 | 0x703068 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x70307c | *((unique, 0x100003bd, 8)) = (unique, 0x10000465, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000465, 8) | exact |
| 42 | 0x70307c | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 43 | 0x70307c | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x70307c | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70307c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70307c | (unique, 0x10000465, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000155, 8) | inferred |
| 47 | 0x703080 | *((unique, 0x1000046d, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (register, 0x40a8, 8) | exact |
| 48 | 0x703080 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x703080 | (unique, 0x1000046d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046d, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x703084 | (unique, 0x100003e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e5, 4) | (const, 0x1b1, 4), (unique, 0x10000475, 8) | exact |
| 51 | 0x703084 | (unique, 0x100001ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 52 | 0x703084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x30, 8) | inferred |
| 53 | 0x703084 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e5, 4), (const, 0x0, 4) | inferred |
| 54 | 0x703084 | (unique, 0x10000475, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000475, 8) | (unique, 0xbc00, 8) | inferred |
| 55 | 0x703088 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x703088 | *((unique, 0x1000047d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8) | exact |
| 57 | 0x703088 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x703088 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x703088 | (unique, 0x1000047d, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000047d, 8) | (unique, 0x74100, 8) | inferred |
| 60 | 0x70308c | *((unique, 0x10000485, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000485, 8), (const, 0x0, 2) | exact |
| 61 | 0x70308c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x70308c | (unique, 0x10000485, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000485, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x703090 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x703090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x703094 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 66 | 0x703098 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 67 | 0x70309c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 68 | 0x70309c | (unique, 0x100001e5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 69 | 0x70309c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x20, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x20, 8) | inferred |
| 70 | 0x70309c | (unique, 0x10000495, 8) = (unique, 0x1000048d, 8) + (const, 0x6, 8) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x6, 8) | exact |
| 71 | 0x70309c | (unique, 0x1000048d, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100001ed, 8) | inferred |
| 72 | 0x70309c | (unique, 0xcb00, 8) = cast((unique, 0x10000495, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000495, 8) | inferred |
| 73 | 0x7030a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 74 | 0x7030a0 | (unique, 0x100001fd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 75 | 0x7030a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x20, 8) | inferred |
| 76 | 0x7030a4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 77 | 0x7030a4 | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 78 | 0x7030a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020d, 8), (const, 0x30, 8) | inferred |
| 79 | 0x7030a8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7030a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7030b8, 1) |  | (ram, 0x7030b8, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x7030b0 | (ram, 0x325aa0, 8)((unique, 0x1000049d, 8), (unique, 0x100004a5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000049d, 8), (unique, 0x100004a5, 8) | inferred |
| 82 | 0x7030b0 | (unique, 0x1000049d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000049d, 8) | (register, 0x40a8, 8) | inferred |
| 83 | 0x7030b0 | (unique, 0x100004a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004a5, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x7030b4 | (unique, 0x100003e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e9, 4) | (const, 0x1b1, 4), (unique, 0x100004ad, 8) | exact |
| 85 | 0x7030b4 | (unique, 0x10000225, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 86 | 0x7030b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x30, 8) | inferred |
| 87 | 0x7030b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003e9, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003e9, 4), (const, 0x0, 4) | inferred |
| 88 | 0x7030b4 | (unique, 0x100004ad, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004ad, 8) | (unique, 0xbc00, 8) | inferred |
| 89 | 0x7030b8 | *((unique, 0x100004b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (const, 0x0, 4) | exact |
| 90 | 0x7030b8 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 91 | 0x7030b8 | (unique, 0x1000023d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 92 | 0x7030b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7030b8 | (unique, 0x100004b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004b5, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x7030bc | *((unique, 0x100004bd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x0, 8) | exact |
| 95 | 0x7030bc | (unique, 0x1000024d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 96 | 0x7030bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8), (const, 0x10, 8) | inferred |
| 97 | 0x7030bc | (unique, 0x100004bd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004bd, 8) | (unique, 0xc200, 8) | inferred |
| 98 | 0x7030c8 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 99 | 0x7030d0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 100 | 0x7030d0 | (unique, 0x1000025d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 101 | 0x7030d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025d, 8), (const, 0x30, 8) | inferred |
| 102 | 0x7030d8 | *((unique, 0x100004c5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x7030d8 | (unique, 0x10000275, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 104 | 0x7030d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0x34, 8) | inferred |
| 105 | 0x7030d8 | (unique, 0x100004c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004c5, 8) | (unique, 0xc000, 8) | inferred |
| 106 | 0x7030dc | *((unique, 0x100004cd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x0, 2) | exact |
| 107 | 0x7030dc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 108 | 0x7030dc | (unique, 0x1000028d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7030dc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7030dc | (unique, 0x100003c5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7030dc | (unique, 0x100004cd, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100003c5, 8) | inferred |
| 112 | 0x7030e0 | *((unique, 0x100004d5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d5, 8), (const, 0xffffffff, 4) | exact |
| 113 | 0x7030e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 114 | 0x7030e0 | (unique, 0x100004d5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004d5, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x7030e4 | *((unique, 0x100003cd, 8)) = (unique, 0x100004dd, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100004dd, 8) | exact |
| 116 | 0x7030e4 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 117 | 0x7030e4 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7030e4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7030e4 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7030e4 | (unique, 0x100004dd, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1000013d, 8) | inferred |
| 121 | 0x7030e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 122 | 0x7030e8 | (unique, 0x100002a5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 123 | 0x7030e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x38, 8) | inferred |
| 124 | 0x7030ec | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 125 | 0x7030f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 126 | 0x7030fc | (ram, 0x32b7f0, 8)((unique, 0x100003ed, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003ed, 8) | inferred |
| 127 | 0x7030fc | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x70310c | *((unique, 0x100003f5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 2) | exact |
| 129 | 0x70310c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x70310c | (unique, 0x100003f5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003f5, 8) | (unique, 0xbe00, 8) | inferred |
| 131 | 0x703110 | *((unique, 0x100003fd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 8) | exact |
| 132 | 0x703110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x703110 | (unique, 0x100003fd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003fd, 8) | (unique, 0xc200, 8) | inferred |
| 134 | 0x703118 | *((unique, 0x100003d5, 8)) = (unique, 0x10000405, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x10000405, 8) | exact |
| 135 | 0x703118 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 136 | 0x703118 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x703118 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 138 | 0x703118 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 139 | 0x703118 | (unique, 0x10000405, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000145, 8) | inferred |
| 140 | 0x70311c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 141 | 0x70311c | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x70311c | (unique, 0x10000415, 8) = (unique, 0x1000040d, 8) + (const, 0x4, 8) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | exact |
| 143 | 0x70311c | (unique, 0x1000040d, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100002cd, 8) | inferred |
| 144 | 0x70311c | (unique, 0xc000, 8) = cast((unique, 0x10000415, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8) | inferred |
| 145 | 0x703120 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 146 | 0x703128 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 147 | 0x703130 | (ram, 0x329a80, 8)((unique, 0x1000041d, 8)) |  | (ram, 0x329a80, 8), (unique, 0x1000041d, 8) | inferred |
| 148 | 0x703130 | (unique, 0x1000041d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x703134 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 150 | 0x703138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x703138 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 152 | 0x70313c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 153 | 0x70313c | if ((unique, 0x31500, 1)) goto (ram, 0x70326c, 1) |  | (ram, 0x70326c, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x703144 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 155 | 0x703148 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x703148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x703150 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 158 | 0x703154 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 159 | 0x703154 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x703154 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 161 | 0x703158 | (ram, 0x326260, 8)((unique, 0x1000051d, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x326260, 8), (unique, 0x1000051d, 8), (register, 0x4008, 8),... | inferred |
| 162 | 0x703158 | (unique, 0x1000051d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000051d, 8) | (register, 0x4098, 8) | inferred |
| 163 | 0x70315c | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 164 | 0x703164 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 165 | 0x703168 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x703168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x70316c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x70316c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x703178 | (ram, 0x322fe0, 8)((unique, 0x10000505, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x322fe0, 8), (unique, 0x10000505, 8), (register, 0x4008, 8),... | inferred |
| 170 | 0x703178 | (unique, 0x10000505, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x70317c | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 172 | 0x703184 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 173 | 0x703188 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x703188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x70318c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x70318c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 177 | 0x703190 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x703190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 179 | 0x703198 | (ram, 0x3255f0, 8)((unique, 0x100004fd, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x3255f0, 8), (unique, 0x100004fd, 8), (register, 0x4008, 8),... | inferred |
| 180 | 0x703198 | (unique, 0x100004fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x70319c | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 182 | 0x7031a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 183 | 0x7031a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7031a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7031ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7031ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x7031b0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x7031b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 189 | 0x7031b8 | (ram, 0x321d90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x321d90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 190 | 0x7031bc | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 191 | 0x7031c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 192 | 0x7031c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7031c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 194 | 0x7031cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x7031cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x7031d4 | (ram, 0x330340, 8)((unique, 0x100004f5, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x330340, 8), (unique, 0x100004f5, 8), (register, 0x4008, 8),... | inferred |
| 197 | 0x7031d4 | (unique, 0x100004f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8) | inferred |
| 198 | 0x7031d8 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 199 | 0x7031e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 200 | 0x7031e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x7031e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 202 | 0x7031e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x7031e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 204 | 0x7031ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x7031ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 206 | 0x7031f4 | (ram, 0x321de0, 8)((unique, 0x100004ed, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x321de0, 8), (unique, 0x100004ed, 8), (register, 0x4008, 8),... | inferred |
| 207 | 0x7031f4 | (unique, 0x100004ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x7031f8 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 209 | 0x703200 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 210 | 0x703204 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x703204 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 212 | 0x703208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x703208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 214 | 0x703214 | (ram, 0x32fe50, 8)((unique, 0x100004e5, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x32fe50, 8), (unique, 0x100004e5, 8), (register, 0x4008, 8),... | inferred |
| 215 | 0x703214 | (unique, 0x100004e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x703218 | branch((ram, 0x703258, 1)) |  | (ram, 0x703258, 1) | inferred |
| 217 | 0x703220 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 218 | 0x703224 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x703224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 220 | 0x70322c | (ram, 0x329ba0, 8)((unique, 0x1000042d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000042d, 8) | inferred |
| 221 | 0x70322c | (unique, 0x1000042d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x703240 | *((unique, 0x100003dd, 8)) = (unique, 0x10000435, 8) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000435, 8) | exact |
| 223 | 0x703240 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0x936440, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0x936440, 8) | inferred |
| 224 | 0x703240 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x703240 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 226 | 0x703240 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 227 | 0x703240 | (unique, 0x10000435, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000014d, 8) | inferred |
| 228 | 0x703244 | *((register, 0x4008, 8)) = (unique, 0x1000043d, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000043d, 8) | exact |
| 229 | 0x703244 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 230 | 0x703244 | (unique, 0x1000043d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000043d, 8) | (register, 0x40a0, 8) | inferred |
| 231 | 0x703248 | *((unique, 0x10000445, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000445, 8), (const, 0x0, 4) | exact |
| 232 | 0x703248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 233 | 0x703248 | (unique, 0x10000445, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000445, 8) | (unique, 0xc000, 8) | inferred |
| 234 | 0x70324c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x70324c | if ((unique, 0x31600, 1)) goto (ram, 0x703258, 1) |  | (ram, 0x703258, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x703254 | (ram, 0x325aa0, 8)((unique, 0x1000044d, 8), (unique, 0x10000455, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000044d, 8), (unique, 0x10000455, 8) | inferred |
| 237 | 0x703254 | (unique, 0x1000044d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000044d, 8) | (register, 0x40a0, 8) | inferred |
| 238 | 0x703254 | (unique, 0x10000455, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000455, 8) | (register, 0x4008, 8) | inferred |
| 239 | 0x703258 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 240 | 0x703258 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 241 | 0x703258 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x703268 | return (unique, 0x1000052d, 8) |  | (const, 0x0, 8), (unique, 0x1000052d, 8) | inferred |
| 243 | 0x703268 | return (unique, 0x10000515, 8) |  | (const, 0x0, 8), (unique, 0x10000515, 8) | inferred |
| 244 | 0x703268 | (unique, 0x10000515, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x703268 | (unique, 0x1000052d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x70326c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x70326c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 248 | 0x703270 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 249 | 0x703270 | if ((unique, 0x31500, 1)) goto (ram, 0x703140, 1) |  | (ram, 0x703140, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x703278 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4010, 8) | inferred |
| 251 | 0x703284 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 252 | 0x703288 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x703288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x703290 | if ((register, 0x4000, 1)) goto (ram, 0x7032a4, 1) |  | (ram, 0x7032a4, 1), (register, 0x4000, 1) | inferred |
| 255 | 0x70329c | (ram, 0x326260, 8)((unique, 0x1000050d, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x326260, 8), (unique, 0x1000050d, 8), (register, 0x4008, 8),... | inferred |
| 256 | 0x70329c | (unique, 0x1000050d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x7032a4 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 258 | 0x7032a8 | branch((ram, 0x703154, 1)) |  | (ram, 0x703154, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x702fac\n0x702fc8"]
    BB1["Block 1\n0x70300c\n0x703010"]
    BB2["Block 2\n0x7030f0\n0x703120"]
    BB3["Block 3\n0x703014\n0x703018"]
    BB4["Block 4\n0x703124\n0x703134"]
    BB5["Block 5\n0x70301c\n0x703020"]
    BB6["Block 6\n0x703024\n0x703040"]
    BB7["Block 7\n0x702fcc\n0x702fe8"]
    BB8["Block 8\n0x703044\n0x703048"]
    BB9["Block 9\n0x70321c\n0x70324c"]
    BB10["Block 10\n0x703250\n0x703254"]
    BB11["Block 11\n0x70304c\n0x703050"]
    BB12["Block 12\n0x703054\n0x7030a8"]
    BB13["Block 13\n0x7030ac\n0x7030b4"]
    BB14["Block 14\n0x7030b8\n0x7030ec"]
    BB15["Block 15\n0x7031fc\n0x703218"]
    BB16["Block 16\n0x7031dc\n0x7031f8"]
    BB17["Block 17\n0x7031c0\n0x7031d8"]
    BB18["Block 18\n0x7031a0\n0x7031bc"]
    BB19["Block 19\n0x703180\n0x70319c"]
    BB20["Block 20\n0x703160\n0x70317c"]
    BB21["Block 21\n0x703138\n0x70313c"]
    BB22["Block 22\n0x70326c\n0x703270"]
    BB23["Block 23\n0x703140\n0x703150"]
    BB24["Block 24\n0x703274\n0x703290"]
    BB25["Block 25\n0x703258\n0x7032a0"]
    BB26["Block 26\n0x7032a4\n0x7032a8"]
    BB27["Block 27\n0x703154\n0x70315c"]
    BB28["Block 28\n0x702fec\n0x703008"]
    BB29["Block 29\n0x703258\n0x703268"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB29
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB29
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB29
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB18
    BB7 -->|"switch case"| BB17
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB29
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB29
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702fac | 0x702fc8 | 0 | 2 |
| 1 | 0x70300c | 0x703010 | 1 | 2 |
| 2 | 0x7030f0 | 0x703120 | 1 | 1 |
| 3 | 0x703014 | 0x703018 | 1 | 2 |
| 4 | 0x703124 | 0x703134 | 1 | 1 |
| 5 | 0x70301c | 0x703020 | 1 | 2 |
| 6 | 0x703024 | 0x703040 | 1 | 1 |
| 7 | 0x702fcc | 0x702fe8 | 1 | 10 |
| 8 | 0x703044 | 0x703048 | 1 | 2 |
| 9 | 0x70321c | 0x70324c | 1 | 2 |
| 10 | 0x703250 | 0x703254 | 1 | 1 |
| 11 | 0x70304c | 0x703050 | 1 | 2 |
| 12 | 0x703054 | 0x7030a8 | 1 | 2 |
| 13 | 0x7030ac | 0x7030b4 | 1 | 1 |
| 14 | 0x7030b8 | 0x7030ec | 2 | 1 |
| 15 | 0x7031fc | 0x703218 | 1 | 1 |
| 16 | 0x7031dc | 0x7031f8 | 1 | 1 |
| 17 | 0x7031c0 | 0x7031d8 | 1 | 1 |
| 18 | 0x7031a0 | 0x7031bc | 1 | 1 |
| 19 | 0x703180 | 0x70319c | 1 | 1 |
| 20 | 0x703160 | 0x70317c | 1 | 1 |
| 21 | 0x703138 | 0x70313c | 1 | 2 |
| 22 | 0x70326c | 0x703270 | 1 | 2 |
| 23 | 0x703140 | 0x703150 | 2 | 1 |
| 24 | 0x703274 | 0x703290 | 1 | 2 |
| 25 | 0x703258 | 0x7032a0 | 1 | 0 |
| 26 | 0x7032a4 | 0x7032a8 | 1 | 1 |
| 27 | 0x703154 | 0x70315c | 2 | 1 |
| 28 | 0x702fec | 0x703008 | 1 | 1 |
| 29 | 0x703258 | 0x703268 | 17 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x702fac\n0x702fcb"]
    BB1["Block 1\n0x702fcc\n0x702fd7"]
    BB2["Block 2\n0x702fd8\n0x702fe7"]
    BB3["Block 3\n0x702fe8\n0x702feb"]
    BB4["Block 4\n0x702fec\n0x70300b"]
    BB5["Block 5\n0x70300c\n0x703013"]
    BB6["Block 6\n0x703014\n0x70301b"]
    BB7["Block 7\n0x70301c\n0x703023"]
    BB8["Block 8\n0x703024\n0x703043"]
    BB9["Block 9\n0x703044\n0x70304b"]
    BB10["Block 10\n0x70304c\n0x703053"]
    BB11["Block 11\n0x703054\n0x7030ab"]
    BB12["Block 12\n0x7030ac\n0x7030b7"]
    BB13["Block 13\n0x7030b8\n0x7030ef"]
    BB14["Block 14\n0x7030f0\n0x703123"]
    BB15["Block 15\n0x703124\n0x703137"]
    BB16["Block 16\n0x703138\n0x70313f"]
    BB17["Block 17\n0x703140\n0x703153"]
    BB18["Block 18\n0x703154\n0x70315f"]
    BB19["Block 19\n0x703160\n0x70317f"]
    BB20["Block 20\n0x703180\n0x70319f"]
    BB21["Block 21\n0x7031a0\n0x7031bf"]
    BB22["Block 22\n0x7031c0\n0x7031db"]
    BB23["Block 23\n0x7031dc\n0x7031fb"]
    BB24["Block 24\n0x7031fc\n0x70321b"]
    BB25["Block 25\n0x70321c\n0x70324f"]
    BB26["Block 26\n0x703250\n0x703257"]
    BB27["Block 27\n0x703258\n0x70326b"]
    BB28["Block 28\n0x70326c\n0x703273"]
    BB29["Block 29\n0x703274\n0x703293"]
    BB30["Block 30\n0x703294\n0x7032a3"]
    BB31["Block 31\n0x7032a4\n0x7032ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB24
    BB4 -->|"UNCONDITIONAL JUMP"| BB27
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB27
    BB31 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702fac | 0x702fcb | 8 |
| 1 | 0x702fcc | 0x702fd7 | 3 |
| 2 | 0x702fd8 | 0x702fe7 | 4 |
| 3 | 0x702fe8 | 0x702feb | 1 |
| 4 | 0x702fec | 0x70300b | 8 |
| 5 | 0x70300c | 0x703013 | 2 |
| 6 | 0x703014 | 0x70301b | 2 |
| 7 | 0x70301c | 0x703023 | 2 |
| 8 | 0x703024 | 0x703043 | 8 |
| 9 | 0x703044 | 0x70304b | 2 |
| 10 | 0x70304c | 0x703053 | 2 |
| 11 | 0x703054 | 0x7030ab | 22 |
| 12 | 0x7030ac | 0x7030b7 | 3 |
| 13 | 0x7030b8 | 0x7030ef | 14 |
| 14 | 0x7030f0 | 0x703123 | 13 |
| 15 | 0x703124 | 0x703137 | 5 |
| 16 | 0x703138 | 0x70313f | 2 |
| 17 | 0x703140 | 0x703153 | 5 |
| 18 | 0x703154 | 0x70315f | 3 |
| 19 | 0x703160 | 0x70317f | 8 |
| 20 | 0x703180 | 0x70319f | 8 |
| 21 | 0x7031a0 | 0x7031bf | 8 |
| 22 | 0x7031c0 | 0x7031db | 7 |
| 23 | 0x7031dc | 0x7031fb | 8 |
| 24 | 0x7031fc | 0x70321b | 8 |
| 25 | 0x70321c | 0x70324f | 13 |
| 26 | 0x703250 | 0x703257 | 2 |
| 27 | 0x703258 | 0x70326b | 5 |
| 28 | 0x70326c | 0x703273 | 2 |
| 29 | 0x703274 | 0x703293 | 8 |
| 30 | 0x703294 | 0x7032a3 | 4 |
| 31 | 0x7032a4 | 0x7032ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 7 | 16 |
| 7 | 17 |
| 7 | 18 |
| 7 | 19 |
| 7 | 20 |
| 7 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 26 |
| 21 | 27 |
| 7 | 28 |
| 0 | 29 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 10 | 0..9 | 28, 29, 21, 20, 19, 18, 17, 16, 15, 8 | out_edges=10 |
| indirect_branch | 7 | 0x702fe8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321ac0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322cb0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x10000485, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0x100004d5, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarCloseDoorFromOutside_callee["CTaskSimpleCarCloseDoorFromOutside"]
    CreateSubTask -->|"call"| CTaskSimpleCarCloseDoorFromOutside_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleDie_callee["CTaskSimpleDie"]
    CreateSubTask -->|"call"| CTaskSimpleDie_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGetUpAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarWaitToSlowDown_callee["CTaskSimpleCarWaitToSlowDown"]
    CreateSubTask -->|"call"| CTaskSimpleCarWaitToSlowDown_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarWaitForDoorNotToBeInUse_callee["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CreateSubTask -->|"call"| CTaskSimpleCarWaitForDoorNotToBeInUse_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarGetOut_callee["CTaskSimpleCarGetOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarGetOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarJumpOut_callee["CTaskSimpleCarJumpOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarJumpOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarForcePedOut_callee["CTaskSimpleCarForcePedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarForcePedOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarSlowBeDraggedOut_callee["CTaskComplexCarSlowBeDraggedOut"]
    CreateSubTask -->|"call"| CTaskComplexCarSlowBeDraggedOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarWaitToSlowDown_callee["CTaskSimpleCarWaitToSlowDown"]
    CreateSubTask -->|"call"| CTaskSimpleCarWaitToSlowDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x702ff0` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x703004` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `operator_new` | `CTask` | `0x32c460` | `0x703028` | No | Yes | operator_new |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x322cb0` | `0x70303c` | No | Yes | CTaskSimpleDie |
| `operator_new` | `CTask` | `0x32c460` | `0x703058` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x703068` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7030b0` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7030f4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7030fc` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x703128` | No | Yes | operator_new |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x329a80` | `0x703130` | No | Yes | CTaskComplexGetUpAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x703144` | No | Yes | operator_new |
| `CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x326260` | `0x703158` | No | Yes | CTaskSimpleCarWaitToSlowDown |
| `operator_new` | `CTask` | `0x32c460` | `0x703164` | No | Yes | operator_new |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x322fe0` | `0x703178` | No | Yes | CTaskSimpleCarWaitForDoorNotToBeInUse |
| `operator_new` | `CTask` | `0x32c460` | `0x703184` | No | Yes | operator_new |
| `CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x3255f0` | `0x703198` | No | Yes | CTaskSimpleCarGetOut |
| `operator_new` | `CTask` | `0x32c460` | `0x7031a4` | No | Yes | operator_new |
| `CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x321d90` | `0x7031b8` | No | Yes | CTaskSimpleCarJumpOut |
| `operator_new` | `CTask` | `0x32c460` | `0x7031c4` | No | Yes | operator_new |
| `CTaskSimpleCarForcePedOut` | `CTaskSimpleCarForcePedOut` | `0x330340` | `0x7031d4` | No | Yes | CTaskSimpleCarForcePedOut |
| `operator_new` | `CTask` | `0x32c460` | `0x7031e0` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x7031f4` | No | Yes | CTaskSimpleCarSetPedOut |
| `operator_new` | `CTask` | `0x32c460` | `0x703200` | No | Yes | operator_new |
| `CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x32fe50` | `0x703214` | No | Yes | CTaskComplexCarSlowBeDraggedOut |
| `operator_new` | `CTask` | `0x32c460` | `0x703220` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70322c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x703254` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x703278` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x703284` | No | Yes | operator_new |
| `CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x326260` | `0x70329c` | No | Yes | CTaskSimpleCarWaitToSlowDown |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880810` | — | — | INDIRECTION | No | Yes |
| `0x8f1a70` | — | — | DATA | No | Yes |
| `0x703844` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703ac0` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703430` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | WRITE | Yes | Yes |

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
