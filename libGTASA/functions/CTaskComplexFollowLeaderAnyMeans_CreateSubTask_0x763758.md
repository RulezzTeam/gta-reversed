# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763758` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x763758` .. `0x7638eb` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:562
DWARF DIE: 107911a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763758
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:562
   DWARF DIE: 107911a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderAnyMeans::CreateSubTask
          (CTaskComplexFollowLeaderAnyMeans *this,int iSubTaskType,CPed *pPed)

{
  CPedGroup *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  CTaskSimpleCarDrive *this_00;
  CPed *pCVar4;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x391) {
    if (iSubTaskType == 0xcb) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,2000,false,false,8.0);
    }
    else if (iSubTaskType == 0x2cf) {
      this_00 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
      *(undefined4 *)&this_00->field_0x74 = 2000;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
      this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
    }
  }
  else if (iSubTaskType == 0x391) {
    this_00 = CTask::operator_new(0x40);
    pCVar1 = this->m_pPedGroup;
    pCVar4 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation *
                       this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float
                       fMaxDistanceToLeader) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    this_00->m_pAnimCloseDoor = (CAnimBlendAssociation *)pCVar1;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexFollowLeaderInFormation_0093b3f8;
    this_00->m_pUtility = (CTaskUtilityLineUpPedWithCar *)pCVar4;
    *(RwReal *)&(this_00->m_passengerTimer).m_bIsActive = (this->m_vOffset).super_RwV3d.z;
    RVar2 = (this->m_vOffset).super_RwV3d.x;
    RVar3 = (this->m_vOffset).super_RwV3d.y;
    this_00->m_bopStartTime = 4;
    this_00->m_currBopTime = -0x40800000;
    (this_00->m_passengerTimer).m_iStartTime = (int)RVar2;
    (this_00->m_passengerTimer).m_iDuration = (int)RVar3;
    if (pCVar4 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_00->m_pUtility);
    }
  }
  else if (iSubTaskType == 0x39a) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       entitySeekPosCalculator@[???] */
    this_00 = CTask::operator_new(0x50);
    pCVar4 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntityAnyMeans(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iPeriod, float fTargetRadius) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntityAnyMeans_0093b670;
    this_00->m_pAnimCloseDoor = (CAnimBlendAssociation *)pCVar4;
    (this_00->m_passengerTimer).m_bIsActive = '\0';
    (this_00->m_passengerTimer).m_bIsStopped = '\0';
    this_00->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x41000000000003e8;
    (this_00->m_passengerTimer).m_iStartTime = 0;
    (this_00->m_passengerTimer).m_iDuration = 0;
    *(undefined ***)&this_00->m_currBopTime = &PTR_ComputeEntitySeekPos_0093b5f8;
    this_00->m_currBop = 0.0;
    this_00->m_currBopSide = 0;
    this_00->m_headBopStartTime = 0;
    if (pCVar4 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_00->m_pAnimCloseDoor);
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * entitySeekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
    RVar2 = (this->m_vOffset).super_RwV3d.x;
    RVar3 = (this->m_vOffset).super_RwV3d.y;
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
    this_00->m_headBopStartTime = (int32)(this->m_vOffset).super_RwV3d.z;
    this_00->m_currBop = RVar2;
    this_00->m_currBopSide = (int32)RVar3;
    (this_00->m_broadcastStolenCarTimer).m_iDuration = 7;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763774` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x763778` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x391, 4)` | Signed integer less-than (<) |
| 2 | `0x763778` | **CBRANCH** | `` | `(ram, 0x7637cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76377c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x763780` | **CBRANCH** | `` | `(ram, 0x76385c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x763784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 6 | `0x763788` | **CBRANCH** | `` | `(ram, 0x7638d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x763790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 8 | `0x763794` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x763794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7637a4` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 11 | `0x7637b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x7637b4` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7637b4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7637b4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7637b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7637b4` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x7637b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 18 | `0x7637b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7637b8` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x7637c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x100003f2, 8)` | Store value to memory address |
| 21 | `0x7637c0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7637c0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7637c0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7637c0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7637c0` | **CAST** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 26 | `0x7637c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x7637c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7637c4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7637c4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7637c4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7637c8` | **BRANCH** | `` | `(ram, 0x7638d8, 1)` | Unconditional jump to target address |
| 32 | `0x7637cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| 33 | `0x7637d0` | **CBRANCH** | `` | `(ram, 0x763880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7637d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x39a, 4)` | Integer equality comparison (==) |
| 35 | `0x7637d8` | **CBRANCH** | `` | `(ram, 0x7638d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7637e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 37 | `0x7637e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7637e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7637ec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100003a2, 8)` | Direct function call |
| 40 | `0x7637ec` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x763818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x100003aa, 8)` | Store value to memory address |
| 42 | `0x763818` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x93b670, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x763818` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x763818` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x763818` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x763818` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 47 | `0x76381c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b2, 8)` | Store value to memory address |
| 48 | `0x76381c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76381c` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 50 | `0x763820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x763820` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x763820` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x763820` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x763820` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x763820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x763824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8)` | Store value to memory address |
| 57 | `0x763824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x763824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x763824` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x763824` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x763824` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x763824` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x763824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x763828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 65 | `0x763828` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x763828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x763828` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 68 | `0x76382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x76382c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76382c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x76382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x763830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x763830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x763834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x763834` | **CBRANCH** | `` | `(ram, 0x763840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x76383c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003c2, 8), (unique, 0x100003ca, 8)` | Direct function call |
| 77 | `0x76383c` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 78 | `0x76383c` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x763840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x763840` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x763840` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x763840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x763844` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x763844` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x763844` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x763844` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x763844` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x763844` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x763844` | **LOAD** | `(unique, 0x100002e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 90 | `0x763844` | **LOAD** | `(unique, 0x100002e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 91 | `0x76384c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4)` | Store value to memory address |
| 92 | `0x76384c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x76384c` | **CAST** | `(unique, 0x100003d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 94 | `0x763850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002e2, 4)` | Store value to memory address |
| 95 | `0x763850` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x763850` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x763850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100003d6, 4)` | Store value to memory address |
| 98 | `0x763850` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| 99 | `0x763854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 100 | `0x763854` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x763854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x763858` | **BRANCH** | `` | `(ram, 0x7638d8, 1)` | Unconditional jump to target address |
| 103 | `0x763860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 104 | `0x763878` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100003da, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 105 | `0x763878` | **CAST** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x76387c` | **BRANCH** | `` | `(ram, 0x7638d8, 1)` | Unconditional jump to target address |
| 107 | `0x763884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 108 | `0x763888` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 109 | `0x763888` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 110 | `0x763888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x763888` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x763890` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000362, 8)` | Direct function call |
| 113 | `0x763890` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x7638a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000036a, 8)` | Store value to memory address |
| 115 | `0x7638a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7638a0` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 117 | `0x7638ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x10000372, 8)` | Store value to memory address |
| 118 | `0x7638ac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x93b3f8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7638ac` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7638ac` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7638ac` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7638ac` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 123 | `0x7638b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000037a, 8)` | Store value to memory address |
| 124 | `0x7638b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7638b0` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 126 | `0x7638b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x7638b4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7638b4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7638b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7638bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x7638bc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7638bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7638bc` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 134 | `0x7638c0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7638c0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7638c0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7638c0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7638c0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7638c0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7638c0` | **LOAD** | `(unique, 0x1000033a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 141 | `0x7638c0` | **LOAD** | `(unique, 0x1000033e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 142 | `0x7638c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x4, 4)` | Store value to memory address |
| 143 | `0x7638c4` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7638c4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7638c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 146 | `0x7638c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (unique, 0x1000038a, 4)` | Store value to memory address |
| 147 | `0x7638c8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7638c8` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7638c8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7638c8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7638c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000038e, 4)` | Store value to memory address |
| 152 | `0x7638c8` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| 153 | `0x7638c8` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| 154 | `0x7638cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x7638cc` | **CBRANCH** | `` | `(ram, 0x7638d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7638d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000392, 8), (unique, 0x1000039a, 8)` | Direct function call |
| 157 | `0x7638d4` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 158 | `0x7638d4` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 159 | `0x7638d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 160 | `0x7638d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7638e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003fa, 8)` | Return from current function |
| 162 | `0x7638e8` | **CAST** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x100002e6, 4) | ? | — | 787 | 823 | 36 |
| RVar3 | (unique, 0x1000033e, 4) | ? | — | 801 | 813 | 12 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 40 | 154 | 114 |
| RVar2 | (unique, 0x100002e2, 4) | ? | — | 235 | 786 | 551 |
| RVar2 | (unique, 0x1000033a, 4) | ? | — | 800 | 812 | 12 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 245 | 814 | 569 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 165 | 820 | 655 |
| pPed | (register, 0x4010, 8) | ? | — | 709 | 709 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 715 | 648 |
| this_00 | (register, 0x4000, 8) | ? | — | 123 | 824 | 701 |
| this_00 | (register, 0x4000, 8) | ? | — | 163 | 816 | 653 |
| this_00 | (register, 0x4000, 8) | ? | — | 241 | 807 | 566 |
| this_00 | (register, 0x4098, 8) | ? | — | 99 | 552 | 453 |
| this_00 | (register, 0x4098, 8) | ? | — | 37 | 552 | 515 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 243 | 808 | 565 |
| this | (register, 0x4000, 8) | ? | — | 717 | 797 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7638d8 | COPY@0x7638d8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 78

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763758 | — |
| block_1 | BlockNode | B1 | 0x7637cc | — |
| block_2 | BlockNode | B2 | 0x763880 | — |
| block_3 | BlockNode | B3 | 0x7638d0 | — |
| block_4 | BlockNode | B4 | 0x7637d4 | — |
| block_5 | BlockNode | B5 | 0x7637dc | — |
| block_6 | BlockNode | B6 | 0x763838 | — |
| block_7 | BlockNode | B7 | 0x763840 | — |
| block_8 | BlockNode | B8 | 0x76377c | — |
| block_9 | BlockNode | B9 | 0x76385c | — |
| block_10 | BlockNode | B10 | 0x763784 | — |
| block_11 | BlockNode | B11 | 0x76378c | — |
| block_12 | BlockNode | B12 | 0x7638d8 | — |
| stmt_0 | StmtNode | assignment | 0x763774 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763778 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x391, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x763778 | 2 |
| expr_5 | ExprNode | None (ram, 0x7637cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76377c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x763780 | 4 |
| expr_9 | ExprNode | None (ram, 0x76385c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x763784 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2cf, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x763788 | 6 |
| expr_13 | ExprNode | None (ram, 0x7638d8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x763790 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_16 | StmtNode | load | 0x763794 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763794 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7637a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_22 | StmtNode | store | 0x7637b4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7637b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7637b4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7637b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7637b4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7637b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100003e2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7637b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x7d0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7637b8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7637b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100003ea, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7637c0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x100003f2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7637c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7637c0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7637c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7637c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7637c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7637c4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7637c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7637c4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7637c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7637c4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7637c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7638d8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7637cc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x391, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7637d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x763880, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7637d4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x39a, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7637d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x7638d8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7637e0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7637e4 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7637e4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7637ec | 39 |
| expr_79 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100003a2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7637ec | 40 |
| expr_81 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x763818 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x763818 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x93b670, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x763818 | 43 |
| expr_87 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x763818 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x763818 | 45 |
| expr_91 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x763818 | 46 |
| expr_93 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x76381c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76381c | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76381c | 49 |
| expr_99 | ExprNode | (unique, 0x100003b2, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x763820 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x763820 | 51 |
| expr_103 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x763820 | 52 |
| expr_105 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x763820 | 53 |
| expr_107 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x763820 | 54 |
| expr_109 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x9, 8) | — | — |
| stmt_110 | StmtNode | store | 0x763820 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x763824 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x763824 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x763824 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x763824 | 59 |
| expr_119 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x763824 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x763824 | 61 |
| expr_123 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x763824 | 62 |
| expr_125 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x763824 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x763828 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x10000082, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x763828 | 65 |
| expr_131 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x763828 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x763828 | 67 |
| expr_135 | ExprNode | (unique, 0x100003ba, 8) (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | store | 0x76382c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76382c | 69 |
| expr_139 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76382c | 70 |
| expr_141 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_142 | StmtNode | store | 0x76382c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | store | 0x763830 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x763830 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x763834 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x763834 | 75 |
| expr_151 | ExprNode | None (ram, 0x763840, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | call | 0x76383c | 76 |
| expr_153 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76383c | 77 |
| expr_155 | ExprNode | (unique, 0x100003c2, 8) (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76383c | 78 |
| expr_157 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | load | 0x763840 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x763840 | 80 |
| expr_161 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x763840 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x763840 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x763844 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x763844 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x763844 | 85 |
| expr_171 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x763844 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x763844 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x763844 | 88 |
| expr_177 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x763844 | 89 |
| expr_179 | ExprNode | (unique, 0x100002e2, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_180 | StmtNode | load | 0x763844 | 90 |
| expr_181 | ExprNode | (unique, 0x100002e6, 4) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_182 | StmtNode | store | 0x76384c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76384c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76384c | 93 |
| expr_187 | ExprNode | (unique, 0x100003d2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | store | 0x763850 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002e2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x763850 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x763850 | 96 |
| expr_193 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_194 | StmtNode | store | 0x763850 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100003d6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x763850 | 98 |
| expr_197 | ExprNode | (unique, 0x100003d6, 4) (unique, 0x100002e6, 4) | — | — |
| stmt_198 | StmtNode | store | 0x763854 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x763854 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x763854 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x763858 | 102 |
| expr_205 | ExprNode | None (ram, 0x7638d8, 1) | — | — |
| stmt_206 | StmtNode | call | 0x763860 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | call | 0x763878 | 104 |
| expr_209 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100003da, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x763878 | 105 |
| expr_211 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x76387c | 106 |
| expr_213 | ExprNode | None (ram, 0x7638d8, 1) | — | — |
| stmt_214 | StmtNode | call | 0x763884 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | load | 0x763888 | 108 |
| expr_217 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | load | 0x763888 | 109 |
| expr_219 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x763888 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x763888 | 111 |
| expr_223 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | call | 0x763890 | 112 |
| expr_225 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000362, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x763890 | 113 |
| expr_227 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7638a0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7638a0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7638a0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x48400, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7638ac | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x10000372, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7638ac | 118 |
| expr_237 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x93b3f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7638ac | 119 |
| expr_239 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7638ac | 120 |
| expr_241 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7638ac | 121 |
| expr_243 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7638ac | 122 |
| expr_245 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7638b0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000037a, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7638b0 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7638b0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x48700, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7638b4 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7638b4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7638b4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7638b4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7638bc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7638bc | 131 |
| expr_263 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7638bc | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7638bc | 133 |
| expr_267 | ExprNode | (unique, 0x10000382, 8) (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7638c0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7638c0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7638c0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7638c0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7638c0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7638c0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7638c0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000033a, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7638c0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000033e, 4) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_284 | StmtNode | store | 0x7638c4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7638c4 | 143 |
| expr_287 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7638c4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7638c4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0xbf800000, 4) | — | — |
| stmt_292 | StmtNode | store | 0x7638c8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (unique, 0x1000038a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7638c8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7638c8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7638c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7638c8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7638c8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000038e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7638c8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000038a, 4) (unique, 0x1000033a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7638c8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000038e, 4) (unique, 0x1000033e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7638cc | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7638cc | 155 |
| expr_311 | ExprNode | None (ram, 0x7638d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | call | 0x7638d4 | 156 |
| expr_313 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7638d4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000392, 8) (unique, 0x48700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7638d4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7638d8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7638d8 | 160 |
| expr_321 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_322 | StmtNode | return | 0x7638e8 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (unique, 0x100003fa, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7638e8 | 162 |
| expr_325 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763774 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x763778 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x391, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x391, 4) | inferred |
| 2 | 0x763778 | if ((unique, 0x2800, 1)) goto (ram, 0x7637cc, 1) |  | (ram, 0x7637cc, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x76377c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x763780 | if ((register, 0x108, 1)) goto (ram, 0x76385c, 1) |  | (ram, 0x76385c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x763784 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2cf, 4) | inferred |
| 6 | 0x763788 | if ((register, 0x108, 1)) goto (ram, 0x7638d8, 1) |  | (ram, 0x7638d8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x763790 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 8 | 0x763794 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x763794 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 10 | 0x7637a4 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 11 | 0x7637b4 | *((unique, 0x100003e2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 2) | exact |
| 12 | 0x7637b4 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 13 | 0x7637b4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7637b4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7637b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7637b4 | (unique, 0x100003e2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003e2, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x7637b8 | *((unique, 0x100003ea, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x7d0, 4) | exact |
| 18 | 0x7637b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 19 | 0x7637b8 | (unique, 0x100003ea, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ea, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x7637c0 | *((unique, 0x10000232, 8)) = (unique, 0x100003f2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (unique, 0x100003f2, 8) | exact |
| 21 | 0x7637c0 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 22 | 0x7637c0 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7637c0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7637c0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7637c0 | (unique, 0x100003f2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000072, 8) | inferred |
| 26 | 0x7637c4 | *((unique, 0x1000023a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | exact |
| 27 | 0x7637c4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 28 | 0x7637c4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7637c4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7637c4 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7637c8 | branch((ram, 0x7638d8, 1)) |  | (ram, 0x7638d8, 1) | inferred |
| 32 | 0x7637cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x391, 4) | inferred |
| 33 | 0x7637d0 | if ((register, 0x108, 1)) goto (ram, 0x763880, 1) |  | (ram, 0x763880, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7637d4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x39a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x39a, 4) | inferred |
| 35 | 0x7637d8 | if ((register, 0x108, 1)) goto (ram, 0x7638d8, 1) |  | (ram, 0x7638d8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7637e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 37 | 0x7637e4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7637e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7637ec | (ram, 0x329ba0, 8)((unique, 0x100003a2, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100003a2, 8) | inferred |
| 40 | 0x7637ec | (unique, 0x100003a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x763818 | *((unique, 0x10000242, 8)) = (unique, 0x100003aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (unique, 0x100003aa, 8) | exact |
| 42 | 0x763818 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b670, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x93b670, 8) | inferred |
| 43 | 0x763818 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x763818 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 45 | 0x763818 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x763818 | (unique, 0x100003aa, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000008a, 8) | inferred |
| 47 | 0x76381c | *((register, 0x4008, 8)) = (unique, 0x100003b2, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003b2, 8) | exact |
| 48 | 0x76381c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x76381c | (unique, 0x100003b2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003b2, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x763820 | *((unique, 0x1000026a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | exact |
| 51 | 0x763820 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x763820 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 53 | 0x763820 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x763820 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x9, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x9, 8) | inferred |
| 55 | 0x763820 | *((unique, 0x1000027a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | exact |
| 56 | 0x763824 | *((unique, 0xef00, 8)) = (const, 0x41000000000003e8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | exact |
| 57 | 0x763824 | *((unique, 0x1000028a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | exact |
| 58 | 0x763824 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x763824 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x763824 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 61 | 0x763824 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x763824 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 63 | 0x763824 | *((unique, 0x1000029a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | exact |
| 64 | 0x763828 | *((unique, 0x100003ba, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (unique, 0x10000082, 8) | exact |
| 65 | 0x763828 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 66 | 0x763828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x763828 | (unique, 0x100003ba, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003ba, 8) | (unique, 0xc200, 8) | inferred |
| 68 | 0x76382c | *((unique, 0x100002a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | exact |
| 69 | 0x76382c | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 70 | 0x76382c | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 71 | 0x76382c | *((unique, 0x100002aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | exact |
| 72 | 0x763830 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 73 | 0x763830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 74 | 0x763834 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x763834 | if ((unique, 0x31600, 1)) goto (ram, 0x763840, 1) |  | (ram, 0x763840, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x76383c | (ram, 0x325aa0, 8)((unique, 0x100003c2, 8), (unique, 0x100003ca, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | inferred |
| 77 | 0x76383c | (unique, 0x100003c2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003c2, 8) | (register, 0x40a8, 8) | inferred |
| 78 | 0x76383c | (unique, 0x100003ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x763840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x763840 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x763840 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 82 | 0x763840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x763844 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x763844 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 85 | 0x763844 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 86 | 0x763844 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x763844 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 88 | 0x763844 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x763844 | (unique, 0x100002e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e2, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 90 | 0x763844 | (unique, 0x100002e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e6, 4) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 91 | 0x76384c | *((unique, 0xc000, 8)) = (unique, 0x100003d2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4) | exact |
| 92 | 0x76384c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 93 | 0x76384c | (unique, 0x100003d2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003d2, 4) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x763850 | *((unique, 0x100002ea, 8)) = (unique, 0x100002e2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002e2, 4) | exact |
| 95 | 0x763850 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x763850 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 97 | 0x763850 | *((unique, 0x100002f2, 8)) = (unique, 0x100003d6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x100003d6, 4) | exact |
| 98 | 0x763850 | (unique, 0x100003d6, 4) = cast((unique, 0x100002e6, 4)) | (unique, 0x100003d6, 4) | (unique, 0x100002e6, 4) | inferred |
| 99 | 0x763854 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 100 | 0x763854 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 101 | 0x763854 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | inferred |
| 102 | 0x763858 | branch((ram, 0x7638d8, 1)) |  | (ram, 0x7638d8, 1) | inferred |
| 103 | 0x763860 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 104 | 0x763878 | (ram, 0x322130, 8)((unique, 0x100003da, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100003da, 8), (const, 0x7d0, 4), (co... | inferred |
| 105 | 0x763878 | (unique, 0x100003da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x76387c | branch((ram, 0x7638d8, 1)) |  | (ram, 0x7638d8, 1) | inferred |
| 107 | 0x763884 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 108 | 0x763888 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 109 | 0x763888 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 110 | 0x763888 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x763888 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x763890 | (ram, 0x329ba0, 8)((unique, 0x10000362, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000362, 8) | inferred |
| 113 | 0x763890 | (unique, 0x10000362, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x7638a0 | *((unique, 0xc200, 8)) = (unique, 0x1000036a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000036a, 8) | exact |
| 115 | 0x7638a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x7638a0 | (unique, 0x1000036a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000036a, 8) | (unique, 0x48400, 8) | inferred |
| 117 | 0x7638ac | *((unique, 0x10000252, 8)) = (unique, 0x10000372, 8) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (unique, 0x10000372, 8) | exact |
| 118 | 0x7638ac | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b3f8, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x93b3f8, 8) | inferred |
| 119 | 0x7638ac | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7638ac | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7638ac | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7638ac | (unique, 0x10000372, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000007a, 8) | inferred |
| 123 | 0x7638b0 | *((register, 0x4008, 8)) = (unique, 0x1000037a, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000037a, 8) | exact |
| 124 | 0x7638b0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x7638b0 | (unique, 0x1000037a, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000037a, 8) | (unique, 0x48700, 8) | inferred |
| 126 | 0x7638b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x7638b4 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x7638b4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7638b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7638bc | *((unique, 0x10000382, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x7638bc | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x7638bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 133 | 0x7638bc | (unique, 0x10000382, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000382, 8) | (unique, 0xc000, 8) | inferred |
| 134 | 0x7638c0 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 135 | 0x7638c0 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7638c0 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7638c0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x7638c0 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7638c0 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7638c0 | (unique, 0x1000033a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033a, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 141 | 0x7638c0 | (unique, 0x1000033e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000033e, 4) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 142 | 0x7638c4 | *((unique, 0x100002fa, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x4, 4) | exact |
| 143 | 0x7638c4 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 144 | 0x7638c4 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 145 | 0x7638c4 | *((unique, 0x10000302, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0xbf800000, 4) | exact |
| 146 | 0x7638c8 | *((unique, 0x1000034a, 8)) = (unique, 0x1000038a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (unique, 0x1000038a, 4) | exact |
| 147 | 0x7638c8 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 148 | 0x7638c8 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7638c8 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 150 | 0x7638c8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7638c8 | *((unique, 0x1000035a, 8)) = (unique, 0x1000038e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x1000038e, 4) | exact |
| 152 | 0x7638c8 | (unique, 0x1000038a, 4) = cast((unique, 0x1000033a, 4)) | (unique, 0x1000038a, 4) | (unique, 0x1000033a, 4) | inferred |
| 153 | 0x7638c8 | (unique, 0x1000038e, 4) = cast((unique, 0x1000033e, 4)) | (unique, 0x1000038e, 4) | (unique, 0x1000033e, 4) | inferred |
| 154 | 0x7638cc | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7638cc | if ((unique, 0x31600, 1)) goto (ram, 0x7638d8, 1) |  | (ram, 0x7638d8, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x7638d4 | (ram, 0x325aa0, 8)((unique, 0x10000392, 8), (unique, 0x1000039a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | inferred |
| 157 | 0x7638d4 | (unique, 0x10000392, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000392, 8) | (unique, 0x48700, 8) | inferred |
| 158 | 0x7638d4 | (unique, 0x1000039a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8) | inferred |
| 159 | 0x7638d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 160 | 0x7638d8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 161 | 0x7638e8 | return (unique, 0x100003fa, 8) |  | (const, 0x0, 8), (unique, 0x100003fa, 8) | inferred |
| 162 | 0x7638e8 | (unique, 0x100003fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x763758\n0x763778"]
    BB1["Block 1\n0x7637cc\n0x7637d0"]
    BB2["Block 2\n0x763880\n0x7638cc"]
    BB3["Block 3\n0x7638d0\n0x7638d4"]
    BB4["Block 4\n0x7637d4\n0x7637d8"]
    BB5["Block 5\n0x7637dc\n0x763834"]
    BB6["Block 6\n0x763838\n0x76383c"]
    BB7["Block 7\n0x763840\n0x763858"]
    BB8["Block 8\n0x76377c\n0x763780"]
    BB9["Block 9\n0x76385c\n0x76387c"]
    BB10["Block 10\n0x763784\n0x763788"]
    BB11["Block 11\n0x76378c\n0x7637c8"]
    BB12["Block 12\n0x7638d8\n0x7638e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763758 | 0x763778 | 0 | 2 |
| 1 | 0x7637cc | 0x7637d0 | 1 | 2 |
| 2 | 0x763880 | 0x7638cc | 1 | 2 |
| 3 | 0x7638d0 | 0x7638d4 | 1 | 1 |
| 4 | 0x7637d4 | 0x7637d8 | 1 | 2 |
| 5 | 0x7637dc | 0x763834 | 1 | 2 |
| 6 | 0x763838 | 0x76383c | 1 | 1 |
| 7 | 0x763840 | 0x763858 | 2 | 1 |
| 8 | 0x76377c | 0x763780 | 1 | 2 |
| 9 | 0x76385c | 0x76387c | 1 | 1 |
| 10 | 0x763784 | 0x763788 | 1 | 2 |
| 11 | 0x76378c | 0x7637c8 | 1 | 1 |
| 12 | 0x7638d8 | 0x7638e8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x763758\n0x76377b"]
    BB1["Block 1\n0x76377c\n0x763783"]
    BB2["Block 2\n0x763784\n0x76378b"]
    BB3["Block 3\n0x76378c\n0x7637cb"]
    BB4["Block 4\n0x7637cc\n0x7637d3"]
    BB5["Block 5\n0x7637d4\n0x7637db"]
    BB6["Block 6\n0x7637dc\n0x763837"]
    BB7["Block 7\n0x763838\n0x76383f"]
    BB8["Block 8\n0x763840\n0x76385b"]
    BB9["Block 9\n0x76385c\n0x76387f"]
    BB10["Block 10\n0x763880\n0x7638cf"]
    BB11["Block 11\n0x7638d0\n0x7638d7"]
    BB12["Block 12\n0x7638d8\n0x7638eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763758 | 0x76377b | 9 |
| 1 | 0x76377c | 0x763783 | 2 |
| 2 | 0x763784 | 0x76378b | 2 |
| 3 | 0x76378c | 0x7637cb | 16 |
| 4 | 0x7637cc | 0x7637d3 | 2 |
| 5 | 0x7637d4 | 0x7637db | 2 |
| 6 | 0x7637dc | 0x763837 | 23 |
| 7 | 0x763838 | 0x76383f | 2 |
| 8 | 0x763840 | 0x76385b | 7 |
| 9 | 0x76385c | 0x76387f | 9 |
| 10 | 0x763880 | 0x7638cf | 20 |
| 11 | 0x7638d0 | 0x7638d7 | 2 |
| 12 | 0x7638d8 | 0x7638eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x100003e2, 8) |
| global_write | addr: (unique, 0x100003ea, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000252, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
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
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x7636b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x763790` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x7637a4` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x7637e0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7637ec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76383c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x763860` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x763878` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x763884` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763890` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7638d4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884240` | — | — | INDIRECTION | No | Yes |
| `0x900b90` | — | — | DATA | No | Yes |
| `0x763754` | CTaskComplexFollowLeaderAnyMeans::CreateNextSubTask | CTaskComplexFollowLeaderAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderAnyMeans::CreateSubTask | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
