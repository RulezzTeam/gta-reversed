# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexCopInCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75cdb0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexCopInCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x75cdb0` .. `0x75d067` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2910
DWARF DIE: 1052220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexCopInCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75cdb0
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: CTask * CreateSubTask(CTaskComplexCopInCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPoliceCarSpeedForWantedLevel @ 0x31dc40 | CCarAI
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: FindPoliceCarMissionForWantedLevel @ 0x321c50 | CCarAI
 * CALLEE: CTaskComplexCarDriveMission @ 0x32f320 | CTaskComplexCarDriveMission
 * TYPE: byte | byte
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2910
   DWARF DIE: 1052220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexCopInCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexCopInCar::CreateSubTask(CTaskComplexCopInCar *this,int iSubTaskType,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  Int8 IVar3;
  Int32 IVar4;
  uint uVar5;
  CPed *pTargetEntity;
  int iMission;
  CTaskSimpleCarDrive *this_00;
  float fVar6;
  
  this_00 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x390) {
    switch(iSubTaskType) {
    case 700:
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * task@[???] */
      CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,6);
      this_00 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_00,this->m_pCopVehicle,0,false);
      break;
    case 0x2bd:
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexEnterCarAsDriver * task@[???] */
      CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,6);
      this_00 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)this_00,this->m_pCopVehicle);
      break;
    case 0x2be:
    case 0x2bf:
    case 0x2c1:
    case 0x2c2:
    case 0x2c3:
    case 0x2c4:
    case 0x2c6:
    case 0x2c7:
    case 0x2c8:
    case 0x2c9:
    case 0x2ca:
    case 0x2cb:
    case 0x2cc:
    case 0x2cd:
    case 0x2ce:
    case 0x2cf:
    case 0x2d0:
    case 0x2d1:
    case 0x2d2:
    case 0x2d3:
      break;
    case 0x2c0:
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskComplexLeaveCar * task@[???] */
      CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,1);
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_00,this->m_pCopVehicle,0,0,true,false);
      break;
    case 0x2c5:
                    /* Begin: lexical_block_5
                       Unresolved local var: CTaskSimpleCarDrive * task@[???] */
      this_00 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_00,this->m_pCopVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      break;
    case 0x2d4:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int iAvoidCarsStyle@[???]
                       Unresolved local var: int iMissionType@[???]
                       Unresolved local var: float fDriveSpeed@[???]
                       Unresolved local var: CTaskComplexCarDriveMission * task@[???] */
      bVar2 = CPed::IsPlayer(this->m_pTargetPed);
      if (bVar2) {
        if (((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0) {
          IVar4 = CCarAI::FindPoliceCarSpeedForWantedLevel(this->m_pCopVehicle);
          fVar6 = (float)IVar4;
          iMission = 0x2b;
        }
        else {
          IVar3 = CCarAI::FindPoliceCarMissionForWantedLevel();
          iMission = (int)IVar3;
          IVar4 = CCarAI::FindPoliceCarSpeedForWantedLevel(this->m_pCopVehicle);
          fVar6 = (float)IVar4;
        }
      }
      else {
        fVar6 = (this->m_pCopVehicle->pHandling->Transmission).m_fMaxFlatVelocity * 60.0 * 0.9;
        if (((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0) {
          iMission = 0x37;
        }
        else {
          uVar5 = rand();
          iMission = 4;
          if (1 < (uVar5 & 2)) {
            iMission = 2;
          }
        }
      }
      this_00 = CTask::operator_new(0x48);
      pTargetEntity = this->m_pTargetPed;
      if (((pTargetEntity->m_nPedFlags).field_0x1 & 1) != 0) {
        pTargetEntity = (CPed *)pTargetEntity->m_pMyVehicle;
      }
      CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                ((CTaskComplexCarDriveMission *)this_00,this->m_pCopVehicle,(CEntity *)pTargetEntity
                 ,iMission,(int)fVar6,10.0);
      break;
    default:
      if (iSubTaskType == 0xcb) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleStandStill * task@[???] */
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)this_00,1000,true,false,8.0);
      }
    }
  }
  else if (iSubTaskType == 0x390) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CTaskComplexWanderCop * task@[???] */
    this_00 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
    CTaskComplexWander::CTaskComplexWander
              ((CTaskComplexWander *)this_00,4,
               (UINT8)(int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
    this_00->m_headBopType = 0;
    this_00->m_currHeadBop = 0.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->m_headBopStartTime = 0;
    this_00->m_currBopTime = 0;
    this_00->m_bopPhase = 0;
    *(undefined8 *)&this_00->m_currBop = 0;
    *(undefined2 *)&(this_00->m_broadcastStolenCarTimer).m_iDuration = 0;
    (((CTaskComplex *)&this_00->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
    this_00->m_headBopBlend = 0.0;
    this_00->m_armBopStartTime = 0;
    this_00->m_nUpsideDownCounter = 0;
    (this_00->m_broadcastStolenCarTimer).m_iStartTime = 0;
  }
  else if (iSubTaskType == 0x44f) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexPolicePursuit * task@[???] */
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *
                       this) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    bVar1 = *(byte *)&this_00->m_pAnimCloseDoor;
    this_00->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
    *(undefined8 *)&(this_00->m_passengerTimer).m_iStartTime = 0;
    (((CTaskComplex *)&this_00->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
    *(byte *)&this_00->m_pAnimCloseDoor = bVar1 & 0xf8 | 4;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75cdcc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x75cdd0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Signed integer less-than (<) |
| 2 | `0x75cdd0` | **CBRANCH** | `` | `(ram, 0x75ce20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x75cdf0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x75cdf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x75cdf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75cdfc` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 7 | `0x75ce04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 8 | `0x75ce08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x75ce08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75ce18` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000398, 8), (register, 0x4008, 8), (...` | Direct function call |
| 11 | `0x75ce18` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x75ce1c` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 13 | `0x75ce20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 14 | `0x75ce24` | **CBRANCH** | `` | `(ram, 0x75cf3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x75ce28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| 16 | `0x75ce2c` | **CBRANCH** | `` | `(ram, 0x75d050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75ce34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 18 | `0x75ce3c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000338, 8)` | Direct function call |
| 19 | `0x75ce3c` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x75ce40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 21 | `0x75ce40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75ce40` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x75ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x75ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x75ce4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75ce4c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75ce4c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75ce4c` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 29 | `0x75ce50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 30 | `0x75ce54` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 31 | `0x75ce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000358, 8)` | Store value to memory address |
| 32 | `0x75ce5c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75ce5c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75ce5c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75ce5c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75ce5c` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 37 | `0x75ce5c` | **CAST** | `(unique, 0x10000358, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 38 | `0x75ce60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 39 | `0x75ce60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75ce60` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 41 | `0x75ce64` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 42 | `0x75ce68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 43 | `0x75ce6c` | **CBRANCH** | `` | `(ram, 0x75d050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x75ce74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 45 | `0x75ce8c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000368, 8), (const, 0x3e8, 4), (cons...` | Direct function call |
| 46 | `0x75ce8c` | **CAST** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x75ce90` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 48 | `0x75ce94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x75ce94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75ce9c` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 51 | `0x75cea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 52 | `0x75cea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x75cea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75ceb0` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000390, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x75ceb0` | **CAST** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x75ceb4` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 57 | `0x75ceb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x75ceb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75cec0` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x75cec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 61 | `0x75cecc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x75cecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75cee4` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x10000388, 8), (register, 0x4008, 8), (...` | Direct function call |
| 64 | `0x75cee4` | **CAST** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x75cee8` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 66 | `0x75cef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 67 | `0x75cef4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x75cef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75cf04` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 70 | `0x75cf08` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 71 | `0x75cf0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x75cf0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75cf10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x75cf14` | **CBRANCH** | `` | `(ram, 0x75cfa8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 75 | `0x75cf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x75cf18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75cf1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x75cf1c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75cf1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75cf20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x75cf20` | **CBRANCH** | `` | `(ram, 0x75cfe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x75cf20` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x75cf28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 84 | `0x75cf28` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75cf2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31dc40, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x75cf30` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 87 | `0x75cf34` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 88 | `0x75cf38` | **BRANCH** | `` | `(ram, 0x75d01c, 1)` | Unconditional jump to target address |
| 89 | `0x75cf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 90 | `0x75cf48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 91 | `0x75cf5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 92 | `0x75cf60` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 93 | `0x75cf64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 94 | `0x75cf6c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 95 | `0x75cf6c` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 96 | `0x75cf7c` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10000308, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 97 | `0x75cf7c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x75cf7c` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x75cf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x75cf88` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75cf88` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75cf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x75cf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 2)` | Store value to memory address |
| 104 | `0x75cf8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75cf8c` | **CAST** | `(unique, 0x10000310, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 106 | `0x75cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x75cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x75cf90` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75cf90` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75cf90` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x75cf90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x75cf90` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 113 | `0x75cf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 2)` | Store value to memory address |
| 114 | `0x75cf98` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75cf98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75cf98` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 117 | `0x75cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000330, 8)` | Store value to memory address |
| 118 | `0x75cf9c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x75cf9c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75cf9c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75cf9c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75cf9c` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 123 | `0x75cf9c` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 124 | `0x75cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x75cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x75cfa0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75cfa0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x75cfa0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75cfa0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75cfa0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x75cfa4` | **BRANCH** | `` | `(ram, 0x75d050, 1)` | Unconditional jump to target address |
| 134 | `0x75cfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 135 | `0x75cfac` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x75cfbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x75cfbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x75cfc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x75cfc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75cfc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x75cfc8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75cfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x75cfcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x75cfcc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4058, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x75cfcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x75cfd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 147 | `0x75cfd4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 148 | `0x75cfd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x75cfd8` | **CBRANCH** | `` | `(ram, 0x75d004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x75cfd8` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 151 | `0x75cfdc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 152 | `0x75cfe0` | **BRANCH** | `` | `(ram, 0x75d01c, 1)` | Unconditional jump to target address |
| 153 | `0x75cfe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321c50, 8)` | Direct function call |
| 154 | `0x75cfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 155 | `0x75cfec` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x75cff0` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 157 | `0x75cff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31dc40, 8), (register, 0x4040, 8)` | Direct function call |
| 158 | `0x75cffc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 159 | `0x75d000` | **BRANCH** | `` | `(ram, 0x75d01c, 1)` | Unconditional jump to target address |
| 160 | `0x75d004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 161 | `0x75d008` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise AND |
| 162 | `0x75d010` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 163 | `0x75d018` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 164 | `0x75d018` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 165 | `0x75d018` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 166 | `0x75d01c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x75d01c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x7c200, 4), (register, 0x40a8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x75d01c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x75d020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 170 | `0x75d024` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x75d024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x75d028` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 173 | `0x75d030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x75d030` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75d030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75d034` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x75d034` | **CBRANCH** | `` | `(ram, 0x75d03c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x75d034` | **INT_AND** | `(unique, 0x10000113, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 179 | `0x75d038` | **LOAD** | `(unique, 0x10000370, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x75d038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x75d038` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 182 | `0x75d03c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 183 | `0x75d03c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x75d04c` | **CALL** | `` | `(ram, 0x32f320, 8), (unique, 0x10000378, 8), (register, 0x4008, 8), (...` | Direct function call |
| 185 | `0x75d04c` | **CAST** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x75d04c` | **CAST** | `(unique, 0x10000380, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 187 | `0x75d050` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 188 | `0x75d050` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x75d064` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003a0, 8)` | Return from current function |
| 190 | `0x75d064` | **CAST** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 160 | 1724 | 1564 |
| this | (register, 0x4000, 8) | ? | — | 1945 | 1982 | 37 |
| fVar6 | (register, 0x5100, 4) | ? | — | 325 | 1745 | 1420 |
| fVar6 | (register, 0x5100, 4) | ? | — | 300 | 1745 | 1445 |
| fVar6 | (register, 0x5100, 4) | ? | — | 347 | 1745 | 1398 |
| fVar6 | (register, 0x5100, 4) | ? | — | 388 | 1745 | 1357 |
| pPed | (register, 0x4010, 8) | ? | — | 1944 | 1956 | 12 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 144 | 107 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 2020 | 1929 |
| this_00 | (register, 0x4000, 8) | ? | — | 155 | 2014 | 1859 |
| this_00 | (register, 0x4000, 8) | ? | — | 194 | 2008 | 1814 |
| this_00 | (register, 0x4000, 8) | ? | — | 309 | 2022 | 1713 |
| this_00 | (register, 0x4000, 8) | ? | — | 425 | 1206 | 781 |
| this_00 | (register, 0x4000, 8) | ? | — | 442 | 2024 | 1582 |
| this_00 | (register, 0x4000, 8) | ? | — | 467 | 2025 | 1558 |
| this_00 | (register, 0x4000, 8) | ? | — | 485 | 2026 | 1541 |
| this_00 | (register, 0x4098, 8) | ? | — | 105 | 1206 | 1101 |
| this_00 | (register, 0x4098, 8) | ? | — | 34 | 1206 | 1172 |
| iMission | (unique, 0x7c200, 4) | ? | — | 342 | 1760 | 1418 |
| iMission | (register, 0x4040, 4) | ? | — | 1095 | 1760 | 665 |
| iMission | (register, 0x4048, 4) | ? | — | 1123 | 1760 | 637 |
| iMission | (register, 0x40a8, 4) | ? | — | 335 | 1760 | 1425 |
| iMission | (register, 0x40a8, 4) | ? | — | 1760 | 1763 | 3 |
| iMission | (register, 0x40a8, 4) | ? | — | 1760 | 1762 | 2 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 987 | 2023 | 1036 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 311 | 1985 | 1674 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 987 | 2021 | 1034 |
| uVar5 | (register, 0x4000, 4) | ? | — | 197 | 208 | 11 |
| uVar5 | (register, 0x4000, 4) | ? | — | 401 | 402 | 1 |
| IVar4 | (register, 0x4000, 4) | ? | — | 346 | 347 | 1 |
| IVar4 | (register, 0x4000, 4) | ? | — | 299 | 300 | 1 |
| IVar3 | (register, 0x4000, 1) | ? | — | 337 | 342 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 279 | 284 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCopInCar * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5100, 4) | 0x75d01c | TRUNC@0x75d03c |
| this_00 | (register, 0x4098, 8) | 0x75d050 | COPY@0x75d050 |
| iMission | (register, 0x40a8, 4) | 0x75d01c | CALL@0x75d04c |
| pTargetEntity | (register, 0x4010, 8) | 0x75d03c | CAST@0x75d04c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 111

## Decompiler AST

Nodes: 407 | Edges: 406

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75cdb0 | — |
| block_1 | BlockNode | B1 | 0x75ce20 | — |
| block_2 | BlockNode | B2 | 0x75cf3c | — |
| block_3 | BlockNode | B3 | 0x75ce28 | — |
| block_4 | BlockNode | B4 | 0x75ce30 | — |
| block_5 | BlockNode | B5 | 0x75cdd4 | — |
| block_6 | BlockNode | B6 | 0x75ce68 | — |
| block_7 | BlockNode | B7 | 0x75ce70 | — |
| block_8 | BlockNode | B8 | 0x75cf0c | — |
| block_9 | BlockNode | B9 | 0x75cfa8 | — |
| block_10 | BlockNode | B10 | 0x75d004 | — |
| block_11 | BlockNode | B11 | 0x75d018 | — |
| block_12 | BlockNode | B12 | 0x75cfdc | — |
| block_13 | BlockNode | B13 | 0x75cf18 | — |
| block_14 | BlockNode | B14 | 0x75cfe4 | — |
| block_15 | BlockNode | B15 | 0x75cf24 | — |
| block_16 | BlockNode | B16 | 0x75d01c | — |
| block_17 | BlockNode | B17 | 0x75d038 | — |
| block_18 | BlockNode | B18 | 0x75d03c | — |
| block_19 | BlockNode | B19 | 0x75ceec | — |
| block_20 | BlockNode | B20 | 0x75ceb8 | — |
| block_21 | BlockNode | B21 | 0x75ce94 | — |
| block_22 | BlockNode | B22 | 0x75cdf4 | — |
| block_23 | BlockNode | B23 | 0x75d050 | — |
| stmt_0 | StmtNode | assignment | 0x75cdcc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75cdd0 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x75cdd0 | 2 |
| expr_5 | ExprNode | None (ram, 0x75ce20, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x75cdf0 | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x75cdf4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75cdf4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x75cdfc | 6 |
| expr_13 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | call | 0x75ce04 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | load | 0x75ce08 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75ce08 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x75ce18 | 10 |
| expr_21 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x10000398, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x75ce18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x75ce1c | 12 |
| expr_25 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ce20 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x75ce24 | 14 |
| expr_29 | ExprNode | None (ram, 0x75cf3c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ce28 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x44f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x75ce2c | 16 |
| expr_33 | ExprNode | None (ram, 0x75d050, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x75ce34 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | call | 0x75ce3c | 18 |
| expr_37 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000338, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ce3c | 19 |
| expr_39 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75ce40 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ce40 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75ce40 | 22 |
| expr_45 | ExprNode | (unique, 0x10000340, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | store | 0x75ce4c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x75ce4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75ce4c | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ce4c | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75ce4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000158, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ce4c | 28 |
| expr_57 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000158, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75ce50 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x75ce54 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_62 | StmtNode | store | 0x75ce5c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75ce5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0x93ae60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75ce5c | 33 |
| expr_67 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75ce5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75ce5c | 35 |
| expr_71 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75ce5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000350, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75ce5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000120, 8) | — | — |
| stmt_76 | StmtNode | store | 0x75ce60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x59b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75ce60 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75ce60 | 40 |
| expr_81 | ExprNode | (unique, 0x10000360, 8) (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x75ce64 | 41 |
| expr_83 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x75ce68 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x75ce6c | 43 |
| expr_87 | ExprNode | None (ram, 0x75d050, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x75ce74 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | call | 0x75ce8c | 45 |
| expr_91 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000368, 8), (const, 0x3e8, 4), (const, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x75ce8c | 46 |
| expr_93 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x75ce90 | 47 |
| expr_95 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_96 | StmtNode | load | 0x75ce94 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75ce94 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_100 | StmtNode | call | 0x75ce9c | 50 |
| expr_101 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | call | 0x75cea4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_104 | StmtNode | load | 0x75cea8 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75cea8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | call | 0x75ceb0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x10000390, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75ceb0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x75ceb4 | 56 |
| expr_113 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_114 | StmtNode | load | 0x75ceb8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75ceb8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_118 | StmtNode | call | 0x75cec0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | call | 0x75cec8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_122 | StmtNode | load | 0x75cecc | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75cecc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | call | 0x75cee4 | 63 |
| expr_127 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x10000388, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_128 | StmtNode | assignment | 0x75cee4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x75cee8 | 65 |
| expr_131 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_132 | StmtNode | call | 0x75cef0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_134 | StmtNode | load | 0x75cef4 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75cef4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | call | 0x75cf04 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_140 | StmtNode | branch | 0x75cf08 | 70 |
| expr_141 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_142 | StmtNode | load | 0x75cf0c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75cf0c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | call | 0x75cf10 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x75cf14 | 74 |
| expr_149 | ExprNode | None (ram, 0x75cfa8, 1), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | load | 0x75cf18 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75cf18 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | load | 0x75cf1c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75cf1c | 78 |
| expr_157 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75cf1c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b0, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75cf20 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x75cf20 | 81 |
| expr_163 | ExprNode | None (ram, 0x75cfe4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x75cf20 | 82 |
| expr_165 | ExprNode | (unique, 0x10000111, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | load | 0x75cf28 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75cf28 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | call | 0x75cf2c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31dc40, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75cf30 | 86 |
| expr_173 | ExprNode | (register, 0x5100, 4) (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x75cf34 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (const, 0x2b, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x75cf38 | 88 |
| expr_177 | ExprNode | None (ram, 0x75d01c, 1) | — | — |
| stmt_178 | StmtNode | call | 0x75cf40 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_180 | StmtNode | call | 0x75cf48 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75cf5c | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x75cf60 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x75cf64 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75cf6c | 94 |
| expr_189 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x75cf6c | 95 |
| expr_191 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_192 | StmtNode | call | 0x75cf7c | 96 |
| expr_193 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x10000308, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_194 | StmtNode | assignment | 0x75cf7c | 97 |
| expr_195 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x75cf7c | 98 |
| expr_197 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x75cf88 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x75cf88 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75cf88 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_204 | StmtNode | store | 0x75cf88 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x75cf8c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x75cf8c | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75cf8c | 105 |
| expr_211 | ExprNode | (unique, 0x10000310, 8) (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | store | 0x75cf90 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x75cf90 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75cf90 | 108 |
| expr_217 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75cf90 | 109 |
| expr_219 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75cf90 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_222 | StmtNode | store | 0x75cf90 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x75cf90 | 112 |
| expr_225 | ExprNode | (unique, 0x10000318, 8) (unique, 0x74100, 8) | — | — |
| stmt_226 | StmtNode | store | 0x75cf98 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x75cf98 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75cf98 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75cf98 | 116 |
| expr_233 | ExprNode | (unique, 0x10000320, 8) (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | store | 0x75cf9c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000330, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75cf9c | 118 |
| expr_237 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75cf9c | 119 |
| expr_239 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75cf9c | 120 |
| expr_241 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75cf9c | 121 |
| expr_243 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75cf9c | 122 |
| expr_245 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000328, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75cf9c | 123 |
| expr_247 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000118, 8) | — | — |
| stmt_248 | StmtNode | store | 0x75cfa0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x75cfa0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x75cfa0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75cfa0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x75cfa0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x75cfa0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75cfa0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75cfa0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x75cfa0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x75cfa4 | 133 |
| expr_267 | ExprNode | None (ram, 0x75d050, 1) | — | — |
| stmt_268 | StmtNode | load | 0x75cfac | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75cfac | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | load | 0x75cfbc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75cfbc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x75cfc0 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75cfc0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | load | 0x75cfc8 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75cfc8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75cfc8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x5c, 8) | — | — |
| stmt_286 | StmtNode | load | 0x75cfcc | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75cfcc | 144 |
| expr_289 | ExprNode | (unique, 0x10000238, 8) (register, 0x4058, 8), (const, 0x584, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75cfcc | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75cfd0 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x75cfd4 | 147 |
| expr_295 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x75cfd8 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000112, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x75cfd8 | 149 |
| expr_299 | ExprNode | None (ram, 0x75d004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x75cfd8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000112, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x75cfdc | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 4) (const, 0x37, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x75cfe0 | 152 |
| expr_305 | ExprNode | None (ram, 0x75d01c, 1) | — | — |
| stmt_306 | StmtNode | call | 0x75cfe4 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x321c50, 8) | — | — |
| stmt_308 | StmtNode | load | 0x75cfec | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75cfec | 155 |
| expr_311 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75cff0 | 156 |
| expr_313 | ExprNode | (unique, 0x7c200, 4) (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | call | 0x75cff8 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (ram, 0x31dc40, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x75cffc | 158 |
| expr_317 | ExprNode | (register, 0x5100, 4) (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x75d000 | 159 |
| expr_319 | ExprNode | None (ram, 0x75d01c, 1) | — | — |
| stmt_320 | StmtNode | call | 0x75d004 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75d008 | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x75d010 | 162 |
| expr_325 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x75d018 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x75d018 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x75d018 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x75d01c | 166 |
| expr_333 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x75d01c | 167 |
| expr_335 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x7c200, 4), (register,... | — | — |
| stmt_336 | StmtNode | assignment | 0x75d01c | 168 |
| expr_337 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | call | 0x75d020 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_340 | StmtNode | load | 0x75d024 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75d024 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | load | 0x75d028 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_346 | StmtNode | load | 0x75d030 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75d030 | 174 |
| expr_349 | ExprNode | (unique, 0x10000260, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75d030 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000260, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75d034 | 176 |
| expr_353 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000113, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x75d034 | 177 |
| expr_355 | ExprNode | None (ram, 0x75d03c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x75d034 | 178 |
| expr_357 | ExprNode | (unique, 0x10000113, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | load | 0x75d038 | 179 |
| expr_359 | ExprNode | (unique, 0x10000370, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x75d038 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x75d038 | 181 |
| expr_363 | ExprNode | (register, 0x4010, 8) (unique, 0x10000370, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75d03c | 182 |
| expr_365 | ExprNode | (register, 0x4020, 4) (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x75d03c | 183 |
| expr_367 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_368 | StmtNode | call | 0x75d04c | 184 |
| expr_369 | ExprNode | None (ram, 0x32f320, 8), (unique, 0x10000378, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_370 | StmtNode | assignment | 0x75d04c | 185 |
| expr_371 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75d04c | 186 |
| expr_373 | ExprNode | (unique, 0x10000380, 8) (register, 0x4010, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75d050 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75d050 | 188 |
| expr_377 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_378 | StmtNode | return | 0x75d064 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75d064 | 190 |
| expr_381 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75cdcc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x75cdd0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x390, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 2 | 0x75cdd0 | if ((unique, 0x2800, 1)) goto (ram, 0x75ce20, 1) |  | (ram, 0x75ce20, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x75cdf0 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x75cdf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x75cdf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 6 | 0x75cdfc | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 7 | 0x75ce04 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 8 | 0x75ce08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x75ce08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x75ce18 | (ram, 0x31e580, 8)((unique, 0x10000398, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000398, 8), (register, 0x4008, 8),... | inferred |
| 11 | 0x75ce18 | (unique, 0x10000398, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x75ce1c | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 13 | 0x75ce20 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 14 | 0x75ce24 | if ((register, 0x108, 1)) goto (ram, 0x75cf3c, 1) |  | (ram, 0x75cf3c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x75ce28 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x44f, 4) | inferred |
| 16 | 0x75ce2c | if ((register, 0x108, 1)) goto (ram, 0x75d050, 1) |  | (ram, 0x75d050, 1), (register, 0x108, 1) | inferred |
| 17 | 0x75ce34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 18 | 0x75ce3c | (ram, 0x329ba0, 8)((unique, 0x10000338, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000338, 8) | inferred |
| 19 | 0x75ce3c | (unique, 0x10000338, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x75ce40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 21 | 0x75ce40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x75ce40 | (unique, 0x10000340, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000340, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x75ce4c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 24 | 0x75ce4c | *((unique, 0x10000348, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 8) | exact |
| 25 | 0x75ce4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x75ce4c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x75ce4c | (unique, 0x10000158, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75ce4c | (unique, 0x10000348, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000158, 8) | inferred |
| 29 | 0x75ce50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 30 | 0x75ce54 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 31 | 0x75ce5c | *((unique, 0x100002b0, 8)) = (unique, 0x10000358, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000358, 8) | exact |
| 32 | 0x75ce5c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x93ae60, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x93ae60, 8) | inferred |
| 33 | 0x75ce5c | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75ce5c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75ce5c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75ce5c | (unique, 0x10000160, 8) = cast((unique, 0x10000350, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000350, 8) | inferred |
| 37 | 0x75ce5c | (unique, 0x10000358, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000120, 8) | inferred |
| 38 | 0x75ce60 | *((unique, 0x10000360, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x59b00, 1) | exact |
| 39 | 0x75ce60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x75ce60 | (unique, 0x10000360, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000360, 8) | (unique, 0xbc00, 8) | inferred |
| 41 | 0x75ce64 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 42 | 0x75ce68 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 43 | 0x75ce6c | if ((register, 0x108, 1)) goto (ram, 0x75d050, 1) |  | (ram, 0x75d050, 1), (register, 0x108, 1) | inferred |
| 44 | 0x75ce74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 45 | 0x75ce8c | (ram, 0x322130, 8)((unique, 0x10000368, 8), (const, 0x3e8, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000368, 8), (const, 0x3e8, 4), (co... | inferred |
| 46 | 0x75ce8c | (unique, 0x10000368, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x75ce90 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 48 | 0x75ce94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x75ce94 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 50 | 0x75ce9c | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 51 | 0x75cea4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 52 | 0x75cea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x75cea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x75ceb0 | (ram, 0x32a870, 8)((unique, 0x10000390, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000390, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x75ceb0 | (unique, 0x10000390, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x75ceb4 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 57 | 0x75ceb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x75ceb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 59 | 0x75cec0 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 60 | 0x75cec8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 61 | 0x75cecc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x75cecc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x75cee4 | (ram, 0x32f480, 8)((unique, 0x10000388, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x10000388, 8), (register, 0x4008, 8),... | inferred |
| 64 | 0x75cee4 | (unique, 0x10000388, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x75cee8 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 66 | 0x75cef0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 67 | 0x75cef4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x75cef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x75cf04 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 70 | 0x75cf08 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 71 | 0x75cf0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x75cf0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x75cf10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x75cf14 | if ((register, 0x4000, 1)) goto (ram, 0x75cfa8, 1) |  | (ram, 0x75cfa8, 1), (register, 0x4000, 1) | inferred |
| 75 | 0x75cf18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x75cf18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x75cf1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x75cf1c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 79 | 0x75cf1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (const, 0x1, 8) | inferred |
| 80 | 0x75cf20 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 81 | 0x75cf20 | if ((unique, 0x30c00, 1)) goto (ram, 0x75cfe4, 1) |  | (ram, 0x75cfe4, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x75cf20 | (unique, 0x10000111, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 83 | 0x75cf28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 84 | 0x75cf28 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x75cf2c | (register, 0x4000, 4) = (ram, 0x31dc40, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31dc40, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x75cf30 | (register, 0x5100, 4) = int2float((register, 0x4000, 4)) | (register, 0x5100, 4) | (register, 0x4000, 4) | inferred |
| 87 | 0x75cf34 | (register, 0x40a8, 4) = copy((const, 0x2b, 4)) | (register, 0x40a8, 4) | (const, 0x2b, 4) | inferred |
| 88 | 0x75cf38 | branch((ram, 0x75d01c, 1)) |  | (ram, 0x75d01c, 1) | inferred |
| 89 | 0x75cf40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 90 | 0x75cf48 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 91 | 0x75cf5c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 92 | 0x75cf60 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 93 | 0x75cf64 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 94 | 0x75cf6c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 95 | 0x75cf6c | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 96 | 0x75cf7c | (ram, 0x32d3a0, 8)((unique, 0x10000308, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x10000308, 8), (const, 0x4, 4), (regi... | inferred |
| 97 | 0x75cf7c | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 98 | 0x75cf7c | (unique, 0x10000308, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x75cf88 | *((unique, 0x100002c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | exact |
| 100 | 0x75cf88 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 101 | 0x75cf88 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 102 | 0x75cf88 | *((unique, 0x100002c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 4) | exact |
| 103 | 0x75cf8c | *((unique, 0x10000310, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 2) | exact |
| 104 | 0x75cf8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 105 | 0x75cf8c | (unique, 0x10000310, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000310, 8) | (unique, 0xbe00, 8) | inferred |
| 106 | 0x75cf90 | *((unique, 0x100002d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4) | exact |
| 107 | 0x75cf90 | *((unique, 0x10000318, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 8) | exact |
| 108 | 0x75cf90 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 109 | 0x75cf90 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 110 | 0x75cf90 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 111 | 0x75cf90 | *((unique, 0x100002d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4) | exact |
| 112 | 0x75cf90 | (unique, 0x10000318, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000318, 8) | (unique, 0x74100, 8) | inferred |
| 113 | 0x75cf98 | *((unique, 0x10000320, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 2) | exact |
| 114 | 0x75cf98 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 115 | 0x75cf98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x75cf98 | (unique, 0x10000320, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000320, 8) | (unique, 0xbe00, 8) | inferred |
| 117 | 0x75cf9c | *((unique, 0x100002b8, 8)) = (unique, 0x10000330, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000330, 8) | exact |
| 118 | 0x75cf9c | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 119 | 0x75cf9c | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x75cf9c | (unique, 0x10000290, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x75cf9c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75cf9c | (unique, 0x100001f8, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000328, 8) | inferred |
| 123 | 0x75cf9c | (unique, 0x10000330, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000118, 8) | inferred |
| 124 | 0x75cfa0 | *((unique, 0x100002e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4) | exact |
| 125 | 0x75cfa0 | *((unique, 0x100002f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | exact |
| 126 | 0x75cfa0 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 127 | 0x75cfa0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 128 | 0x75cfa0 | *((unique, 0x100002e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 4) | exact |
| 129 | 0x75cfa0 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 130 | 0x75cfa0 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 131 | 0x75cfa0 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x75cfa0 | *((unique, 0x10000300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | exact |
| 133 | 0x75cfa4 | branch((ram, 0x75d050, 1)) |  | (ram, 0x75d050, 1) | inferred |
| 134 | 0x75cfac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 135 | 0x75cfac | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x75cfbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x75cfbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 138 | 0x75cfc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x75cfc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 140 | 0x75cfc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x75cfc8 | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x75cfc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x5c, 8) | inferred |
| 143 | 0x75cfcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x75cfcc | (unique, 0x10000238, 8) = ptrsub((register, 0x4058, 8), (const, 0x584, 8)) | (unique, 0x10000238, 8) | (register, 0x4058, 8), (const, 0x584, 8) | inferred |
| 145 | 0x75cfcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x1, 8) | inferred |
| 146 | 0x75cfd0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 147 | 0x75cfd4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 148 | 0x75cfd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000112, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000112, 1), (const, 0x0, 1) | inferred |
| 149 | 0x75cfd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d004, 1) |  | (ram, 0x75d004, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x75cfd8 | (unique, 0x10000112, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000112, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 151 | 0x75cfdc | (register, 0x40a8, 4) = copy((const, 0x37, 4)) | (register, 0x40a8, 4) | (const, 0x37, 4) | inferred |
| 152 | 0x75cfe0 | branch((ram, 0x75d01c, 1)) |  | (ram, 0x75d01c, 1) | inferred |
| 153 | 0x75cfe4 | (register, 0x4000, 1) = (ram, 0x321c50, 8)() | (register, 0x4000, 1) | (ram, 0x321c50, 8) | inferred |
| 154 | 0x75cfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 155 | 0x75cfec | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 156 | 0x75cff0 | (unique, 0x7c200, 4) = int_sext((register, 0x4000, 1)) | (unique, 0x7c200, 4) | (register, 0x4000, 1) | inferred |
| 157 | 0x75cff8 | (register, 0x4000, 4) = (ram, 0x31dc40, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31dc40, 8), (register, 0x4040, 8) | inferred |
| 158 | 0x75cffc | (register, 0x5100, 4) = int2float((register, 0x4000, 4)) | (register, 0x5100, 4) | (register, 0x4000, 4) | inferred |
| 159 | 0x75d000 | branch((ram, 0x75d01c, 1)) |  | (ram, 0x75d01c, 1) | inferred |
| 160 | 0x75d004 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 161 | 0x75d008 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 162 | 0x75d010 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 163 | 0x75d018 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 164 | 0x75d018 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 165 | 0x75d018 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 166 | 0x75d01c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 167 | 0x75d01c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x7c200, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x7c200, 4), (register, 0x40a8, 4),... | inferred |
| 168 | 0x75d01c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 169 | 0x75d020 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 170 | 0x75d024 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x75d024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 172 | 0x75d028 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 173 | 0x75d030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x75d030 | (unique, 0x10000260, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x10000260, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 175 | 0x75d030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (const, 0x1, 8) | inferred |
| 176 | 0x75d034 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000113, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000113, 1), (const, 0x0, 1) | inferred |
| 177 | 0x75d034 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d03c, 1) |  | (ram, 0x75d03c, 1), (unique, 0x30c00, 1) | inferred |
| 178 | 0x75d034 | (unique, 0x10000113, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000113, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 179 | 0x75d038 | (unique, 0x10000370, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000370, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x75d038 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 181 | 0x75d038 | (register, 0x4010, 8) = cast((unique, 0x10000370, 8)) | (register, 0x4010, 8) | (unique, 0x10000370, 8) | inferred |
| 182 | 0x75d03c | (register, 0x4020, 4) = trunc((register, 0x5100, 4)) | (register, 0x4020, 4) | (register, 0x5100, 4) | inferred |
| 183 | 0x75d03c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 184 | 0x75d04c | (ram, 0x32f320, 8)((unique, 0x10000378, 8), (register, 0x4008, 8), (unique, 0x10000380, 8), (register, 0x40a8, 4), (register, 0x4020, 4), (const, 0x41200000, 4)) |  | (ram, 0x32f320, 8), (unique, 0x10000378, 8), (register, 0x4008, 8),... | inferred |
| 185 | 0x75d04c | (unique, 0x10000378, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x75d04c | (unique, 0x10000380, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000380, 8) | (register, 0x4010, 8) | inferred |
| 187 | 0x75d050 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 188 | 0x75d050 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 189 | 0x75d064 | return (unique, 0x100003a0, 8) |  | (const, 0x0, 8), (unique, 0x100003a0, 8) | inferred |
| 190 | 0x75d064 | (unique, 0x100003a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x75cdb0\n0x75cdd0"]
    BB1["Block 1\n0x75ce20\n0x75ce24"]
    BB2["Block 2\n0x75cf3c\n0x75cfa4"]
    BB3["Block 3\n0x75ce28\n0x75ce2c"]
    BB4["Block 4\n0x75ce30\n0x75ce64"]
    BB5["Block 5\n0x75cdd4\n0x75cdf0"]
    BB6["Block 6\n0x75ce68\n0x75ce6c"]
    BB7["Block 7\n0x75ce70\n0x75ce90"]
    BB8["Block 8\n0x75cf0c\n0x75cf14"]
    BB9["Block 9\n0x75cfa8\n0x75cfd8"]
    BB10["Block 10\n0x75d004\n0x75d018"]
    BB11["Block 11\n0x75d018\n0x75d018"]
    BB12["Block 12\n0x75cfdc\n0x75cfe0"]
    BB13["Block 13\n0x75cf18\n0x75cf20"]
    BB14["Block 14\n0x75cfe4\n0x75d000"]
    BB15["Block 15\n0x75cf24\n0x75cf38"]
    BB16["Block 16\n0x75d01c\n0x75d034"]
    BB17["Block 17\n0x75d038\n0x75d038"]
    BB18["Block 18\n0x75d03c\n0x75d04c"]
    BB19["Block 19\n0x75ceec\n0x75cf08"]
    BB20["Block 20\n0x75ceb8\n0x75cee8"]
    BB21["Block 21\n0x75ce94\n0x75ceb4"]
    BB22["Block 22\n0x75cdf4\n0x75ce1c"]
    BB23["Block 23\n0x75d050\n0x75d064"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB23
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"switch case"| BB22
    BB5 -->|"switch case"| BB21
    BB5 -->|"switch case"| BB23
    BB5 -->|"switch case"| BB20
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75cdb0 | 0x75cdd0 | 0 | 2 |
| 1 | 0x75ce20 | 0x75ce24 | 1 | 2 |
| 2 | 0x75cf3c | 0x75cfa4 | 1 | 1 |
| 3 | 0x75ce28 | 0x75ce2c | 1 | 2 |
| 4 | 0x75ce30 | 0x75ce64 | 1 | 1 |
| 5 | 0x75cdd4 | 0x75cdf0 | 1 | 7 |
| 6 | 0x75ce68 | 0x75ce6c | 1 | 2 |
| 7 | 0x75ce70 | 0x75ce90 | 1 | 1 |
| 8 | 0x75cf0c | 0x75cf14 | 1 | 2 |
| 9 | 0x75cfa8 | 0x75cfd8 | 1 | 2 |
| 10 | 0x75d004 | 0x75d018 | 1 | 2 |
| 11 | 0x75d018 | 0x75d018 | 1 | 1 |
| 12 | 0x75cfdc | 0x75cfe0 | 1 | 1 |
| 13 | 0x75cf18 | 0x75cf20 | 1 | 2 |
| 14 | 0x75cfe4 | 0x75d000 | 1 | 1 |
| 15 | 0x75cf24 | 0x75cf38 | 1 | 1 |
| 16 | 0x75d01c | 0x75d034 | 5 | 2 |
| 17 | 0x75d038 | 0x75d038 | 1 | 1 |
| 18 | 0x75d03c | 0x75d04c | 2 | 1 |
| 19 | 0x75ceec | 0x75cf08 | 1 | 1 |
| 20 | 0x75ceb8 | 0x75cee8 | 1 | 1 |
| 21 | 0x75ce94 | 0x75ceb4 | 1 | 1 |
| 22 | 0x75cdf4 | 0x75ce1c | 1 | 1 |
| 23 | 0x75d050 | 0x75d064 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x75cdb0\n0x75cdd3"]
    BB1["Block 1\n0x75cdd4\n0x75cddf"]
    BB2["Block 2\n0x75cde0\n0x75cdef"]
    BB3["Block 3\n0x75cdf0\n0x75cdf3"]
    BB4["Block 4\n0x75cdf4\n0x75ce1f"]
    BB5["Block 5\n0x75ce20\n0x75ce27"]
    BB6["Block 6\n0x75ce28\n0x75ce2f"]
    BB7["Block 7\n0x75ce30\n0x75ce67"]
    BB8["Block 8\n0x75ce68\n0x75ce6f"]
    BB9["Block 9\n0x75ce70\n0x75ce93"]
    BB10["Block 10\n0x75ce94\n0x75ceb7"]
    BB11["Block 11\n0x75ceb8\n0x75ceeb"]
    BB12["Block 12\n0x75ceec\n0x75cf0b"]
    BB13["Block 13\n0x75cf0c\n0x75cf17"]
    BB14["Block 14\n0x75cf18\n0x75cf23"]
    BB15["Block 15\n0x75cf24\n0x75cf3b"]
    BB16["Block 16\n0x75cf3c\n0x75cfa7"]
    BB17["Block 17\n0x75cfa8\n0x75cfdb"]
    BB18["Block 18\n0x75cfdc\n0x75cfe3"]
    BB19["Block 19\n0x75cfe4\n0x75d003"]
    BB20["Block 20\n0x75d004\n0x75d01b"]
    BB21["Block 21\n0x75d01c\n0x75d037"]
    BB22["Block 22\n0x75d038\n0x75d03b"]
    BB23["Block 23\n0x75d03c\n0x75d04f"]
    BB24["Block 24\n0x75d050\n0x75d067"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB24
    BB10 -->|"UNCONDITIONAL JUMP"| BB24
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75cdb0 | 0x75cdd3 | 9 |
| 1 | 0x75cdd4 | 0x75cddf | 3 |
| 2 | 0x75cde0 | 0x75cdef | 4 |
| 3 | 0x75cdf0 | 0x75cdf3 | 1 |
| 4 | 0x75cdf4 | 0x75ce1f | 11 |
| 5 | 0x75ce20 | 0x75ce27 | 2 |
| 6 | 0x75ce28 | 0x75ce2f | 2 |
| 7 | 0x75ce30 | 0x75ce67 | 14 |
| 8 | 0x75ce68 | 0x75ce6f | 2 |
| 9 | 0x75ce70 | 0x75ce93 | 9 |
| 10 | 0x75ce94 | 0x75ceb7 | 9 |
| 11 | 0x75ceb8 | 0x75ceeb | 13 |
| 12 | 0x75ceec | 0x75cf0b | 8 |
| 13 | 0x75cf0c | 0x75cf17 | 3 |
| 14 | 0x75cf18 | 0x75cf23 | 3 |
| 15 | 0x75cf24 | 0x75cf3b | 6 |
| 16 | 0x75cf3c | 0x75cfa7 | 27 |
| 17 | 0x75cfa8 | 0x75cfdb | 13 |
| 18 | 0x75cfdc | 0x75cfe3 | 2 |
| 19 | 0x75cfe4 | 0x75d003 | 8 |
| 20 | 0x75d004 | 0x75d01b | 6 |
| 21 | 0x75d01c | 0x75d037 | 7 |
| 22 | 0x75d038 | 0x75d03b | 1 |
| 23 | 0x75d03c | 0x75d04f | 5 |
| 24 | 0x75d050 | 0x75d067 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 5 | 19 |
| 5 | 20 |
| 5 | 21 |
| 5 | 22 |
| 0 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 7 | 0..6 | 22, 21, 23, 20, 19, 8, 6 | out_edges=7 |
| indirect_branch | 5 | 0x75cdf0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCopInCar * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31dc40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x10000310, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateSubTask -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateSubTask -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateSubTask -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    IsPlayer_callee["IsPlayer"]
    CreateSubTask -->|"call"| IsPlayer_callee
    FindPoliceCarSpeedForWantedLevel_callee["FindPoliceCarSpeedForWantedLevel"]
    CreateSubTask -->|"call"| FindPoliceCarSpeedForWantedLevel_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateSubTask -->|"call"| CTaskComplexWander_callee
    FindPoliceCarMissionForWantedLevel_callee["FindPoliceCarMissionForWantedLevel"]
    CreateSubTask -->|"call"| FindPoliceCarMissionForWantedLevel_callee
    FindPoliceCarSpeedForWantedLevel_callee["FindPoliceCarSpeedForWantedLevel"]
    CreateSubTask -->|"call"| FindPoliceCarSpeedForWantedLevel_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateSubTask -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75cdfc` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x75ce04` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x75ce18` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x75ce34` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75ce3c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x75ce74` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x75ce8c` | No | Yes | CTaskSimpleStandStill |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75ce9c` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x75cea4` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x75ceb0` | No | Yes | CTaskComplexEnterCarAsDriver |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75cec0` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x75cec8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x75cee4` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x75cef0` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x75cf04` | No | Yes | CTaskSimpleCarDrive |
| `IsPlayer` | `CPed` | `0x328750` | `0x75cf10` | No | Yes | IsPlayer |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x31dc40` | `0x75cf2c` | No | Yes | FindPoliceCarSpeedForWantedLevel |
| `operator_new` | `CTask` | `0x32c460` | `0x75cf40` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75cf48` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x75cf7c` | No | Yes | CTaskComplexWander |
| `FindPoliceCarMissionForWantedLevel` | `CCarAI` | `0x321c50` | `0x75cfe4` | No | Yes | FindPoliceCarMissionForWantedLevel |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x31dc40` | `0x75cff8` | No | Yes | FindPoliceCarSpeedForWantedLevel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75d004` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x75d020` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x75d04c` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e10` | — | — | INDIRECTION | No | Yes |
| `0x8ffa48` | — | — | DATA | No | Yes |
| `0x75d140` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d4a4` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
