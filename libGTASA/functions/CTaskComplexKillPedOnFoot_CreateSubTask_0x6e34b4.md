# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e34b4` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 261 |
| **Body Range** | `0x6e34b4` .. `0x6e38c7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5412
DWARF DIE: eb0355
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e34b4
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexDragPedFromCar @ 0x31b560 | CTaskComplexDragPedFromCar
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexSignalAtPed @ 0x31aa90 | CTaskComplexSignalAtPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: CTask * * | CTask
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5412
   DWARF DIE: eb0355
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFoot::CreateSubTask
          (CTaskComplexKillPedOnFoot *this,int iSubTaskType,CPed *pPed)

{
  undefined1 *puVar1;
  uint32 uVar2;
  int8 iVar3;
  byte bVar4;
  uint32 uVar5;
  uint32 uVar6;
  uint uVar7;
  CTaskComplexDragPedFromCar *this_00;
  CTaskComplexLeaveCar *this_01;
  CTask *pCVar8;
  CTaskSimpleCarDrive *this_02;
  CTaskSimpleStandStill *this_03;
  CTaskComplex *this_04;
  CPlayerPed *pCVar9;
  CPedGroup *pCVar10;
  CTaskComplexSignalAtPed *this_05;
  UInt16 Phrase;
  CVehicle **ppCVar11;
  CTask **ppAddress;
  undefined4 uVar12;
  CVehicle *this_06;
  CPlayerPed *pCVar13;
  CPed *pCVar14;
  CTaskSimpleStandStill CStack_68;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x2cf) {
    if (iSubTaskType < 0xcb) {
      if (iSubTaskType == 200) {
        pCVar8 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
        ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
        return pCVar8;
      }
      if (iSubTaskType != 0xca) {
        return (CTask *)0x0;
      }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_68,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_68,pPed);
      bVar4 = this->field_0x18;
      pCVar8 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
      ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      uVar12 = 2000;
      if (((bVar4 ^ 0xff) & 0x60) == 0) {
        uVar12 = 10000;
      }
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar8[1].m_pParent = 0;
      ((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      *(undefined4 *)((long)&pCVar8[1].m_pParent + 4) = uVar12;
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_68);
      return pCVar8;
    }
    if (iSubTaskType == 0xcb) {
      this_03 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,0,false,false,8.0);
      return (CTask *)this_03;
    }
    if (iSubTaskType != 0x2bf) {
      if (iSubTaskType != 0x2c0) {
        return (CTask *)0x0;
      }
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,pPed->m_pMyVehicle,0,0,true,true);
      return (CTask *)this_01;
    }
    this_00 = CTask::operator_new(0x78);
    CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar(this_00,this->m_pTargetPed,0);
LAB_006e3778:
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_RoomToLeaveCarTimer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_RoomToLeaveCarTimer).m_iDuration = 2000;
    (this->m_RoomToLeaveCarTimer).m_bIsActive = '\x01';
    return (CTask *)this_00;
  }
  if (iSubTaskType < 0x3eb) {
    if (iSubTaskType == 0x2cf) {
      this_02 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_02,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_02[1].super_CTaskSimple.super_CTask.m_pParent = 0;
      *(undefined4 *)&this_02->field_0x74 = 2000;
      (this_02->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
      this_02[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
      return (CTask *)this_02;
    }
    if (iSubTaskType == 0x3e9) {
      this_00 = CTask::operator_new(0x48);
      pCVar14 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed *
                       pTargetPed) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      (this_00->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexKillPedOnFootMelee_00933d80;
      ppCVar11 = &(this_00->super_CTaskComplexEnterCar).m_pTargetVehicle;
      *ppCVar11 = (CVehicle *)pCVar14;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      *(undefined8 *)&(this_00->super_CTaskComplexEnterCar).field_0x20 = 0;
      (this_00->super_CTaskComplexEnterCar).m_iTargetDoorOppositeToFlag = 0;
      (this_00->super_CTaskComplexEnterCar).m_iTargetSeat = 0;
      (this_00->super_CTaskComplexEnterCar).m_iDraggedPedDownTime = 0;
      (this_00->super_CTaskComplexEnterCar).m_iMoveState = 0;
      (this_00->super_CTaskComplexEnterCar).m_nNumGettingInSet = 0xff;
      (this_00->super_CTaskComplexEnterCar).m_nCamMovementChoice = 0xff;
      *(undefined2 *)&(this_00->super_CTaskComplexEnterCar).field_0x3a = 0xffff;
      (this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d.x = 0.0;
      *(undefined2 *)((long)&(this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d + 4)
           = 0;
      *(RwReal *)((long)&(this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d + 8) =
           -NAN;
      if (pCVar14 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar14,(CEntity **)ppCVar11);
      }
    }
    else {
      if (iSubTaskType != 0x3ea) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x70);
      pCVar14 = this->m_pTargetPed;
      uVar5 = this->m_nDuckingConditions;
      uVar6 = this->m_nTimeToDuck;
      uVar2 = this->m_nPercentageDuckChance;
      iVar3 = this->m_nCompetence;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed * this, CPed *
                       pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32
                       nPercentageDuckChance, Int32 nCompetence) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      (this_00->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexKillPedOnFootArmed_00933df8;
      ppCVar11 = &(this_00->super_CTaskComplexEnterCar).m_pTargetVehicle;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      *ppCVar11 = (CVehicle *)pCVar14;
      (this_00->super_CTaskComplexEnterCar).m_iTargetSeat = uVar5;
      (this_00->super_CTaskComplexEnterCar).m_iDraggedPedDownTime = uVar6;
      *(undefined8 *)&(this_00->super_CTaskComplexEnterCar).field_0x20 = 0;
      (this_00->super_CTaskComplexEnterCar).m_iTargetDoorOppositeToFlag = 0;
      (this_00->super_CTaskComplexEnterCar).m_iMoveState = uVar2;
      (this_00->super_CTaskComplexEnterCar).m_nNumGettingInSet = '\0';
      (this_00->super_CTaskComplexEnterCar).m_nCamMovementChoice = '\0';
      *(undefined2 *)&(this_00->super_CTaskComplexEnterCar).field_0x3a = 0;
      (this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d.x = 0.0;
      *(int8 *)((long)&(this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d + 4) =
           iVar3;
      *(undefined4 *)((long)&(this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d + 6)
           = 0;
      (this_00->super_CTaskComplexEnterCar).m_pDraggedPed = (CPed *)0xc61c3c0000000000;
      (this_00->super_CTaskComplexEnterCar).m_nDoorFlagsSet = '\0';
      *(undefined3 *)&(this_00->super_CTaskComplexEnterCar).field_0x61 = 0;
      (this_00->super_CTaskComplexEnterCar).m_fCruiseSpeed = 0.0;
      *(undefined8 *)&(this_00->super_CTaskComplexEnterCar).m_bIsAborting = 0xc61c3c00;
      (this_00->super_CTaskComplexEnterCar).m_pTaskUtilityLineUpPedWithCar =
           (CTaskUtilityLineUpPedWithCar *)0x0;
      (this_00->super_CTaskComplexEnterCar).m_iEnterCarStartTime = 0;
      if (pCVar14 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar14,(CEntity **)ppCVar11);
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      *(byte *)((long)&(this_00->super_CTaskComplexEnterCar).m_vTargetDoorPos.super_RwV3d + 9) =
           (byte)this->field_0x18 >> 4 & 1;
      this->field_0x18 = this->field_0x18 & 0xef;
    }
    goto LAB_006e3778;
  }
  if (iSubTaskType == 0x3eb) {
    this_04 = CTask::operator_new(0x38);
    this_06 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline void CTaskComplexDestroyCar(CTaskComplexDestroyCar * this,
                       CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck,
                       uint32 nPercentageDuckChance) */
    CTaskComplex::CTaskComplex(this_04);
    (this_04->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCar_00933ed8;
    ppAddress = &this_04[1].super_CTask.m_pParent;
    *ppAddress = (CTask *)this_06;
    this_04[1].m_pSubTask = (CTask *)0x0;
    *(undefined4 *)&this_04[2].super_CTask._vptr_CTask = 0;
    if (this_06 == (CVehicle *)0x0) {
      return &this_04->super_CTask;
    }
    CEntity::RegisterReference((CEntity *)this_06,(CEntity **)ppAddress);
    return &this_04->super_CTask;
  }
  if (iSubTaskType != 0x4ba) {
    if (iSubTaskType != 0x516) {
      return (CTask *)0x0;
    }
                    /* Begin: inline void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
    return (CTask *)0x0;
  }
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: int32 time@[???] */
  pCVar13 = (CPlayerPed *)this->m_pTargetPed;
  pCVar9 = FindPlayerPed(0);
  if (pCVar13 == pCVar9) {
    Phrase = 0x103;
  }
  else {
    pCVar10 = CPedGroups::GetPedsGroup(this->m_pTargetPed);
    if (pCVar10 != (CPedGroup *)0x0) {
      pCVar10 = CPedGroups::GetPedsGroup(this->m_pTargetPed);
      pCVar9 = (CPlayerPed *)CPedGroupMembership::GetLeader(&pCVar10->m_membership);
      pCVar13 = FindPlayerPed(0);
      if (pCVar9 == pCVar13) goto LAB_006e3868;
    }
    Phrase = 0x102;
  }
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
LAB_006e3868:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar7 = rand();
  this_05 = CTask::operator_new(0x28);
  CTaskComplexSignalAtPed::CTaskComplexSignalAtPed
            (this_05,this->m_pTargetPed,(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 1500.0),
             '\x01');
  return (CTask *)this_05;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e34dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Signed integer less-than (<) |
| 1 | `0x6e34dc` | **CBRANCH** | `` | `(ram, 0x6e35a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6e34e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3eb, 4)` | Signed integer less-than (<) |
| 3 | `0x6e34e4` | **CBRANCH** | `` | `(ram, 0x6e35ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e34e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 5 | `0x6e34ec` | **CBRANCH** | `` | `(ram, 0x6e36a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e34f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e9, 4)` | Integer equality comparison (==) |
| 7 | `0x6e34f4` | **CBRANCH** | `` | `(ram, 0x6e36e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e34f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3ea, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6e34fc` | **CBRANCH** | `` | `(ram, 0x6e38ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e3504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 11 | `0x6e3504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e3508` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x6e3508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e3508` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e3508` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e3508` | **LOAD** | `(unique, 0x1000083e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8)` | Load value from memory address |
| 17 | `0x6e3508` | **LOAD** | `(unique, 0x10000842, 4)` | `(const, 0x1b1, 4), (unique, 0x10000836, 8)` | Load value from memory address |
| 18 | `0x6e350c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6e350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e3510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6e3510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e3518` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000aae, 8)` | Direct function call |
| 23 | `0x6e3518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6e3518` | **CAST** | `(unique, 0x10000aae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6e3534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000ab6, 8)` | Store value to memory address |
| 26 | `0x6e3534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e3534` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0x933df8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e3534` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e3534` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e3534` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e3534` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e3534` | **CAST** | `(unique, 0x10000ab6, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 33 | `0x6e353c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000abe, 8)` | Store value to memory address |
| 34 | `0x6e353c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e353c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e353c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000527, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e353c` | **CAST** | `(unique, 0x10000abe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 38 | `0x6e3544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8), (unique, 0x1000083e, 4)` | Store value to memory address |
| 39 | `0x6e3544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6e3544` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e3544` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e3544` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e3544` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e3544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8), (unique, 0x10000842, 4)` | Store value to memory address |
| 45 | `0x6e3548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6e3548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6e3548` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e3548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000547, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e3548` | **CAST** | `(unique, 0x10000ac6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x6e354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x6e354c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6e354c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e354c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e3550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x6e3550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6e3550` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e3550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e3554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6e3554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6e3554` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e3554` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000866, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e3554` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e3554` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000876, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e3554` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e3554` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e3554` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e3554` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000896, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e3554` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e3554` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e3554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x6e3554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x6e3554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ae, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x6e3554` | **CAST** | `(unique, 0x10000ace, 8)` | `(unique, 0x1000088e, 8)` | Type cast without changing bit representation |
| 74 | `0x6e3558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 75 | `0x6e3558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6e3558` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e3558` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000587, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e3558` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e3558` | **INT_ADD** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000ad6, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x6e3558` | **CAST** | `(unique, 0x10000ad6, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 81 | `0x6e3558` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ade, 8)` | Type cast without changing bit representation |
| 82 | `0x6e355c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x6e355c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6e355c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e355c` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000597, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e355c` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e355c` | **INT_ADD** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ae6, 8), (const, 0x6, 8)` | Integer addition |
| 88 | `0x6e355c` | **CAST** | `(unique, 0x10000ae6, 8)` | `(unique, 0x100007de, 8)` | Type cast without changing bit representation |
| 89 | `0x6e355c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x10000aee, 8)` | Type cast without changing bit representation |
| 90 | `0x6e3560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8)` | Store value to memory address |
| 91 | `0x6e3560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008be, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x6e3560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6e3560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6e3560` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e3560` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a7, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100008c6, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e3560` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100008d6, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e3560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af6, 8), (const, 0x0, 3)` | Store value to memory address |
| 103 | `0x6e3560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008de, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x6e3560` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0x100008ce, 8)` | Type cast without changing bit representation |
| 105 | `0x6e3564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afe, 8), (const, 0xc61c3c00, 8)` | Store value to memory address |
| 106 | `0x6e3564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x6e3564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6e3564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6e3564` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e3564` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e3564` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005c7, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e3564` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100005d7, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e3564` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 114 | `0x6e3568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x6e3568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6e3568` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e3568` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100005e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e356c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6e356c` | **CBRANCH** | `` | `(ram, 0x6e3578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6e3574` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000b06, 8), (unique, 0x10000b0e, 8)` | Direct function call |
| 121 | `0x6e3574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6e3574` | **CAST** | `(unique, 0x10000b06, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 123 | `0x6e3574` | **CAST** | `(unique, 0x10000b0e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 124 | `0x6e3578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x6e3578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6e3578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e3584` | **INT_RIGHT** | `(unique, 0x1000018d, 1)` | `(unique, 0x10000b16, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x6e3584` | **INT_AND** | `(unique, 0x10000193, 1)` | `(unique, 0x1000018d, 1), (const, 0x1, 1)` | Bitwise AND |
| 129 | `0x6e3584` | **CAST** | `(unique, 0x10000b16, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 130 | `0x6e3588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000193, 1)` | Store value to memory address |
| 131 | `0x6e3588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6e3588` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e3588` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x100005f7, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e3588` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x1000075e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e3588` | **INT_ADD** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x9, 8)` | Integer addition |
| 136 | `0x6e3588` | **CAST** | `(unique, 0x10000b17, 8)` | `(unique, 0x100007ee, 8)` | Type cast without changing bit representation |
| 137 | `0x6e3588` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000b1f, 8)` | Type cast without changing bit representation |
| 138 | `0x6e358c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x6e358c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e3594` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 141 | `0x6e3598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 142 | `0x6e3598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6e3598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e35a0` | **BRANCH** | `` | `(ram, 0x6e3778, 1)` | Unconditional jump to target address |
| 145 | `0x6e35a8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Signed integer less-than (<) |
| 146 | `0x6e35a8` | **CBRANCH** | `` | `(ram, 0x6e361c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6e35ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 148 | `0x6e35b0` | **CBRANCH** | `` | `(ram, 0x6e3730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6e35b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bf, 4)` | Integer inequality comparison (!=) |
| 150 | `0x6e35b8` | **CBRANCH** | `` | `(ram, 0x6e3754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6e35bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x6e35c0` | **CBRANCH** | `` | `(ram, 0x6e38ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6e35c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 154 | `0x6e35c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6e35cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x6e35cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e35e4` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 158 | `0x6e35e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e35ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 160 | `0x6e35f0` | **CBRANCH** | `` | `(ram, 0x6e378c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6e35f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4ba, 4)` | Integer inequality comparison (!=) |
| 162 | `0x6e35f8` | **CBRANCH** | `` | `(ram, 0x6e37d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6e35fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 164 | `0x6e3600` | **CBRANCH** | `` | `(ram, 0x6e38ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6e3604` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e3604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e3608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0e, 8)` | Load value from memory address |
| 168 | `0x6e3608` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x6e3610` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 170 | `0x6e3614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8), (register, 0x4048, 8)` | Store value to memory address |
| 171 | `0x6e3614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6e3614` | **CAST** | `(unique, 0x10000a16, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x6e361c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 174 | `0x6e3620` | **CBRANCH** | `` | `(ram, 0x6e3824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6e3624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 176 | `0x6e3628` | **CBRANCH** | `` | `(ram, 0x6e38ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6e3630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e3640` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 179 | `0x6e3640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6e3644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6e364c` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 182 | `0x6e364c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6e3650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x6e3650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e3658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 186 | `0x6e3658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6e3660` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000098e, 8)` | Direct function call |
| 188 | `0x6e3660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e3660` | **CAST** | `(unique, 0x1000098e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x6e367c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x6e367c` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 192 | `0x6e367c` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x60, 1)` | Bitwise AND |
| 193 | `0x6e3680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (unique, 0x1000099e, 8)` | Store value to memory address |
| 194 | `0x6e3680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6e3680` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e3680` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e3680` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e3680` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000996, 8)` | Type cast without changing bit representation |
| 199 | `0x6e3680` | **CAST** | `(unique, 0x1000099e, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 200 | `0x6e3684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6e3684` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6e3684` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 203 | `0x6e3684` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 204 | `0x6e3688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e368c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a6, 8), (const, 0x0, 2)` | Store value to memory address |
| 206 | `0x6e368c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6e368c` | **PTRADD** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6e368c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000607, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e368c` | **CAST** | `(unique, 0x100009a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 210 | `0x6e3690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x6e3690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6e3690` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6e3690` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6e3690` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6e3690` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x100009ae, 8)` | Type cast without changing bit representation |
| 216 | `0x6e3694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 217 | `0x6e3694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e3694` | **PTRADD** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x6e3694` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e3694` | **INT_ADD** | `(unique, 0x100009be, 8)` | `(unique, 0x100009b6, 8), (const, 0x4, 8)` | Integer addition |
| 221 | `0x6e3694` | **CAST** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 222 | `0x6e3694` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x100009be, 8)` | Type cast without changing bit representation |
| 223 | `0x6e3698` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 224 | `0x6e3698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6e36a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 226 | `0x6e36a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6e36a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x6e36a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e36b8` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 230 | `0x6e36b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6e36c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a36, 8), (const, 0x0, 2)` | Store value to memory address |
| 232 | `0x6e36c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6e36c8` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6e36c8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6e36c8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6e36c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000487, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6e36c8` | **CAST** | `(unique, 0x10000a36, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 238 | `0x6e36cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3e, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 239 | `0x6e36cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6e36cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e36cc` | **CAST** | `(unique, 0x10000a3e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 242 | `0x6e36d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x10000a46, 8)` | Store value to memory address |
| 243 | `0x6e36d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6e36d4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6e36d4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6e36d4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e36d4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e36d4` | **CAST** | `(unique, 0x10000a46, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 249 | `0x6e36d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8), (const, 0x0, 8)` | Store value to memory address |
| 250 | `0x6e36d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6e36d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6e36d8` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6e36d8` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6e36d8` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6e36e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 256 | `0x6e36e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6e36e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x6e36e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6e36f0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000a56, 8)` | Direct function call |
| 260 | `0x6e36f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6e36f0` | **CAST** | `(unique, 0x10000a56, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 262 | `0x6e3708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000637, 8), (unique, 0x10000a5e, 8)` | Store value to memory address |
| 263 | `0x6e3708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6e3708` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0x933d80, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6e3708` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6e3708` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6e3708` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6e3708` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6e3708` | **CAST** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 270 | `0x6e370c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000a66, 8)` | Store value to memory address |
| 271 | `0x6e370c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6e370c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e370c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000063f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e370c` | **CAST** | `(unique, 0x10000a66, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 275 | `0x6e3710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6e, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x6e3710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x6e3710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6e3710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6e3710` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6e3710` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000064f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6e3710` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e3710` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6e3710` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6e3710` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100008f6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6e3710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x6e3710` | **CAST** | `(unique, 0x10000a6e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 287 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092e, 8), (const, 0xff, 1)` | Store value to memory address |
| 289 | `0x6e3714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6e3714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000906, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000916, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000956, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6e3714` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6e3714` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8), (const, 0xff, 1)` | Store value to memory address |
| 307 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a76, 8), (const, 0xffff, 2)` | Store value to memory address |
| 308 | `0x6e3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x6e3714` | **CAST** | `(unique, 0x10000a76, 8)` | `(unique, 0x1000094e, 8)` | Type cast without changing bit representation |
| 310 | `0x6e3718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 311 | `0x6e3718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e3718` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6e3718` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000068f, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6e3718` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x1000079e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e3718` | **INT_ADD** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a7e, 8), (const, 0x4, 8)` | Integer addition |
| 316 | `0x6e3718` | **CAST** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000806, 8)` | Type cast without changing bit representation |
| 317 | `0x6e3718` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a86, 8)` | Type cast without changing bit representation |
| 318 | `0x6e371c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 319 | `0x6e371c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6e371c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6e371c` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000069f, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6e371c` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6e371c` | **INT_ADD** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a8e, 8), (const, 0x8, 8)` | Integer addition |
| 324 | `0x6e371c` | **CAST** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000816, 8)` | Type cast without changing bit representation |
| 325 | `0x6e371c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a96, 8)` | Type cast without changing bit representation |
| 326 | `0x6e3720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x6e3720` | **CBRANCH** | `` | `(ram, 0x6e376c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6e3728` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8)` | Direct function call |
| 329 | `0x6e3728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6e3728` | **CAST** | `(unique, 0x10000a9e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 331 | `0x6e3728` | **CAST** | `(unique, 0x10000aa6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 332 | `0x6e372c` | **BRANCH** | `` | `(ram, 0x6e376c, 1)` | Unconditional jump to target address |
| 333 | `0x6e3734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 334 | `0x6e3734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e374c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 336 | `0x6e374c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6e3758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 338 | `0x6e3758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6e375c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x6e375c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6e3768` | **CALL** | `` | `(ram, 0x31b560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 342 | `0x6e3768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6e3778` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6e3778` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6e3780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 346 | `0x6e3780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 347 | `0x6e3780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6e3780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6e3780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6e3780` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6e3780` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6e3780` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6e3784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 354 | `0x6e3784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6e3784` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6e3784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6e3790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 358 | `0x6e3790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6e3794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x6e3794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6e379c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x6e379c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6e37a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 364 | `0x6e37a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6e37b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8), (unique, 0x100009d6, 8)` | Store value to memory address |
| 366 | `0x6e37b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6e37b4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0x933ed8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6e37b4` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e37b4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e37b4` | **CAST** | `(unique, 0x100009d6, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 371 | `0x6e37b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100009de, 8)` | Store value to memory address |
| 372 | `0x6e37b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6e37b8` | **PTRADD** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x6e37b8` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6e37b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100006b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6e37b8` | **CAST** | `(unique, 0x100009de, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 377 | `0x6e37bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 378 | `0x6e37bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6e37bc` | **PTRADD** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x6e37bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6e37c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x6e37c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6e37c0` | **PTRADD** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x6e37c0` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6e37c0` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6e37c0` | **CAST** | `(unique, 0x100009e6, 8)` | `(unique, 0x10000826, 8)` | Type cast without changing bit representation |
| 387 | `0x6e37c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 388 | `0x6e37c4` | **CBRANCH** | `` | `(ram, 0x6e38ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6e37cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100009ee, 8), (unique, 0x100009f6, 8)` | Direct function call |
| 390 | `0x6e37cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6e37cc` | **CAST** | `(unique, 0x100009ee, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 392 | `0x6e37cc` | **CAST** | `(unique, 0x100009f6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 393 | `0x6e37d4` | **LOAD** | `(unique, 0x10000a1e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x6e37d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e37d4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000a1e, 8)` | Type cast without changing bit representation |
| 396 | `0x6e37dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 397 | `0x6e37dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6e37e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 399 | `0x6e37e4` | **CBRANCH** | `` | `(ram, 0x6e3848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6e37e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x6e37e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6e37ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 403 | `0x6e37ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6e37f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x6e37f0` | **CBRANCH** | `` | `(ram, 0x6e3818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 406 | `0x6e37f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x6e37f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e37f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 409 | `0x6e37f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6e37fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6e3800` | **CALL** | `(unique, 0x10000a26, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 412 | `0x6e3800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e3800` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a26, 8)` | Type cast without changing bit representation |
| 414 | `0x6e380c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 415 | `0x6e380c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6e3810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 417 | `0x6e3814` | **CBRANCH** | `` | `(ram, 0x6e3868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6e3818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6e381c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x102, 2)` | Direct copy/assignment of a value |
| 420 | `0x6e3820` | **BRANCH** | `` | `(ram, 0x6e3850, 1)` | Unconditional jump to target address |
| 421 | `0x6e3828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 422 | `0x6e3828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6e3830` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000976, 8)` | Direct function call |
| 424 | `0x6e3830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6e3830` | **CAST** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 426 | `0x6e3840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8), (unique, 0x10000986, 8)` | Store value to memory address |
| 427 | `0x6e3840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6e3840` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6e3840` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6e3840` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6e3840` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000097e, 8)` | Type cast without changing bit representation |
| 432 | `0x6e3840` | **CAST** | `(unique, 0x10000986, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 433 | `0x6e384c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x103, 2)` | Direct copy/assignment of a value |
| 434 | `0x6e3850` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6e3850` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6e3864` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4010, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 437 | `0x6e3864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6e3868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 439 | `0x6e3868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6e3868` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6e387c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 442 | `0x6e3880` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 443 | `0x6e3884` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 444 | `0x6e3888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 445 | `0x6e3890` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 446 | `0x6e3894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 447 | `0x6e3894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6e3898` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x6e3898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6e38a8` | **CALL** | `` | `(ram, 0x31aa90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 451 | `0x6e38a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 453 | `0x6e38ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 454 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 455 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 456 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 457 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 458 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 459 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 460 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 461 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 462 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 463 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 464 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 465 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 466 | `0x6e38ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b27, 8)` | Return from current function |
| 468 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 469 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 470 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 471 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 472 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 473 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 474 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 475 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 476 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009c6, 8)` | Return from current function |
| 477 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 478 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009ce, 8)` | Return from current function |
| 479 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 480 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 481 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 482 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009fe, 8)` | Return from current function |
| 483 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 484 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a06, 8)` | Return from current function |
| 485 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 486 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a2e, 8)` | Return from current function |
| 487 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 488 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 489 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 490 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 491 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 492 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a4e, 8)` | Return from current function |
| 493 | `0x6e38c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 494 | `0x6e38c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 495 | `0x6e38c4` | **CAST** | `(unique, 0x100009c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 496 | `0x6e38c4` | **CAST** | `(unique, 0x100009ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 497 | `0x6e38c4` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x6e38c4` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x6e38c4` | **CAST** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 500 | `0x6e38c4` | **CAST** | `(unique, 0x10000a4e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 501 | `0x6e38c4` | **CAST** | `(unique, 0x10000b27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 602 | 3102 | 2500 |
| this_00 | (register, 0x4000, 8) | ? | — | 100 | 3341 | 3241 |
| this_00 | (register, 0x4000, 8) | ? | — | 256 | 3330 | 3074 |
| this_00 | (register, 0x4000, 8) | ? | — | 619 | 1850 | 1231 |
| this_00 | (register, 0x40a0, 8) | ? | — | 220 | 1850 | 1630 |
| uVar7 | (register, 0x4000, 4) | ? | — | 463 | 478 | 15 |
| uVar6 | (unique, 0x10000842, 4) | ? | — | 3252 | 3257 | 5 |
| uVar5 | (unique, 0x1000083e, 4) | ? | — | 142 | 3251 | 3109 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 699 | 2880 | 2181 |
| iVar3 | (unique, 0x4a100, 1) | ? | — | 111 | 156 | 45 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 108 | 150 | 42 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 3059 | 3322 | 263 |
| pPed | (register, 0x4010, 8) | ? | — | 461 | 3018 | 2557 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 46 | 661 | 615 |
| this | (register, 0x4000, 8) | ? | — | 2974 | 3250 | 276 |
| pCVar14 | (unique, 0x48400, 8) | ? | — | 102 | 3352 | 3250 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 258 | 3339 | 3081 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 433 | 438 | 5 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 404 | 3323 | 2919 |
| this_06 | (register, 0x4098, 8) | ? | — | 522 | 3317 | 2795 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 756 | 950 | 194 |
| uVar12 | (register, 0x4050, 4) | ? | — | 950 | 1762 | 812 |
| uVar12 | (register, 0x4058, 4) | ? | — | 950 | 1803 | 853 |
| ppAddress | (register, 0x4008, 8) | ? | — | 540 | 3318 | 2778 |
| ppCVar11 | (register, 0x4008, 8) | ? | — | 278 | 3340 | 3062 |
| ppCVar11 | (register, 0x4008, 8) | ? | — | 137 | 3353 | 3216 |
| Phrase | (register, 0x4008, 2) | ? | — | 461 | 2533 | 2072 |
| Phrase | (register, 0x4008, 2) | ? | — | 2531 | 2533 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 2532 | 2533 | 1 |
| this_05 | (register, 0x4000, 8) | ? | — | 499 | 3122 | 2623 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 413 | 414 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 419 | 3053 | 2634 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 399 | 404 | 5 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 438 | 3324 | 2886 |
| this_04 | (register, 0x4000, 8) | ? | — | 517 | 3200 | 2683 |
| this_03 | (register, 0x4000, 8) | ? | — | 629 | 3097 | 2468 |
| this_02 | (register, 0x4000, 8) | ? | — | 314 | 3137 | 2823 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 762 | 3302 | 2540 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 703 | 3305 | 2602 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexDragPedFromCar * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| pCVar13 | CPlayerPed * | (register, 0x4000, 8) |
| this_05 | CTaskComplexSignalAtPed * | (register, 0x4000, 8) |
| pCVar10 | CPedGroup * | (register, 0x4000, 8) |
| pCVar10 | CPedGroup * | (register, 0x4000, 8) |
| pCVar9 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar9 | CPlayerPed * | (register, 0x4000, 8) |
| this_04 | CTaskComplex * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x6e3778 | COPY@0x6e38ac |
| uVar12 | (unique, 0x3b200, 4) | 0x6e3684 | STORE@0x6e3694 |
| Phrase | (register, 0x4008, 2) | 0x6e3850 | CALL@0x6e3864 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 179

## Decompiler AST

Nodes: 1048 | Edges: 1047

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e34b4 | — |
| block_1 | BlockNode | B1 | 0x6e35a4 | — |
| block_2 | BlockNode | B2 | 0x6e361c | — |
| block_3 | BlockNode | B3 | 0x6e3824 | — |
| block_4 | BlockNode | B4 | 0x6e3624 | — |
| block_5 | BlockNode | B5 | 0x6e362c | — |
| block_6 | BlockNode | B6 | 0x6e3684 | — |
| block_7 | BlockNode | B7 | 0x6e3684 | — |
| block_8 | BlockNode | B8 | 0x6e38ac | — |
| block_9 | BlockNode | B9 | 0x6e35ac | — |
| block_10 | BlockNode | B10 | 0x6e3730 | — |
| block_11 | BlockNode | B11 | 0x6e35b4 | — |
| block_12 | BlockNode | B12 | 0x6e35bc | — |
| block_13 | BlockNode | B13 | 0x6e35c4 | — |
| block_14 | BlockNode | B14 | 0x6e38ac | — |
| block_15 | BlockNode | B15 | 0x6e3754 | — |
| block_16 | BlockNode | B16 | 0x6e34e0 | — |
| block_17 | BlockNode | B17 | 0x6e35ec | — |
| block_18 | BlockNode | B18 | 0x6e378c | — |
| block_19 | BlockNode | B19 | 0x6e37c8 | — |
| block_20 | BlockNode | B20 | 0x6e38ac | — |
| block_21 | BlockNode | B21 | 0x6e35f4 | — |
| block_22 | BlockNode | B22 | 0x6e35fc | — |
| block_23 | BlockNode | B23 | 0x6e3604 | — |
| block_24 | BlockNode | B24 | 0x6e38ac | — |
| block_25 | BlockNode | B25 | 0x6e37d4 | — |
| block_26 | BlockNode | B26 | 0x6e3848 | — |
| block_27 | BlockNode | B27 | 0x6e37e8 | — |
| block_28 | BlockNode | B28 | 0x6e37f4 | — |
| block_29 | BlockNode | B29 | 0x6e3818 | — |
| block_30 | BlockNode | B30 | 0x6e3850 | — |
| block_31 | BlockNode | B31 | 0x6e3868 | — |
| block_32 | BlockNode | B32 | 0x6e34e8 | — |
| block_33 | BlockNode | B33 | 0x6e36a0 | — |
| block_34 | BlockNode | B34 | 0x6e34f0 | — |
| block_35 | BlockNode | B35 | 0x6e36e0 | — |
| block_36 | BlockNode | B36 | 0x6e3724 | — |
| block_37 | BlockNode | B37 | 0x6e34f8 | — |
| block_38 | BlockNode | B38 | 0x6e38ac | — |
| block_39 | BlockNode | B39 | 0x6e3500 | — |
| block_40 | BlockNode | B40 | 0x6e3570 | — |
| block_41 | BlockNode | B41 | 0x6e3578 | — |
| block_42 | BlockNode | B42 | 0x6e3778 | — |
| stmt_0 | StmtNode | assignment | 0x6e34dc | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6e34dc | 1 |
| expr_3 | ExprNode | None (ram, 0x6e35a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e34e4 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3eb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6e34e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e35ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e34e8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6e34ec | 5 |
| expr_11 | ExprNode | None (ram, 0x6e36a0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e34f0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e9, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6e34f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e36e0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e34f8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3ea, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6e34fc | 9 |
| expr_19 | ExprNode | None (ram, 0x6e38ac, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e3504 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e3504 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6e3508 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e3508 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e3508 | 14 |
| expr_29 | ExprNode | (unique, 0x1000082e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e3508 | 15 |
| expr_31 | ExprNode | (unique, 0x10000836, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e3508 | 16 |
| expr_33 | ExprNode | (unique, 0x1000083e, 4) (const, 0x1b1, 4), (unique, 0x1000082e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6e3508 | 17 |
| expr_35 | ExprNode | (unique, 0x10000842, 4) (const, 0x1b1, 4), (unique, 0x10000836, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6e350c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e350c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6e3510 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e3510 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6e3518 | 22 |
| expr_45 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000aae, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e3518 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e3518 | 24 |
| expr_49 | ExprNode | (unique, 0x10000aae, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6e3534 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000ab6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e3534 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e3534 | 27 |
| expr_55 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0x933df8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e3534 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e3534 | 29 |
| expr_59 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e3534 | 30 |
| expr_61 | ExprNode | (unique, 0x100004df, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e3534 | 31 |
| expr_63 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x100004df, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e3534 | 32 |
| expr_65 | ExprNode | (unique, 0x10000ab6, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6e353c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000abe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e353c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e353c | 35 |
| expr_71 | ExprNode | (unique, 0x10000527, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e353c | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (unique, 0x10000527, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e353c | 37 |
| expr_75 | ExprNode | (unique, 0x10000abe, 8) (unique, 0x48400, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6e3544 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084e, 8), (unique, 0x1000083e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e3544 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e3544 | 40 |
| expr_81 | ExprNode | (unique, 0x10000846, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e3544 | 41 |
| expr_83 | ExprNode | (unique, 0x1000084e, 8) (unique, 0x10000846, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e3544 | 42 |
| expr_85 | ExprNode | (unique, 0x10000856, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e3544 | 43 |
| expr_87 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x10000856, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6e3544 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085e, 8), (unique, 0x10000842, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6e3548 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e3548 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e3548 | 47 |
| expr_95 | ExprNode | (unique, 0x10000547, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e3548 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000547, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e3548 | 49 |
| expr_99 | ExprNode | (unique, 0x10000ac6, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6e354c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e354c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e354c | 52 |
| expr_105 | ExprNode | (unique, 0x10000557, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e354c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000557, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6e3550 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e3550 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e3550 | 56 |
| expr_113 | ExprNode | (unique, 0x10000567, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e3550 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000567, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6e3554 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e3554 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e3554 | 60 |
| expr_121 | ExprNode | (unique, 0x10000866, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e3554 | 61 |
| expr_123 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000866, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e3554 | 62 |
| expr_125 | ExprNode | (unique, 0x10000876, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e3554 | 63 |
| expr_127 | ExprNode | (unique, 0x1000087e, 8) (unique, 0x10000876, 8), (const, 0x39, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e3554 | 64 |
| expr_129 | ExprNode | (unique, 0x10000886, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e3554 | 65 |
| expr_131 | ExprNode | (unique, 0x1000088e, 8) (unique, 0x10000886, 8), (const, 0x3a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e3554 | 66 |
| expr_133 | ExprNode | (unique, 0x10000896, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e3554 | 67 |
| expr_135 | ExprNode | (unique, 0x1000089e, 8) (unique, 0x10000896, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e3554 | 68 |
| expr_137 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x1000089e, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e3554 | 69 |
| expr_139 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x100008a6, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6e3554 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x6e3554 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | store | 0x6e3554 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ae, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e3554 | 73 |
| expr_147 | ExprNode | (unique, 0x10000ace, 8) (unique, 0x1000088e, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6e3558 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e3558 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e3558 | 76 |
| expr_153 | ExprNode | (unique, 0x10000587, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e3558 | 77 |
| expr_155 | ExprNode | (unique, 0x10000716, 8) (unique, 0x10000587, 8), (const, 0x3c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e3558 | 78 |
| expr_157 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x10000716, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e3558 | 79 |
| expr_159 | ExprNode | (unique, 0x10000ade, 8) (unique, 0x10000ad6, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e3558 | 80 |
| expr_161 | ExprNode | (unique, 0x10000ad6, 8) (unique, 0x100007ce, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e3558 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ade, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6e355c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e355c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e355c | 84 |
| expr_169 | ExprNode | (unique, 0x10000597, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e355c | 85 |
| expr_171 | ExprNode | (unique, 0x10000726, 8) (unique, 0x10000597, 8), (const, 0x3c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e355c | 86 |
| expr_173 | ExprNode | (unique, 0x100007de, 8) (unique, 0x10000726, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e355c | 87 |
| expr_175 | ExprNode | (unique, 0x10000aee, 8) (unique, 0x10000ae6, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e355c | 88 |
| expr_177 | ExprNode | (unique, 0x10000ae6, 8) (unique, 0x100007de, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e355c | 89 |
| expr_179 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000aee, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6e3560 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6e3560 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008be, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e3560 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e3560 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e3560 | 94 |
| expr_189 | ExprNode | (unique, 0x100005a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e3560 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005a7, 8), (const, 0x58, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e3560 | 96 |
| expr_193 | ExprNode | (unique, 0x100008b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e3560 | 97 |
| expr_195 | ExprNode | (unique, 0x100008be, 8) (unique, 0x100008b6, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e3560 | 98 |
| expr_197 | ExprNode | (unique, 0x100008c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e3560 | 99 |
| expr_199 | ExprNode | (unique, 0x100008ce, 8) (unique, 0x100008c6, 8), (const, 0x61, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e3560 | 100 |
| expr_201 | ExprNode | (unique, 0x100008d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e3560 | 101 |
| expr_203 | ExprNode | (unique, 0x100008de, 8) (unique, 0x100008d6, 8), (const, 0x64, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6e3560 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000af6, 8), (const, 0x0, 3) | — | — |
| stmt_206 | StmtNode | store | 0x6e3560 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008de, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e3560 | 104 |
| expr_209 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x100008ce, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6e3564 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000afe, 8), (const, 0xc61c3c00, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6e3564 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e3564 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x354, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e3564 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x355, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e3564 | 109 |
| expr_219 | ExprNode | (unique, 0x100005c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e3564 | 110 |
| expr_221 | ExprNode | (unique, 0x100005d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e3564 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005c7, 8), (const, 0x48, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e3564 | 112 |
| expr_225 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100005d7, 8), (const, 0x50, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e3564 | 113 |
| expr_227 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x10000131, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6e3568 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e3568 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e3568 | 116 |
| expr_233 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e3568 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100005e7, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e356c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6e356c | 119 |
| expr_239 | ExprNode | None (ram, 0x6e3578, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x6e3574 | 120 |
| expr_241 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000b06, 8), (unique, 0x10000b0e, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e3574 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e3574 | 122 |
| expr_245 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x48400, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e3574 | 123 |
| expr_247 | ExprNode | (unique, 0x10000b0e, 8) (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6e3578 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e3578 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e3578 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e3584 | 127 |
| expr_255 | ExprNode | (unique, 0x1000018d, 1) (unique, 0x10000b16, 1), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e3584 | 128 |
| expr_257 | ExprNode | (unique, 0x10000193, 1) (unique, 0x1000018d, 1), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e3584 | 129 |
| expr_259 | ExprNode | (unique, 0x10000b16, 1) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | store | 0x6e3588 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000193, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e3588 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e3588 | 132 |
| expr_265 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e3588 | 133 |
| expr_267 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x100005f7, 8), (const, 0x3c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e3588 | 134 |
| expr_269 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x1000075e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e3588 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b1f, 8) (unique, 0x10000b17, 8), (const, 0x9, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e3588 | 136 |
| expr_273 | ExprNode | (unique, 0x10000b17, 8) (unique, 0x100007ee, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e3588 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000b1f, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6e358c | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e358c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e3594 | 140 |
| expr_281 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_282 | StmtNode | store | 0x6e3598 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e3598 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e3598 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6e35a0 | 144 |
| expr_289 | ExprNode | None (ram, 0x6e3778, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e35a8 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x6e35a8 | 146 |
| expr_293 | ExprNode | None (ram, 0x6e361c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e35ac | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6e35b0 | 148 |
| expr_297 | ExprNode | None (ram, 0x6e3730, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e35b4 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bf, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6e35b8 | 150 |
| expr_301 | ExprNode | None (ram, 0x6e3754, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e35bc | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6e35c0 | 152 |
| expr_305 | ExprNode | None (ram, 0x6e38ac, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | call | 0x6e35c8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e35c8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25a, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6e35cc | 155 |
| expr_311 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e35cc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_314 | StmtNode | call | 0x6e35e4 | 157 |
| expr_315 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x6e35e4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x265, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e35ec | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3eb, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6e35f0 | 160 |
| expr_321 | ExprNode | None (ram, 0x6e378c, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e35f4 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4ba, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6e35f8 | 162 |
| expr_325 | ExprNode | None (ram, 0x6e37d4, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e35fc | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6e3600 | 164 |
| expr_329 | ExprNode | None (ram, 0x6e38ac, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e3604 | 165 |
| expr_331 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e3604 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cf, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6e3608 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a0e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e3608 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a0e, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e3610 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6e3614 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a16, 8), (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e3614 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e3614 | 172 |
| expr_345 | ExprNode | (unique, 0x10000a16, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e361c | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6e3620 | 174 |
| expr_349 | ExprNode | None (ram, 0x6e3824, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e3624 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6e3628 | 176 |
| expr_353 | ExprNode | None (ram, 0x6e38ac, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e3630 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6e3640 | 178 |
| expr_357 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_358 | StmtNode | assignment | 0x6e3640 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2af, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e3644 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_362 | StmtNode | call | 0x6e364c | 181 |
| expr_363 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e364c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b9, 4) | — | — |
| stmt_366 | StmtNode | load | 0x6e3650 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e3650 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | call | 0x6e3658 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e3658 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2bf, 4) | — | — |
| stmt_374 | StmtNode | call | 0x6e3660 | 187 |
| expr_375 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000098e, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e3660 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e3660 | 189 |
| expr_379 | ExprNode | (unique, 0x1000098e, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e367c | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e367c | 191 |
| expr_383 | ExprNode | (unique, 0x2c400, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e367c | 192 |
| expr_385 | ExprNode | (unique, 0x2c600, 1) (unique, 0x2c400, 1), (const, 0x60, 1) | — | — |
| stmt_386 | StmtNode | store | 0x6e3680 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (unique, 0x1000099e, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e3680 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2df, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e3680 | 195 |
| expr_391 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e3680 | 196 |
| expr_393 | ExprNode | (unique, 0x10000996, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e3680 | 197 |
| expr_395 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e3680 | 198 |
| expr_397 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000996, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e3680 | 199 |
| expr_399 | ExprNode | (unique, 0x1000099e, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6e3684 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e3684 | 201 |
| expr_403 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e3684 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 4) (const, 0x2710, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e3684 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 4) (const, 0x7d0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e3688 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_410 | StmtNode | store | 0x6e368c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009a6, 8), (const, 0x0, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e368c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ef, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e368c | 207 |
| expr_415 | ExprNode | (unique, 0x10000607, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e368c | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000607, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e368c | 209 |
| expr_419 | ExprNode | (unique, 0x100009a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | store | 0x6e3690 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e3690 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e3690 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e3690 | 213 |
| expr_427 | ExprNode | (unique, 0x100009ae, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e3690 | 214 |
| expr_429 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x1000076e, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e3690 | 215 |
| expr_431 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x100009ae, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6e3694 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e3694 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e3694 | 218 |
| expr_437 | ExprNode | (unique, 0x1000061f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e3694 | 219 |
| expr_439 | ExprNode | (unique, 0x10000627, 8) (unique, 0x1000061f, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e3694 | 220 |
| expr_441 | ExprNode | (unique, 0x100009be, 8) (unique, 0x100009b6, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e3694 | 221 |
| expr_443 | ExprNode | (unique, 0x100009b6, 8) (unique, 0x10000627, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e3694 | 222 |
| expr_445 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100009be, 8) | — | — |
| stmt_446 | StmtNode | call | 0x6e3698 | 223 |
| expr_447 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e3698 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f6, 4) | — | — |
| stmt_450 | StmtNode | call | 0x6e36a4 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e36a4 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_454 | StmtNode | load | 0x6e36a8 | 227 |
| expr_455 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e34dc | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2cf, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 1 | 0x6e34dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6e35a4, 1) |  | (ram, 0x6e35a4, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x6e34e4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3eb, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3eb, 4) | inferred |
| 3 | 0x6e34e4 | if ((unique, 0x2800, 1)) goto (ram, 0x6e35ec, 1) |  | (ram, 0x6e35ec, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x6e34e8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 5 | 0x6e34ec | if ((register, 0x108, 1)) goto (ram, 0x6e36a0, 1) |  | (ram, 0x6e36a0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6e34f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3e9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e9, 4) | inferred |
| 7 | 0x6e34f4 | if ((register, 0x108, 1)) goto (ram, 0x6e36e0, 1) |  | (ram, 0x6e36e0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6e34f8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3ea, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3ea, 4) | inferred |
| 9 | 0x6e34fc | if ((register, 0x108, 1)) goto (ram, 0x6e38ac, 1) |  | (ram, 0x6e38ac, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6e3504 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 11 | 0x6e3504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 12 | 0x6e3508 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x6e3508 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6e3508 | (unique, 0x1000082e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000082e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6e3508 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x6e3508 | (unique, 0x1000083e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000083e, 4) | (const, 0x1b1, 4), (unique, 0x1000082e, 8) | exact |
| 17 | 0x6e3508 | (unique, 0x10000842, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000842, 4) | (const, 0x1b1, 4), (unique, 0x10000836, 8) | exact |
| 18 | 0x6e350c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6e350c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6e3510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6e3510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x6e3518 | (ram, 0x329ba0, 8)((unique, 0x10000aae, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000aae, 8) | inferred |
| 23 | 0x6e3518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 24 | 0x6e3518 | (unique, 0x10000aae, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aae, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6e3534 | *((unique, 0x1000051f, 8)) = (unique, 0x10000ab6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (unique, 0x10000ab6, 8) | exact |
| 26 | 0x6e3534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 27 | 0x6e3534 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0x933df8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0x933df8, 8) | inferred |
| 28 | 0x6e3534 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e3534 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e3534 | (unique, 0x100004df, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e3534 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e3534 | (unique, 0x10000ab6, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0x10000ab6, 8) | (unique, 0x100001bf, 8) | inferred |
| 33 | 0x6e353c | *((register, 0x4008, 8)) = (unique, 0x10000abe, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000abe, 8) | exact |
| 34 | 0x6e353c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 35 | 0x6e353c | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e353c | (register, 0x4008, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000527, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6e353c | (unique, 0x10000abe, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000abe, 8) | (unique, 0x48400, 8) | inferred |
| 38 | 0x6e3544 | *((unique, 0x1000084e, 8)) = (unique, 0x1000083e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084e, 8), (unique, 0x1000083e, 4) | exact |
| 39 | 0x6e3544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 40 | 0x6e3544 | (unique, 0x10000846, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e3544 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x2c, 8)) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x6e3544 | (unique, 0x10000856, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e3544 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x30, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6e3544 | *((unique, 0x1000085e, 8)) = (unique, 0x10000842, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085e, 8), (unique, 0x10000842, 4) | exact |
| 45 | 0x6e3548 | *((unique, 0x10000ac6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 8) | exact |
| 46 | 0x6e3548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 47 | 0x6e3548 | (unique, 0x10000547, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e3548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000547, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6e3548 | (unique, 0x10000ac6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ac6, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x6e354c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x6e354c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 52 | 0x6e354c | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e354c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000557, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6e3550 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x6e3550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 56 | 0x6e3550 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e3550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (const, 0x34, 8) | inferred |
| 58 | 0x6e3554 | *((unique, 0x1000086e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0x0, 1) | exact |
| 59 | 0x6e3554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 60 | 0x6e3554 | (unique, 0x10000866, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e3554 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x38, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000866, 8), (const, 0x38, 8) | inferred |
| 62 | 0x6e3554 | (unique, 0x10000876, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e3554 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x39, 8)) | (unique, 0x1000087e, 8) | (unique, 0x10000876, 8), (const, 0x39, 8) | inferred |
| 64 | 0x6e3554 | (unique, 0x10000886, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e3554 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x3a, 8)) | (unique, 0x1000088e, 8) | (unique, 0x10000886, 8), (const, 0x3a, 8) | inferred |
| 66 | 0x6e3554 | (unique, 0x10000896, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e3554 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x3c, 8)) | (unique, 0x1000089e, 8) | (unique, 0x10000896, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x6e3554 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e3554 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100008a6, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e3554 | *((unique, 0x1000087e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 1) | exact |
| 71 | 0x6e3554 | *((unique, 0x10000ace, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 2) | exact |
| 72 | 0x6e3554 | *((unique, 0x100008ae, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ae, 8), (const, 0x0, 4) | exact |
| 73 | 0x6e3554 | (unique, 0x10000ace, 8) = cast((unique, 0x1000088e, 8)) | (unique, 0x10000ace, 8) | (unique, 0x1000088e, 8) | inferred |
| 74 | 0x6e3558 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 75 | 0x6e3558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 76 | 0x6e3558 | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e3558 | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x3c, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000587, 8), (const, 0x3c, 8) | inferred |
| 78 | 0x6e3558 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e3558 | (unique, 0x10000ade, 8) = (unique, 0x10000ad6, 8) + (const, 0x4, 8) | (unique, 0x10000ade, 8) | (unique, 0x10000ad6, 8), (const, 0x4, 8) | exact |
| 80 | 0x6e3558 | (unique, 0x10000ad6, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x100007ce, 8) | inferred |
| 81 | 0x6e3558 | (unique, 0xbc00, 8) = cast((unique, 0x10000ade, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ade, 8) | inferred |
| 82 | 0x6e355c | *((unique, 0x10000247, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 4) | exact |
| 83 | 0x6e355c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x6e355c | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e355c | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x3c, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000597, 8), (const, 0x3c, 8) | inferred |
| 86 | 0x6e355c | (unique, 0x100007de, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (unique, 0x10000726, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e355c | (unique, 0x10000aee, 8) = (unique, 0x10000ae6, 8) + (const, 0x6, 8) | (unique, 0x10000aee, 8) | (unique, 0x10000ae6, 8), (const, 0x6, 8) | exact |
| 88 | 0x6e355c | (unique, 0x10000ae6, 8) = cast((unique, 0x100007de, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x100007de, 8) | inferred |
| 89 | 0x6e355c | (unique, 0x10000247, 8) = cast((unique, 0x10000aee, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000aee, 8) | inferred |
| 90 | 0x6e3560 | *((unique, 0xef00, 8)) = (const, 0xc61c3c0000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8) | exact |
| 91 | 0x6e3560 | *((unique, 0x100008be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100008be, 8), (const, 0x0, 1) | exact |
| 92 | 0x6e3560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 93 | 0x6e3560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 94 | 0x6e3560 | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e3560 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x100005a7, 8), (const, 0x58, 8) | inferred |
| 96 | 0x6e3560 | (unique, 0x100008b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6e3560 | (unique, 0x100008be, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x60, 8)) | (unique, 0x100008be, 8) | (unique, 0x100008b6, 8), (const, 0x60, 8) | inferred |
| 98 | 0x6e3560 | (unique, 0x100008c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e3560 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x61, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100008c6, 8), (const, 0x61, 8) | inferred |
| 100 | 0x6e3560 | (unique, 0x100008d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e3560 | (unique, 0x100008de, 8) = ptrsub((unique, 0x100008d6, 8), (const, 0x64, 8)) | (unique, 0x100008de, 8) | (unique, 0x100008d6, 8), (const, 0x64, 8) | inferred |
| 102 | 0x6e3560 | *((unique, 0x10000af6, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000af6, 8), (const, 0x0, 3) | exact |
| 103 | 0x6e3560 | *((unique, 0x100008de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008de, 8), (const, 0x0, 4) | exact |
| 104 | 0x6e3560 | (unique, 0x10000af6, 8) = cast((unique, 0x100008ce, 8)) | (unique, 0x10000af6, 8) | (unique, 0x100008ce, 8) | inferred |
| 105 | 0x6e3564 | *((unique, 0x10000afe, 8)) = (const, 0xc61c3c00, 8) |  | (const, 0x1b1, 4), (unique, 0x10000afe, 8), (const, 0xc61c3c00, 8) | exact |
| 106 | 0x6e3564 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 107 | 0x6e3564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x354, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x354, 4) | inferred |
| 108 | 0x6e3564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x355, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x355, 4) | inferred |
| 109 | 0x6e3564 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6e3564 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e3564 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005c7, 8), (const, 0x48, 8) | inferred |
| 112 | 0x6e3564 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x50, 8)) | (unique, 0x10000131, 8) | (unique, 0x100005d7, 8), (const, 0x50, 8) | inferred |
| 113 | 0x6e3564 | (unique, 0x10000afe, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x10000afe, 8) | (unique, 0x10000131, 8) | inferred |
| 114 | 0x6e3568 | *((unique, 0x1000028f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (const, 0x0, 4) | exact |
| 115 | 0x6e3568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 116 | 0x6e3568 | (unique, 0x100005e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e3568 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x68, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100005e7, 8), (const, 0x68, 8) | inferred |
| 118 | 0x6e356c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e356c | if ((unique, 0x31600, 1)) goto (ram, 0x6e3578, 1) |  | (ram, 0x6e3578, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x6e3574 | (ram, 0x325aa0, 8)((unique, 0x10000b06, 8), (unique, 0x10000b0e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000b06, 8), (unique, 0x10000b0e, 8) | inferred |
| 121 | 0x6e3574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 122 | 0x6e3574 | (unique, 0x10000b06, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000b06, 8) | (unique, 0x48400, 8) | inferred |
| 123 | 0x6e3574 | (unique, 0x10000b0e, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b0e, 8) | (register, 0x4008, 8) | inferred |
| 124 | 0x6e3578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x6e3578 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6e3578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x6e3584 | (unique, 0x1000018d, 1) = int_right((unique, 0x10000b16, 1), (const, 0x4, 4)) | (unique, 0x1000018d, 1) | (unique, 0x10000b16, 1), (const, 0x4, 4) | inferred |
| 128 | 0x6e3584 | (unique, 0x10000193, 1) = int_and((unique, 0x1000018d, 1), (const, 0x1, 1)) | (unique, 0x10000193, 1) | (unique, 0x1000018d, 1), (const, 0x1, 1) | inferred |
| 129 | 0x6e3584 | (unique, 0x10000b16, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b16, 1) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x6e3588 | *((unique, 0x100002a7, 8)) = (unique, 0x10000193, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (unique, 0x10000193, 1) | exact |
| 131 | 0x6e3588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 132 | 0x6e3588 | (unique, 0x100005f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e3588 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x3c, 8)) | (unique, 0x1000075e, 8) | (unique, 0x100005f7, 8), (const, 0x3c, 8) | inferred |
| 134 | 0x6e3588 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (unique, 0x1000075e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e3588 | (unique, 0x10000b1f, 8) = (unique, 0x10000b17, 8) + (const, 0x9, 8) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x9, 8) | exact |
| 136 | 0x6e3588 | (unique, 0x10000b17, 8) = cast((unique, 0x100007ee, 8)) | (unique, 0x10000b17, 8) | (unique, 0x100007ee, 8) | inferred |
| 137 | 0x6e3588 | (unique, 0x100002a7, 8) = cast((unique, 0x10000b1f, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000b1f, 8) | inferred |
| 138 | 0x6e358c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x6e358c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 140 | 0x6e3594 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 141 | 0x6e3598 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 142 | 0x6e3598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 143 | 0x6e3598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x6e35a0 | branch((ram, 0x6e3778, 1)) |  | (ram, 0x6e3778, 1) | inferred |
| 145 | 0x6e35a8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0xcb, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 146 | 0x6e35a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e361c, 1) |  | (ram, 0x6e361c, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x6e35ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 148 | 0x6e35b0 | if ((register, 0x108, 1)) goto (ram, 0x6e3730, 1) |  | (ram, 0x6e3730, 1), (register, 0x108, 1) | inferred |
| 149 | 0x6e35b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bf, 4) | inferred |
| 150 | 0x6e35b8 | if ((register, 0x108, 1)) goto (ram, 0x6e3754, 1) |  | (ram, 0x6e3754, 1), (register, 0x108, 1) | inferred |
| 151 | 0x6e35bc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 152 | 0x6e35c0 | if ((register, 0x108, 1)) goto (ram, 0x6e38ac, 1) |  | (ram, 0x6e38ac, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6e35c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 154 | 0x6e35c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 155 | 0x6e35cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x6e35cc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 157 | 0x6e35e4 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 158 | 0x6e35e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 159 | 0x6e35ec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3eb, 4) | inferred |
| 160 | 0x6e35f0 | if ((register, 0x108, 1)) goto (ram, 0x6e378c, 1) |  | (ram, 0x6e378c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x6e35f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4ba, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4ba, 4) | inferred |
| 162 | 0x6e35f8 | if ((register, 0x108, 1)) goto (ram, 0x6e37d4, 1) |  | (ram, 0x6e37d4, 1), (register, 0x108, 1) | inferred |
| 163 | 0x6e35fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 164 | 0x6e3600 | if ((register, 0x108, 1)) goto (ram, 0x6e38ac, 1) |  | (ram, 0x6e38ac, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6e3604 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x100002cf, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 166 | 0x6e3604 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6e3608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a0e, 8) | exact |
| 168 | 0x6e3608 | (unique, 0x10000a0e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x6e3610 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 170 | 0x6e3614 | *((unique, 0x10000a16, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a16, 8), (register, 0x4048, 8) | exact |
| 171 | 0x6e3614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 172 | 0x6e3614 | (unique, 0x10000a16, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a16, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6e361c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 174 | 0x6e3620 | if ((register, 0x108, 1)) goto (ram, 0x6e3824, 1) |  | (ram, 0x6e3824, 1), (register, 0x108, 1) | inferred |
| 175 | 0x6e3624 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 176 | 0x6e3628 | if ((register, 0x108, 1)) goto (ram, 0x6e38ac, 1) |  | (ram, 0x6e38ac, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6e3630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 178 | 0x6e3640 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 179 | 0x6e3640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 180 | 0x6e3644 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 181 | 0x6e364c | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 182 | 0x6e364c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 183 | 0x6e3650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x6e3650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 185 | 0x6e3658 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 186 | 0x6e3658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bf, 4) | inferred |
| 187 | 0x6e3660 | (ram, 0x32b7f0, 8)((unique, 0x1000098e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000098e, 8) | inferred |
| 188 | 0x6e3660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 189 | 0x6e3660 | (unique, 0x1000098e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000098e, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x6e367c | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 191 | 0x6e367c | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 192 | 0x6e367c | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x60, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x60, 1) | inferred |
| 193 | 0x6e3680 | *((unique, 0x1000047f, 8)) = (unique, 0x1000099e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (unique, 0x1000099e, 8) | exact |
| 194 | 0x6e3680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2df, 4) | inferred |
| 195 | 0x6e3680 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 196 | 0x6e3680 | (unique, 0x10000996, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e3680 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e3680 | (unique, 0x100002f7, 8) = cast((unique, 0x10000996, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000996, 8) | inferred |
| 199 | 0x6e3680 | (unique, 0x1000099e, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x1000099e, 8) | (unique, 0x100001a7, 8) | inferred |
| 200 | 0x6e3684 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6e3684 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 202 | 0x6e3684 | (register, 0x4050, 4) = copy((const, 0x2710, 4)) | (register, 0x4050, 4) | (const, 0x2710, 4) | inferred |
| 203 | 0x6e3684 | (register, 0x4058, 4) = copy((const, 0x7d0, 4)) | (register, 0x4058, 4) | (const, 0x7d0, 4) | inferred |
| 204 | 0x6e3688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 205 | 0x6e368c | *((unique, 0x100009a6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009a6, 8), (const, 0x0, 2) | exact |
| 206 | 0x6e368c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 207 | 0x6e368c | (unique, 0x10000607, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000607, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 208 | 0x6e368c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000607, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6e368c | (unique, 0x100009a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009a6, 8) | (unique, 0xbe00, 8) | inferred |
| 210 | 0x6e3690 | *((unique, 0x100007fe, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 8) | exact |
| 211 | 0x6e3690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 212 | 0x6e3690 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 213 | 0x6e3690 | (unique, 0x100009ae, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6e3690 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x1000076e, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6e3690 | (unique, 0x1000076e, 8) = cast((unique, 0x100009ae, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100009ae, 8) | inferred |
| 216 | 0x6e3694 | *((unique, 0x1000031f, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (unique, 0x3b200, 4) | exact |
| 217 | 0x6e3694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f4, 4) | inferred |
| 218 | 0x6e3694 | (unique, 0x1000061f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 219 | 0x6e3694 | (unique, 0x10000627, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x8, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000061f, 8), (const, 0x8, 8) | inferred |
| 220 | 0x6e3694 | (unique, 0x100009be, 8) = (unique, 0x100009b6, 8) + (const, 0x4, 8) | (unique, 0x100009be, 8) | (unique, 0x100009b6, 8), (const, 0x4, 8) | exact |
| 221 | 0x6e3694 | (unique, 0x100009b6, 8) = cast((unique, 0x10000627, 8)) | (unique, 0x100009b6, 8) | (unique, 0x10000627, 8) | inferred |
| 222 | 0x6e3694 | (unique, 0x1000031f, 8) = cast((unique, 0x100009be, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100009be, 8) | inferred |
| 223 | 0x6e3698 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 224 | 0x6e3698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f6, 4) | inferred |
| 225 | 0x6e36a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 226 | 0x6e36a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 227 | 0x6e36a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x6e36a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 229 | 0x6e36b8 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 230 | 0x6e36b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 231 | 0x6e36c8 | *((unique, 0x10000a36, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a36, 8), (const, 0x0, 2) | exact |
| 232 | 0x6e36c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 233 | 0x6e36c8 | (unique, 0x10000337, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 234 | 0x6e36c8 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6e36c8 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6e36c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000487, 8), (const, 0x8, 8) | inferred |
| 237 | 0x6e36c8 | (unique, 0x10000a36, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a36, 8) | (unique, 0xbe00, 8) | inferred |
| 238 | 0x6e36cc | *((unique, 0x10000a3e, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3e, 8), (const, 0x7d0, 4) | exact |
| 239 | 0x6e36cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 240 | 0x6e36cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 241 | 0x6e36cc | (unique, 0x10000a3e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a3e, 8) | (unique, 0xc000, 8) | inferred |
| 242 | 0x6e36d4 | *((unique, 0x100004f7, 8)) = (unique, 0x10000a46, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f7, 8), (unique, 0x10000a46, 8) | exact |
| 243 | 0x6e36d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 244 | 0x6e36d4 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 245 | 0x6e36d4 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6e36d4 | (unique, 0x10000497, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6e36d4 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6e36d4 | (unique, 0x10000a46, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x10000a46, 8) | (unique, 0x1000019f, 8) | inferred |
| 249 | 0x6e36d8 | *((unique, 0x100004ff, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ff, 8), (const, 0x0, 8) | exact |
| 250 | 0x6e36d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 251 | 0x6e36d8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 252 | 0x6e36d8 | (unique, 0x10000367, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6e36d8 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6e36d8 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6e36e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 256 | 0x6e36e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 257 | 0x6e36e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x6e36e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 259 | 0x6e36f0 | (ram, 0x329ba0, 8)((unique, 0x10000a56, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000a56, 8) | inferred |
| 260 | 0x6e36f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 261 | 0x6e36f0 | (unique, 0x10000a56, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a56, 8) | (register, 0x4000, 8) | inferred |
| 262 | 0x6e3708 | *((unique, 0x10000637, 8)) = (unique, 0x10000a5e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000637, 8), (unique, 0x10000a5e, 8) | exact |
| 263 | 0x6e3708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 264 | 0x6e3708 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0x933d80, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0x933d80, 8) | inferred |
| 265 | 0x6e3708 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6e3708 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6e3708 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6e3708 | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6e3708 | (unique, 0x10000a5e, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000a5e, 8) | (unique, 0x100001b7, 8) | inferred |
| 270 | 0x6e370c | *((register, 0x4008, 8)) = (unique, 0x10000a66, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000a66, 8) | exact |
| 271 | 0x6e370c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 272 | 0x6e370c | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6e370c | (register, 0x4008, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000063f, 8), (const, 0x18, 8) | inferred |
| 274 | 0x6e370c | (unique, 0x10000a66, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000a66, 8) | (register, 0x40a8, 8) | inferred |
| 275 | 0x6e3710 | *((unique, 0x10000a6e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a6e, 8), (const, 0x0, 8) | exact |
| 276 | 0x6e3710 | *((unique, 0x100008ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ee, 8), (const, 0x0, 4) | exact |
| 277 | 0x6e3710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 278 | 0x6e3710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 279 | 0x6e3710 | (unique, 0x1000064f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6e3710 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000064f, 8), (const, 0x20, 8) | inferred |
| 281 | 0x6e3710 | (unique, 0x100008e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6e3710 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x28, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100008e6, 8), (const, 0x28, 8) | inferred |
| 283 | 0x6e3710 | (unique, 0x100008f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6e3710 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x2c, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100008f6, 8), (const, 0x2c, 8) | inferred |
| 285 | 0x6e3710 | *((unique, 0x100008fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008fe, 8), (const, 0x0, 4) | exact |
| 286 | 0x6e3710 | (unique, 0x10000a6e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000a6e, 8) | (unique, 0xef00, 8) | inferred |
| 287 | 0x6e3714 | *((unique, 0x1000090e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090e, 8), (const, 0x0, 4) | exact |
| 288 | 0x6e3714 | *((unique, 0x1000092e, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000092e, 8), (const, 0xff, 1) | exact |
| 289 | 0x6e3714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 290 | 0x6e3714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 291 | 0x6e3714 | (unique, 0x10000906, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6e3714 | (unique, 0x1000090e, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x30, 8)) | (unique, 0x1000090e, 8) | (unique, 0x10000906, 8), (const, 0x30, 8) | inferred |
| 293 | 0x6e3714 | (unique, 0x10000916, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6e3714 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x34, 8)) | (unique, 0x1000091e, 8) | (unique, 0x10000916, 8), (const, 0x34, 8) | inferred |
| 295 | 0x6e3714 | *((unique, 0x1000091e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091e, 8), (const, 0x0, 4) | exact |
| 296 | 0x6e3714 | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6e3714 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x38, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (const, 0x38, 8) | inferred |
| 298 | 0x6e3714 | (unique, 0x10000936, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6e3714 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x39, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000936, 8), (const, 0x39, 8) | inferred |
| 300 | 0x6e3714 | (unique, 0x10000946, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6e3714 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x3a, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000946, 8), (const, 0x3a, 8) | inferred |
| 302 | 0x6e3714 | (unique, 0x10000956, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6e3714 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x3c, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000956, 8), (const, 0x3c, 8) | inferred |
| 304 | 0x6e3714 | (unique, 0x10000966, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x1000095e, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6e3714 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (unique, 0x10000966, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6e3714 | *((unique, 0x1000093e, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000093e, 8), (const, 0xff, 1) | exact |
| 307 | 0x6e3714 | *((unique, 0x10000a76, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a76, 8), (const, 0xffff, 2) | exact |
| 308 | 0x6e3714 | *((unique, 0x1000096e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 4) | exact |
| 309 | 0x6e3714 | (unique, 0x10000a76, 8) = cast((unique, 0x1000094e, 8)) | (unique, 0x10000a76, 8) | (unique, 0x1000094e, 8) | inferred |
| 310 | 0x6e3718 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 311 | 0x6e3718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 312 | 0x6e3718 | (unique, 0x1000068f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6e3718 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x3c, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000068f, 8), (const, 0x3c, 8) | inferred |
| 314 | 0x6e3718 | (unique, 0x10000806, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000079e, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6e3718 | (unique, 0x10000a86, 8) = (unique, 0x10000a7e, 8) + (const, 0x4, 8) | (unique, 0x10000a86, 8) | (unique, 0x10000a7e, 8), (const, 0x4, 8) | exact |
| 316 | 0x6e3718 | (unique, 0x10000a7e, 8) = cast((unique, 0x10000806, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x10000806, 8) | inferred |
| 317 | 0x6e3718 | (unique, 0xbe00, 8) = cast((unique, 0x10000a86, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a86, 8) | inferred |
| 318 | 0x6e371c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 319 | 0x6e371c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 320 | 0x6e371c | (unique, 0x1000069f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6e371c | (unique, 0x100007ae, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x3c, 8)) | (unique, 0x100007ae, 8) | (unique, 0x1000069f, 8), (const, 0x3c, 8) | inferred |
| 322 | 0x6e371c | (unique, 0x10000816, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6e371c | (unique, 0x10000a96, 8) = (unique, 0x10000a8e, 8) + (const, 0x8, 8) | (unique, 0x10000a96, 8) | (unique, 0x10000a8e, 8), (const, 0x8, 8) | exact |
| 324 | 0x6e371c | (unique, 0x10000a8e, 8) = cast((unique, 0x10000816, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x10000816, 8) | inferred |
| 325 | 0x6e371c | (unique, 0xc000, 8) = cast((unique, 0x10000a96, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a96, 8) | inferred |
| 326 | 0x6e3720 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6e3720 | if ((unique, 0x31600, 1)) goto (ram, 0x6e376c, 1) |  | (ram, 0x6e376c, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x6e3728 | (ram, 0x325aa0, 8)((unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8) | inferred |
| 329 | 0x6e3728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 330 | 0x6e3728 | (unique, 0x10000a9e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000a9e, 8) | (register, 0x40a8, 8) | inferred |
| 331 | 0x6e3728 | (unique, 0x10000aa6, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4008, 8) | inferred |
| 332 | 0x6e372c | branch((ram, 0x6e376c, 1)) |  | (ram, 0x6e376c, 1) | inferred |
| 333 | 0x6e3734 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 334 | 0x6e3734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 335 | 0x6e374c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 336 | 0x6e374c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 337 | 0x6e3758 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 338 | 0x6e3758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26b, 4) | inferred |
| 339 | 0x6e375c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x6e375c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 341 | 0x6e3768 | (ram, 0x31b560, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31b560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 342 | 0x6e3768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 343 | 0x6e3778 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 344 | 0x6e3778 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 345 | 0x6e3780 | *((unique, 0x100003cf, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (ram, 0xcdc558, 4) | exact |
| 346 | 0x6e3780 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 347 | 0x6e3780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 348 | 0x6e3780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 349 | 0x6e3780 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 350 | 0x6e3780 | (unique, 0x100003cf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6e3780 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 352 | 0x6e3780 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003d7, 8), (const, 0x4, 8) | inferred |
| 353 | 0x6e3784 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 354 | 0x6e3784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 355 | 0x6e3784 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 356 | 0x6e3784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6e3790 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 358 | 0x6e3790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 359 | 0x6e3794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x6e3794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 361 | 0x6e379c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x6e379c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 363 | 0x6e37a0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x6e37a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 365 | 0x6e37b4 | *((unique, 0x100004c7, 8)) = (unique, 0x100009d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c7, 8), (unique, 0x100009d6, 8) | exact |
| 366 | 0x6e37b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x219, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x219, 4) | inferred |
| 367 | 0x6e37b4 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0x933ed8, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0x933ed8, 8) | inferred |
| 368 | 0x6e37b4 | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6e37b4 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6e37b4 | (unique, 0x100009d6, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x100009d6, 8) | (unique, 0x100001c7, 8) | inferred |
| 371 | 0x6e37b8 | *((register, 0x4008, 8)) = (unique, 0x100009de, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100009de, 8) | exact |
| 372 | 0x6e37b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 373 | 0x6e37b8 | (unique, 0x100006af, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006af, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 374 | 0x6e37b8 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 375 | 0x6e37b8 | (register, 0x4008, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100006b7, 8), (const, 0x8, 8) | inferred |
| 376 | 0x6e37b8 | (unique, 0x100009de, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009de, 8) | (register, 0x4098, 8) | inferred |
| 377 | 0x6e37bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 378 | 0x6e37bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 379 | 0x6e37bc | (unique, 0x100006c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 380 | 0x6e37bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c7, 8), (const, 0x10, 8) | inferred |
| 381 | 0x6e37c0 | *((unique, 0x100009e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0x0, 4) | exact |
| 382 | 0x6e37c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 383 | 0x6e37c0 | (unique, 0x1000041f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 384 | 0x6e37c0 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6e37c0 | (unique, 0x10000826, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x100007c6, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6e37c0 | (unique, 0x100009e6, 8) = cast((unique, 0x10000826, 8)) | (unique, 0x100009e6, 8) | (unique, 0x10000826, 8) | inferred |
| 387 | 0x6e37c4 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6e37c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e38ac, 1) |  | (ram, 0x6e38ac, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x6e37cc | (ram, 0x325aa0, 8)((unique, 0x100009ee, 8), (unique, 0x100009f6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100009ee, 8), (unique, 0x100009f6, 8) | inferred |
| 390 | 0x6e37cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x227, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x227, 4) | inferred |
| 391 | 0x6e37cc | (unique, 0x100009ee, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009ee, 8) | (register, 0x4098, 8) | inferred |
| 392 | 0x6e37cc | (unique, 0x100009f6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009f6, 8) | (register, 0x4008, 8) | inferred |
| 393 | 0x6e37d4 | (unique, 0x10000a1e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a1e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x6e37d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 395 | 0x6e37d4 | (register, 0x40a0, 8) = cast((unique, 0x10000a1e, 8)) | (register, 0x40a0, 8) | (unique, 0x10000a1e, 8) | inferred |
| 396 | 0x6e37dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 397 | 0x6e37dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 398 | 0x6e37e0 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x6e37e4 | if ((register, 0x108, 1)) goto (ram, 0x6e3848, 1) |  | (ram, 0x6e3848, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6e37e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x6e37e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 402 | 0x6e37ec | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x6e37ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 404 | 0x6e37f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6e37f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e3818, 1) |  | (ram, 0x6e3818, 1), (unique, 0x31600, 1) | inferred |
| 406 | 0x6e37f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x6e37f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 408 | 0x6e37f8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 409 | 0x6e37f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 410 | 0x6e37fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 411 | 0x6e3800 | (unique, 0x10000a26, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (unique, 0x10000a26, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 412 | 0x6e3800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 413 | 0x6e3800 | (register, 0x4000, 8) = cast((unique, 0x10000a26, 8)) | (register, 0x4000, 8) | (unique, 0x10000a26, 8) | inferred |
| 414 | 0x6e380c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 415 | 0x6e380c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 416 | 0x6e3810 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 417 | 0x6e3814 | if ((register, 0x108, 1)) goto (ram, 0x6e3868, 1) |  | (ram, 0x6e3868, 1), (register, 0x108, 1) | inferred |
| 418 | 0x6e3818 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 419 | 0x6e381c | (register, 0x4008, 2) = copy((const, 0x102, 2)) | (register, 0x4008, 2) | (const, 0x102, 2) | inferred |
| 420 | 0x6e3820 | branch((ram, 0x6e3850, 1)) |  | (ram, 0x6e3850, 1) | inferred |
| 421 | 0x6e3828 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 422 | 0x6e3828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fa, 4) | inferred |
| 423 | 0x6e3830 | (ram, 0x32b7f0, 8)((unique, 0x10000976, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000976, 8) | inferred |
| 424 | 0x6e3830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fd, 4) | inferred |
| 425 | 0x6e3830 | (unique, 0x10000976, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000976, 8) | (register, 0x4000, 8) | inferred |
| 426 | 0x6e3840 | *((unique, 0x100004d7, 8)) = (unique, 0x10000986, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d7, 8), (unique, 0x10000986, 8) | exact |
| 427 | 0x6e3840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x309, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x309, 4) | inferred |
| 428 | 0x6e3840 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 429 | 0x6e3840 | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6e3840 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6e3840 | (unique, 0x1000044f, 8) = cast((unique, 0x1000097e, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000097e, 8) | inferred |
| 432 | 0x6e3840 | (unique, 0x10000986, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000986, 8) | (unique, 0x100001af, 8) | inferred |
| 433 | 0x6e384c | (register, 0x4008, 2) = copy((const, 0x103, 2)) | (register, 0x4008, 2) | (const, 0x103, 2) | inferred |
| 434 | 0x6e3850 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 435 | 0x6e3850 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 436 | 0x6e3864 | (ram, 0x325d10, 8)((register, 0x4010, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4010, 8), (register, 0x4008, 2), (... | inferred |
| 437 | 0x6e3864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 438 | 0x6e3868 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 439 | 0x6e3868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 440 | 0x6e3868 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 441 | 0x6e387c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 442 | 0x6e3880 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 443 | 0x6e3884 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 444 | 0x6e3888 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44bb8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44bb8000, 4) | inferred |
| 445 | 0x6e3890 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x6e3894 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 447 | 0x6e3894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 448 | 0x6e3898 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x6e3898 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 450 | 0x6e38a8 | (ram, 0x31aa90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (const, 0x1, 1)) |  | (ram, 0x31aa90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 451 | 0x6e38a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 452 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 453 | 0x6e38ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 454 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 455 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x6e38ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 457 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 459 | 0x6e38ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 460 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 461 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 463 | 0x6e38ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 464 | 0x6e38ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 465 | 0x6e38ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 466 | 0x6e38ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x6e38c4 | return (unique, 0x10000b27, 8) |  | (const, 0x0, 8), (unique, 0x10000b27, 8) | inferred |
| 468 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 469 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 470 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 472 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 473 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 474 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 475 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 476 | 0x6e38c4 | return (unique, 0x100009c6, 8) |  | (const, 0x0, 8), (unique, 0x100009c6, 8) | inferred |
| 477 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 478 | 0x6e38c4 | return (unique, 0x100009ce, 8) |  | (const, 0x0, 8), (unique, 0x100009ce, 8) | inferred |
| 479 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 480 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 482 | 0x6e38c4 | return (unique, 0x100009fe, 8) |  | (const, 0x0, 8), (unique, 0x100009fe, 8) | inferred |
| 483 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 484 | 0x6e38c4 | return (unique, 0x10000a06, 8) |  | (const, 0x0, 8), (unique, 0x10000a06, 8) | inferred |
| 485 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 486 | 0x6e38c4 | return (unique, 0x10000a2e, 8) |  | (const, 0x0, 8), (unique, 0x10000a2e, 8) | inferred |
| 487 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 488 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 490 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 492 | 0x6e38c4 | return (unique, 0x10000a4e, 8) |  | (const, 0x0, 8), (unique, 0x10000a4e, 8) | inferred |
| 493 | 0x6e38c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 494 | 0x6e38c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 495 | 0x6e38c4 | (unique, 0x100009c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c6, 8) | (register, 0x4000, 8) | inferred |
| 496 | 0x6e38c4 | (unique, 0x100009ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009ce, 8) | (register, 0x4000, 8) | inferred |
| 497 | 0x6e38c4 | (unique, 0x100009fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 498 | 0x6e38c4 | (unique, 0x10000a06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a06, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 499 | 0x6e38c4 | (unique, 0x10000a2e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6e34b4\n0x6e34dc"]
    BB1["Block 1\n0x6e35a4\n0x6e35a8"]
    BB2["Block 2\n0x6e361c\n0x6e3620"]
    BB3["Block 3\n0x6e3824\n0x6e38c4"]
    BB4["Block 4\n0x6e3624\n0x6e3628"]
    BB5["Block 5\n0x6e362c\n0x6e3684"]
    BB6["Block 6\n0x6e3684\n0x6e3684"]
    BB7["Block 7\n0x6e3684\n0x6e38c4"]
    BB8["Block 8\n0x6e38ac\n0x6e38c4"]
    BB9["Block 9\n0x6e35ac\n0x6e35b0"]
    BB10["Block 10\n0x6e3730\n0x6e38c4"]
    BB11["Block 11\n0x6e35b4\n0x6e35b8"]
    BB12["Block 12\n0x6e35bc\n0x6e35c0"]
    BB13["Block 13\n0x6e35c4\n0x6e38c4"]
    BB14["Block 14\n0x6e38ac\n0x6e38c4"]
    BB15["Block 15\n0x6e3754\n0x6e3768"]
    BB16["Block 16\n0x6e34e0\n0x6e34e4"]
    BB17["Block 17\n0x6e35ec\n0x6e35f0"]
    BB18["Block 18\n0x6e378c\n0x6e37c4"]
    BB19["Block 19\n0x6e37c8\n0x6e38c4"]
    BB20["Block 20\n0x6e38ac\n0x6e38c4"]
    BB21["Block 21\n0x6e35f4\n0x6e35f8"]
    BB22["Block 22\n0x6e35fc\n0x6e3600"]
    BB23["Block 23\n0x6e3604\n0x6e38c4"]
    BB24["Block 24\n0x6e38ac\n0x6e38c4"]
    BB25["Block 25\n0x6e37d4\n0x6e37e4"]
    BB26["Block 26\n0x6e3848\n0x6e384c"]
    BB27["Block 27\n0x6e37e8\n0x6e37f0"]
    BB28["Block 28\n0x6e37f4\n0x6e3814"]
    BB29["Block 29\n0x6e3818\n0x6e3820"]
    BB30["Block 30\n0x6e3850\n0x6e3864"]
    BB31["Block 31\n0x6e3868\n0x6e38c4"]
    BB32["Block 32\n0x6e34e8\n0x6e34ec"]
    BB33["Block 33\n0x6e36a0\n0x6e38c4"]
    BB34["Block 34\n0x6e34f0\n0x6e34f4"]
    BB35["Block 35\n0x6e36e0\n0x6e3720"]
    BB36["Block 36\n0x6e3724\n0x6e372c"]
    BB37["Block 37\n0x6e34f8\n0x6e34fc"]
    BB38["Block 38\n0x6e38ac\n0x6e38c4"]
    BB39["Block 39\n0x6e3500\n0x6e356c"]
    BB40["Block 40\n0x6e3570\n0x6e3574"]
    BB41["Block 41\n0x6e3578\n0x6e35a0"]
    BB42["Block 42\n0x6e3778\n0x6e38c4"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB38
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB15 -->|"fallthrough"| BB42
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e34b4 | 0x6e34dc | 0 | 2 |
| 1 | 0x6e35a4 | 0x6e35a8 | 1 | 2 |
| 2 | 0x6e361c | 0x6e3620 | 1 | 2 |
| 3 | 0x6e3824 | 0x6e38c4 | 1 | 0 |
| 4 | 0x6e3624 | 0x6e3628 | 1 | 2 |
| 5 | 0x6e362c | 0x6e3684 | 1 | 2 |
| 6 | 0x6e3684 | 0x6e3684 | 1 | 1 |
| 7 | 0x6e3684 | 0x6e38c4 | 2 | 0 |
| 8 | 0x6e38ac | 0x6e38c4 | 1 | 0 |
| 9 | 0x6e35ac | 0x6e35b0 | 1 | 2 |
| 10 | 0x6e3730 | 0x6e38c4 | 1 | 0 |
| 11 | 0x6e35b4 | 0x6e35b8 | 1 | 2 |
| 12 | 0x6e35bc | 0x6e35c0 | 1 | 2 |
| 13 | 0x6e35c4 | 0x6e38c4 | 1 | 0 |
| 14 | 0x6e38ac | 0x6e38c4 | 1 | 0 |
| 15 | 0x6e3754 | 0x6e3768 | 1 | 1 |
| 16 | 0x6e34e0 | 0x6e34e4 | 1 | 2 |
| 17 | 0x6e35ec | 0x6e35f0 | 1 | 2 |
| 18 | 0x6e378c | 0x6e37c4 | 1 | 2 |
| 19 | 0x6e37c8 | 0x6e38c4 | 1 | 0 |
| 20 | 0x6e38ac | 0x6e38c4 | 1 | 0 |
| 21 | 0x6e35f4 | 0x6e35f8 | 1 | 2 |
| 22 | 0x6e35fc | 0x6e3600 | 1 | 2 |
| 23 | 0x6e3604 | 0x6e38c4 | 1 | 0 |
| 24 | 0x6e38ac | 0x6e38c4 | 1 | 0 |
| 25 | 0x6e37d4 | 0x6e37e4 | 1 | 2 |
| 26 | 0x6e3848 | 0x6e384c | 1 | 1 |
| 27 | 0x6e37e8 | 0x6e37f0 | 1 | 2 |
| 28 | 0x6e37f4 | 0x6e3814 | 1 | 2 |
| 29 | 0x6e3818 | 0x6e3820 | 2 | 1 |
| 30 | 0x6e3850 | 0x6e3864 | 2 | 1 |
| 31 | 0x6e3868 | 0x6e38c4 | 2 | 0 |
| 32 | 0x6e34e8 | 0x6e34ec | 1 | 2 |
| 33 | 0x6e36a0 | 0x6e38c4 | 1 | 0 |
| 34 | 0x6e34f0 | 0x6e34f4 | 1 | 2 |
| 35 | 0x6e36e0 | 0x6e3720 | 1 | 2 |
| 36 | 0x6e3724 | 0x6e372c | 1 | 1 |
| 37 | 0x6e34f8 | 0x6e34fc | 1 | 2 |
| 38 | 0x6e38ac | 0x6e38c4 | 1 | 0 |
| 39 | 0x6e3500 | 0x6e356c | 1 | 2 |
| 40 | 0x6e3570 | 0x6e3574 | 1 | 1 |
| 41 | 0x6e3578 | 0x6e35a0 | 2 | 1 |
| 42 | 0x6e3778 | 0x6e38c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6e34b4\n0x6e34df"]
    BB1["Block 1\n0x6e34e0\n0x6e34e7"]
    BB2["Block 2\n0x6e34e8\n0x6e34ef"]
    BB3["Block 3\n0x6e34f0\n0x6e34f7"]
    BB4["Block 4\n0x6e34f8\n0x6e34ff"]
    BB5["Block 5\n0x6e3500\n0x6e356f"]
    BB6["Block 6\n0x6e3570\n0x6e3577"]
    BB7["Block 7\n0x6e3578\n0x6e35a3"]
    BB8["Block 8\n0x6e35a4\n0x6e35ab"]
    BB9["Block 9\n0x6e35ac\n0x6e35b3"]
    BB10["Block 10\n0x6e35b4\n0x6e35bb"]
    BB11["Block 11\n0x6e35bc\n0x6e35c3"]
    BB12["Block 12\n0x6e35c4\n0x6e35eb"]
    BB13["Block 13\n0x6e35ec\n0x6e35f3"]
    BB14["Block 14\n0x6e35f4\n0x6e35fb"]
    BB15["Block 15\n0x6e35fc\n0x6e3603"]
    BB16["Block 16\n0x6e3604\n0x6e361b"]
    BB17["Block 17\n0x6e361c\n0x6e3623"]
    BB18["Block 18\n0x6e3624\n0x6e362b"]
    BB19["Block 19\n0x6e362c\n0x6e369f"]
    BB20["Block 20\n0x6e36a0\n0x6e36df"]
    BB21["Block 21\n0x6e36e0\n0x6e3723"]
    BB22["Block 22\n0x6e3724\n0x6e372f"]
    BB23["Block 23\n0x6e3730\n0x6e3753"]
    BB24["Block 24\n0x6e3754\n0x6e376b"]
    BB25["Block 25\n0x6e376c\n0x6e3777"]
    BB26["Block 26\n0x6e3778\n0x6e378b"]
    BB27["Block 27\n0x6e378c\n0x6e37c7"]
    BB28["Block 28\n0x6e37c8\n0x6e37d3"]
    BB29["Block 29\n0x6e37d4\n0x6e37e7"]
    BB30["Block 30\n0x6e37e8\n0x6e37f3"]
    BB31["Block 31\n0x6e37f4\n0x6e3817"]
    BB32["Block 32\n0x6e3818\n0x6e3823"]
    BB33["Block 33\n0x6e3824\n0x6e3847"]
    BB34["Block 34\n0x6e3848\n0x6e384f"]
    BB35["Block 35\n0x6e3850\n0x6e3867"]
    BB36["Block 36\n0x6e3868\n0x6e38ab"]
    BB37["Block 37\n0x6e38ac\n0x6e38c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB37
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB37
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB37
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB37
    BB20 -->|"UNCONDITIONAL JUMP"| BB37
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB37
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e34b4 | 0x6e34df | 11 |
| 1 | 0x6e34e0 | 0x6e34e7 | 2 |
| 2 | 0x6e34e8 | 0x6e34ef | 2 |
| 3 | 0x6e34f0 | 0x6e34f7 | 2 |
| 4 | 0x6e34f8 | 0x6e34ff | 2 |
| 5 | 0x6e3500 | 0x6e356f | 28 |
| 6 | 0x6e3570 | 0x6e3577 | 2 |
| 7 | 0x6e3578 | 0x6e35a3 | 11 |
| 8 | 0x6e35a4 | 0x6e35ab | 2 |
| 9 | 0x6e35ac | 0x6e35b3 | 2 |
| 10 | 0x6e35b4 | 0x6e35bb | 2 |
| 11 | 0x6e35bc | 0x6e35c3 | 2 |
| 12 | 0x6e35c4 | 0x6e35eb | 10 |
| 13 | 0x6e35ec | 0x6e35f3 | 2 |
| 14 | 0x6e35f4 | 0x6e35fb | 2 |
| 15 | 0x6e35fc | 0x6e3603 | 2 |
| 16 | 0x6e3604 | 0x6e361b | 6 |
| 17 | 0x6e361c | 0x6e3623 | 2 |
| 18 | 0x6e3624 | 0x6e362b | 2 |
| 19 | 0x6e362c | 0x6e369f | 29 |
| 20 | 0x6e36a0 | 0x6e36df | 16 |
| 21 | 0x6e36e0 | 0x6e3723 | 17 |
| 22 | 0x6e3724 | 0x6e372f | 3 |
| 23 | 0x6e3730 | 0x6e3753 | 9 |
| 24 | 0x6e3754 | 0x6e376b | 6 |
| 25 | 0x6e376c | 0x6e3777 | 3 |
| 26 | 0x6e3778 | 0x6e378b | 5 |
| 27 | 0x6e378c | 0x6e37c7 | 15 |
| 28 | 0x6e37c8 | 0x6e37d3 | 3 |
| 29 | 0x6e37d4 | 0x6e37e7 | 5 |
| 30 | 0x6e37e8 | 0x6e37f3 | 3 |
| 31 | 0x6e37f4 | 0x6e3817 | 9 |
| 32 | 0x6e3818 | 0x6e3823 | 3 |
| 33 | 0x6e3824 | 0x6e3847 | 9 |
| 34 | 0x6e3848 | 0x6e384f | 2 |
| 35 | 0x6e3850 | 0x6e3867 | 6 |
| 36 | 0x6e3868 | 0x6e38ab | 17 |
| 37 | 0x6e38ac | 0x6e38c7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 25 | 31 |
| 16 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 0 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 0 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000084e, 8) |
| global_write | addr: (unique, 0x1000085e, 8) |
| global_write | addr: (unique, 0x10000ac6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000086e, 8) |
| global_write | addr: (unique, 0x1000087e, 8) |
| global_write | addr: (unique, 0x10000ace, 8) |
| global_write | addr: (unique, 0x100008ae, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100008be, 8) |
| global_write | addr: (unique, 0x10000af6, 8) |
| global_write | addr: (unique, 0x100008de, 8) |
| global_write | addr: (unique, 0x10000afe, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0x10000a16, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateSubTask -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDragPedFromCar_callee["CTaskComplexDragPedFromCar"]
    CreateSubTask -->|"call"| CTaskComplexDragPedFromCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateSubTask -->|"call"| FindPlayerPed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateSubTask -->|"call"| GetPedsGroup_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateSubTask -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    CreateSubTask -->|"call"| GetLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateSubTask -->|"call"| FindPlayerPed_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    Say_callee["Say"]
    CreateSubTask -->|"call"| Say_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSignalAtPed_callee["CTaskComplexSignalAtPed"]
    CreateSubTask -->|"call"| CTaskComplexSignalAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3504` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e3518` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e3574` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e35c8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6e35e4` | No | Yes | CTaskComplexLeaveCar |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e3640` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e364c` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3658` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e3660` | No | Yes | CTaskSimple |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e3698` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e36a4` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x6e36b8` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x6e36e4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e36f0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e3728` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3734` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e374c` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3758` | No | Yes | operator_new |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x31b560` | `0x6e3768` | No | Yes | CTaskComplexDragPedFromCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3790` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e37a0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e37cc` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6e37dc` | No | Yes | FindPlayerPed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e37ec` | No | Yes | GetPedsGroup |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e37f8` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6e3800` | No | Yes | GetLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6e380c` | No | Yes | FindPlayerPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3828` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e3830` | No | Yes | CTaskSimple |
| `Say` | `CPed` | `0x325d10` | `0x6e3864` | No | Yes | Say |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e3868` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6e3894` | No | Yes | operator_new |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31aa90` | `0x6e38a8` | No | Yes | CTaskComplexSignalAtPed |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef90` | — | — | INDIRECTION | No | Yes |
| `0x8eb8b8` | — | — | DATA | No | Yes |
| `0x6e3bbc` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e44a8` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e343c` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e41ac` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
