# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762d90` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x762d90` .. `0x7630d3` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:402
DWARF DIE: 1077f08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762d90
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CountMembers @ 0x3293b0 | CPedGroupMembership
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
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
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:402
   DWARF DIE: 1077f08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderInFormation::CreateSubTask
          (CTaskComplexFollowLeaderInFormation *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  RwReal RVar4;
  RwReal RVar5;
  int iVar6;
  uint uVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CTaskSimpleCarDrive *this_00;
  CPed *pCVar10;
  float fVar11;
  CVector local_50;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x2c0) {
    if (iSubTaskType == 0xca) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pAnimCloseDoor = 0;
      this_00->m_pTargetVehicle = (CVehicle *)0x0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&this_00->m_pAnimCloseDoor + 4) = 2000;
    }
    else if (iSubTaskType == 0xcb) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,500,false,false,8.0);
    }
    else if (iSubTaskType == 700) {
      this_00 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_00,this->m_pLeader->m_pMyVehicle,0,false);
    }
  }
  else if (iSubTaskType < 0x386) {
    if (iSubTaskType == 0x2c0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_00,pPed->m_pMyVehicle,0,0,true,false);
    }
    else if (iSubTaskType == 0x2c5) {
      this_00 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
    }
  }
  else if (iSubTaskType == 0x386) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: CPed * pMember@[???] */
    iVar6 = CPedGroupMembership::CountMembers(&this->m_pPedGroup->m_membership);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar7 = rand();
    pCVar10 = CPedGroupMembership::GetMember
                        (&this->m_pPedGroup->m_membership,
                         (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * (float)iVar6));
    if (pCVar10 == pPed) {
      pCVar10 = CPedGroupMembership::GetLeader(&this->m_pPedGroup->m_membership);
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((pCVar10 == (CPed *)0x0) ||
       (uVar7 = rand(), (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 50.0) != 0x14)) {
      this_00 = CTask::operator_new(0x20);
      fVar11 = pPed->m_fCurrentHeading;
    }
    else {
                    /* Begin: lexical_block_2_5
                       Unresolved local var: CVector dir@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_50.super_RwV3d.x =
           (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      local_50.super_RwV3d.y =
           (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      local_50.super_RwV3d.z =
           (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_50);
      fVar11 = CGeneral::GetRadianAngleBetweenPoints
                         (local_50.super_RwV3d.x,local_50.super_RwV3d.y,0.0,0.0);
      this_00 = CTask::operator_new(0x20);
      fVar11 = CGeneral::LimitRadianAngle(fVar11);
    }
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
              ((CTaskSimpleAchieveHeading *)this_00,fVar11,0.5,0.2);
  }
  else if (iSubTaskType == 0x38b) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset
                       seekPosCalculator@[???] */
    this_00 = CTask::operator_new(0x70);
    pCVar10 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_00->m_pAnimCloseDoor = (CAnimBlendAssociation *)pCVar10;
    this_00->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x3e80000c350;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->m_currBop = 0;
    this_00->m_currBopTime = 0;
    this_00->m_bopPhase = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->m_headBopType = 0;
    this_00->m_currBopSide = 0;
    this_00->m_headBopStartTime = 0;
    *(undefined ***)&this_00->m_currHeadBop = &PTR_ComputeEntitySeekPos_0093b5f8;
    *(undefined8 *)&(this_00->m_passengerTimer).m_bIsActive = 0x4000000000000000;
    (this_00->m_passengerTimer).m_iStartTime = 0x3f800000;
    (this_00->m_passengerTimer).m_iDuration = 0x40000000;
    this_00->m_headBopBlend = 0.0;
    this_00->m_armBopStartTime = 0;
    bVar3 = (this_00->m_broadcastStolenCarTimer).m_bIsActive;
    this_00->m_nUpsideDownCounter = 0;
    (this_00->m_broadcastStolenCarTimer).m_bIsActive = bVar3 & 0xf0 | 2;
    (this_00->m_broadcastStolenCarTimer).m_iDuration = 6;
    if (pCVar10 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)&this_00->m_pAnimCloseDoor);
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
    RVar4 = (this->m_vOffset).super_RwV3d.x;
    RVar5 = (this->m_vOffset).super_RwV3d.y;
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
    this_00->m_nUpsideDownCounter = (uint32)(this->m_vOffset).super_RwV3d.z;
    this_00->m_headBopBlend = RVar4;
    this_00->m_armBopStartTime = (int32)RVar5;
    (this_00->m_broadcastStolenCarTimer).m_iDuration = 7;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762d90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x762db4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x762db8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 3 | `0x762db8` | **CBRANCH** | `` | `(ram, 0x762df4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x762dc0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 5 | `0x762dc0` | **CBRANCH** | `` | `(ram, 0x762e30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x762dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 7 | `0x762dc8` | **CBRANCH** | `` | `(ram, 0x762ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x762dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 9 | `0x762dd0` | **CBRANCH** | `` | `(ram, 0x7630b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x762dd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 11 | `0x762ddc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x762ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x762dec` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x762df0` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 15 | `0x762df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 16 | `0x762df8` | **CBRANCH** | `` | `(ram, 0x762f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x762dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 18 | `0x762e00` | **CBRANCH** | `` | `(ram, 0x762f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x762e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 20 | `0x762e08` | **CBRANCH** | `` | `(ram, 0x7630b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x762e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 22 | `0x762e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x762e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762e24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x762e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x762e28` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x100005b7, 8), (register, 0x4008, 8), (...` | Direct function call |
| 27 | `0x762e28` | **CAST** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x762e2c` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 29 | `0x762e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 30 | `0x762e34` | **CBRANCH** | `` | `(ram, 0x762f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x762e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 32 | `0x762e3c` | **CBRANCH** | `` | `(ram, 0x7630b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x762e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 34 | `0x762e48` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x762e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x762e50` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100005d7, 8)` | Direct function call |
| 37 | `0x762e50` | **CAST** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x762e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000427, 8), (unique, 0x100005df, 8)` | Store value to memory address |
| 39 | `0x762e6c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x762e6c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x762e6c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x762e6c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x762e6c` | **CAST** | `(unique, 0x100005df, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 44 | `0x762e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100005e7, 8)` | Store value to memory address |
| 45 | `0x762e88` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x762e88` | **CAST** | `(unique, 0x100005e7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 47 | `0x762e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 48 | `0x762e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x762e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x762e90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x762e90` | **CAST** | `(unique, 0x100005ef, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x762e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x762e94` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x762e94` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x762e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x762e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f7, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x762e98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x762e98` | **CAST** | `(unique, 0x100005f7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 59 | `0x762e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x762e9c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x762e9c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x762e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x762ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x10000147, 8)` | Store value to memory address |
| 64 | `0x762ea0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x762ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x762ea0` | **CAST** | `(unique, 0x100005ff, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 67 | `0x762ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x400000000000000...` | Store value to memory address |
| 68 | `0x762ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 69 | `0x762ea4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x762ea4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x762ea4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x762ea4` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x762ea4` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x762ea4` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x762ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 76 | `0x762ea4` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 77 | `0x762ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x762ea8` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x762ea8` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x762ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x762eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x762eac` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x762eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x762eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x762eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x762eb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 87 | `0x762eb8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 88 | `0x762ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 89 | `0x762ebc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x762ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x762ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 92 | `0x762ec4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x762ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x762ec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x762ec8` | **CBRANCH** | `` | `(ram, 0x762ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x762ed0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000060f, 8), (unique, 0x10000617, 8)` | Direct function call |
| 97 | `0x762ed0` | **CAST** | `(unique, 0x1000060f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 98 | `0x762ed0` | **CAST** | `(unique, 0x10000617, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x762ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x762ed4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x762ed4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x762ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x762ed8` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x762ed8` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x762ed8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x762ed8` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x762ed8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x762ed8` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x762ed8` | **LOAD** | `(unique, 0x1000054f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 110 | `0x762ed8` | **LOAD** | `(unique, 0x10000553, 4)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 111 | `0x762ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000061f, 4)` | Store value to memory address |
| 112 | `0x762ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x762ee0` | **CAST** | `(unique, 0x1000061f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 114 | `0x762ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054f, 4)` | Store value to memory address |
| 115 | `0x762ee4` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x762ee4` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x762ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000623, 4)` | Store value to memory address |
| 118 | `0x762ee4` | **CAST** | `(unique, 0x10000623, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| 119 | `0x762ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 120 | `0x762ee8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x762ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x762eec` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 123 | `0x762ef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 124 | `0x762ef8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x762ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x762f10` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x10000627, 8), (register, 0x4008, 8), (...` | Direct function call |
| 127 | `0x762f10` | **CAST** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x762f14` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 129 | `0x762f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 130 | `0x762f24` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000587, 8)` | Direct function call |
| 131 | `0x762f24` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x762f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x762f34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x762f34` | **CAST** | `(unique, 0x1000058f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 135 | `0x762f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x762f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x762f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x10000597, 8)` | Store value to memory address |
| 138 | `0x762f40` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x762f40` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x762f40` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x762f40` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x762f40` | **CAST** | `(unique, 0x10000597, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 143 | `0x762f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 144 | `0x762f44` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x762f44` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x4, 8)` | Integer addition |
| 146 | `0x762f44` | **CAST** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 147 | `0x762f44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 148 | `0x762f48` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 149 | `0x762f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 150 | `0x762f68` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100005af, 8), (const, 0x1f4, 4), (cons...` | Direct function call |
| 151 | `0x762f68` | **CAST** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x762f6c` | **BRANCH** | `` | `(ram, 0x7630b8, 1)` | Unconditional jump to target address |
| 153 | `0x762f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x762f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x762f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x762f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3293b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 157 | `0x762f78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x762f78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x762f78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x762f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 161 | `0x762f80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x762f80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x762f80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x762f8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 165 | `0x762f90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x762f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x762f94` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 168 | `0x762f98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 169 | `0x762f9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 170 | `0x762fa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 171 | `0x762fa4` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 172 | `0x762fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x762fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 174 | `0x762fac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x762fac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x762fac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x762fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 178 | `0x762fb8` | **CBRANCH** | `` | `(ram, 0x762fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x762fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x762fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x762fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x762fc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 183 | `0x762fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x762fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x762fc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x762fcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 187 | `0x762fcc` | **CBRANCH** | `` | `(ram, 0x763088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x762fcc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x762fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x762fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x762fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x762fd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 193 | `0x762fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x762fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x762fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x762fdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 197 | `0x762fe0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 198 | `0x762fe4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 199 | `0x762fe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 200 | `0x762fec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 201 | `0x762ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 202 | `0x762ff4` | **CBRANCH** | `` | `(ram, 0x763088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x762ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x762ff8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x762ff8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x762ff8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x762ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x762ffc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x762ffc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x762ffc` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x762ffc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x762ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x763000` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x763000` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x763000` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x763000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x763004` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x763004` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x763004` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x763004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x763008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x76300c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x763010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x763010` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000577, 8), (unique, 0x1000057f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x763010` | **COPY** | `(unique, 0x10000577, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 226 | `0x763010` | **COPY** | `(unique, 0x1000057f, 8)` | `(unique, 0x100005bf, 8)` | Direct copy/assignment of a value |
| 227 | `0x763010` | **CAST** | `(unique, 0x100005bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x763014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x763018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x76301c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 231 | `0x76301c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x76301c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x76301c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x76301c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x76301c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76301c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x76301c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x763020` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x763020` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x763020` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x763020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x763024` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x763024` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000567, 8), (unique, 0x1000056f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x763024` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 245 | `0x763024` | **COPY** | `(unique, 0x1000056f, 8)` | `(unique, 0x100005c7, 8)` | Direct copy/assignment of a value |
| 246 | `0x763024` | **CAST** | `(unique, 0x100005c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x763028` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 248 | `0x763028` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 249 | `0x763028` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x763028` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x763028` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x763028` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x763028` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x763028` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000407, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x76302c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x76302c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x76302c` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x76302c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000417, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x763034` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 260 | `0x763038` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 261 | `0x76303c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 262 | `0x763048` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 263 | `0x763048` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x763048` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x763048` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x763058` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffff...` | Direct function call |
| 267 | `0x763058` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x763058` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x763058` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x763064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 271 | `0x763064` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x763064` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x763064` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x763070` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 275 | `0x763070` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x763070` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x763070` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x763084` | **BRANCH** | `` | `(ram, 0x7630a8, 1)` | Unconditional jump to target address |
| 279 | `0x763088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x763088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x763088` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x76308c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 283 | `0x76308c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76308c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76308c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x763098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x763098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7630a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7630a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7630a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7630a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7630a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7630b4` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x100005cf, 8), (register, 0x5000, 4), (...` | Direct function call |
| 294 | `0x7630b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7630b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7630b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7630b4` | **CAST** | `(unique, 0x100005cf, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 298 | `0x7630b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 299 | `0x7630b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7630d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000062f, 8)` | Return from current function |
| 301 | `0x7630d0` | **CAST** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x4000, 4) | ? | — | 288 | 296 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 358 | 366 | 8 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 398 | 2850 | 2452 |
| RVar5 | (unique, 0x10000553, 4) | ? | — | 2932 | 2960 | 28 |
| this | (register, 0x4000, 8) | ? | — | 2801 | 2928 | 127 |
| iVar6 | (register, 0x4000, 4) | ? | — | 285 | 305 | 20 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 330 | 1432 | 1102 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 353 | 1432 | 1079 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 355 | 2846 | 2491 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 173 | 2957 | 2784 |
| fVar11 | (register, 0x5000, 4) | ? | — | 576 | 2496 | 1920 |
| fVar11 | (register, 0x5000, 4) | ? | — | 554 | 2496 | 1942 |
| fVar11 | (register, 0x5000, 4) | ? | — | 583 | 2496 | 1913 |
| fVar11 | (register, 0x5000, 4) | ? | — | 542 | 554 | 12 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 400 | 2851 | 2451 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 1431 | 1346 |
| this_00 | (register, 0x4000, 8) | ? | — | 130 | 2961 | 2831 |
| this_00 | (register, 0x4000, 8) | ? | — | 171 | 2950 | 2779 |
| this_00 | (register, 0x4000, 8) | ? | — | 548 | 1430 | 882 |
| this_00 | (register, 0x4000, 8) | ? | — | 579 | 1430 | 851 |
| this_00 | (register, 0x4000, 8) | ? | — | 631 | 2946 | 2315 |
| this_00 | (register, 0x4000, 8) | ? | — | 646 | 2945 | 2299 |
| this_00 | (register, 0x4000, 8) | ? | — | 663 | 2940 | 2277 |
| this_00 | (register, 0x4098, 8) | ? | — | 95 | 1431 | 1336 |
| this_00 | (register, 0x4098, 8) | ? | — | 40 | 1431 | 1391 |
| this_00 | (register, 0x4098, 8) | ? | — | 1430 | 2949 | 1519 |
| local_50 | (register, 0x5000, 4) | ? | — | 494 | 2511 | 2017 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2505 | 2505 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2505 | 2506 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2506 | 2507 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2507 | 2527 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2508 | 2527 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2509 | 2527 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2509 | 2526 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 542 | 2512 | 1970 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2512 | 2513 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2513 | 2514 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2514 | 2523 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2510 | 2526 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2510 | 2523 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2515 | 2523 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2515 | 2515 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 336 | 2862 | 2526 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 42 | 620 | 578 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 238 | 2442 | 2204 |
| RVar4 | (unique, 0x1000054f, 4) | ? | — | 271 | 2931 | 2660 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 800 | 2855 | 2055 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 800 | 2938 | 2138 |
| pCVar1 | (unique, 0x1000057f, 8) | ? | — | 800 | 2939 | 2139 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 798 | 2860 | 2062 |
| pCVar2 | (unique, 0x10000567, 8) | ? | — | 798 | 2936 | 2138 |
| pCVar2 | (unique, 0x1000056f, 8) | ? | — | 798 | 2937 | 2139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderInFormation * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (register, 0x4098, 8) | 0x762fcc | INT_EQUAL@0x762fcc, PTRSUB@0x762ff8, PTRSUB@0x763000 |
| fVar11 | (register, 0x5000, 4) | 0x7630a8 | CALL@0x7630b4 |
| this_00 | (register, 0x4098, 8) | 0x7630b8 | COPY@0x7630b8 |
| this_00 | (register, 0x4098, 8) | 0x7630a8 | CAST@0x7630b4, MULTIEQUAL@0x7630b8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x762fcc | INDIRECT@0x762fd0, MULTIEQUAL@0x763088 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x763088 | INDIRECT@0x76308c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7630a8 | INDIRECT@0x7630b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x763010 | PTRSUB@0x76301c, PTRSUB@0x76301c, PTRSUB@0x763020 |
| pCVar2 | (unique, 0x3b500, 8) | 0x763024 | PTRSUB@0x763028, PTRSUB@0x763028, PTRSUB@0x76302c |

### SSA Def-Use Graph

Nodes: 52 | Edges: 169

## Decompiler AST

Nodes: 634 | Edges: 633

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762d90 | — |
| block_1 | BlockNode | B1 | 0x762df4 | — |
| block_2 | BlockNode | B2 | 0x762f18 | — |
| block_3 | BlockNode | B3 | 0x762dfc | — |
| block_4 | BlockNode | B4 | 0x762f4c | — |
| block_5 | BlockNode | B5 | 0x762e04 | — |
| block_6 | BlockNode | B6 | 0x762e0c | — |
| block_7 | BlockNode | B7 | 0x762dbc | — |
| block_8 | BlockNode | B8 | 0x762e30 | — |
| block_9 | BlockNode | B9 | 0x762f70 | — |
| block_10 | BlockNode | B10 | 0x762fbc | — |
| block_11 | BlockNode | B11 | 0x762fcc | — |
| block_12 | BlockNode | B12 | 0x762fd0 | — |
| block_13 | BlockNode | B13 | 0x763088 | — |
| block_14 | BlockNode | B14 | 0x762ff8 | — |
| block_15 | BlockNode | B15 | 0x763010 | — |
| block_16 | BlockNode | B16 | 0x763010 | — |
| block_17 | BlockNode | B17 | 0x763024 | — |
| block_18 | BlockNode | B18 | 0x763024 | — |
| block_19 | BlockNode | B19 | 0x7630a8 | — |
| block_20 | BlockNode | B20 | 0x762e38 | — |
| block_21 | BlockNode | B21 | 0x762e40 | — |
| block_22 | BlockNode | B22 | 0x762ecc | — |
| block_23 | BlockNode | B23 | 0x762ed4 | — |
| block_24 | BlockNode | B24 | 0x762dc4 | — |
| block_25 | BlockNode | B25 | 0x762ef0 | — |
| block_26 | BlockNode | B26 | 0x762dcc | — |
| block_27 | BlockNode | B27 | 0x762dd4 | — |
| block_28 | BlockNode | B28 | 0x7630b8 | — |
| stmt_0 | StmtNode | assignment | 0x762d90 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x762db4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x762db8 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x762db8 | 3 |
| expr_7 | ExprNode | None (ram, 0x762df4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x762dc0 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x762dc0 | 5 |
| expr_11 | ExprNode | None (ram, 0x762e30, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x762dc4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x762dc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x762ef0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x762dcc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x762dd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7630b8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x762dd8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_22 | StmtNode | load | 0x762ddc | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x762ddc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | call | 0x762dec | 13 |
| expr_27 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_28 | StmtNode | branch | 0x762df0 | 14 |
| expr_29 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x762df4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x762df8 | 16 |
| expr_33 | ExprNode | None (ram, 0x762f18, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x762dfc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x762e00 | 18 |
| expr_37 | ExprNode | None (ram, 0x762f4c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x762e04 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2bc, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x762e08 | 20 |
| expr_41 | ExprNode | None (ram, 0x7630b8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x762e10 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | load | 0x762e14 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762e14 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x762e24 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x762e24 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_52 | StmtNode | call | 0x762e28 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x100005b7, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x762e28 | 27 |
| expr_55 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x762e2c | 28 |
| expr_57 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x762e30 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x762e34 | 30 |
| expr_61 | ExprNode | None (ram, 0x762f70, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x762e38 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x762e3c | 32 |
| expr_65 | ExprNode | None (ram, 0x7630b8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x762e44 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_68 | StmtNode | load | 0x762e48 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x762e48 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | call | 0x762e50 | 36 |
| expr_73 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100005d7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x762e50 | 37 |
| expr_75 | ExprNode | (unique, 0x100005d7, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x762e6c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000427, 8), (unique, 0x100005df, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x762e6c | 39 |
| expr_79 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0x931950, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x762e6c | 40 |
| expr_81 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x762e6c | 41 |
| expr_83 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x762e6c | 42 |
| expr_85 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762e6c | 43 |
| expr_87 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_88 | StmtNode | store | 0x762e88 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100005e7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x762e88 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x762e88 | 46 |
| expr_93 | ExprNode | (unique, 0x100005e7, 8) (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x762e8c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x762e8c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | store | 0x762e90 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ef, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x762e90 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x762e90 | 51 |
| expr_103 | ExprNode | (unique, 0x100005ef, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x762e94 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x762e94 | 53 |
| expr_107 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x762e94 | 54 |
| expr_109 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x762e94 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x762e98 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f7, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x762e98 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x762e98 | 58 |
| expr_117 | ExprNode | (unique, 0x100005f7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | store | 0x762e9c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x762e9c | 60 |
| expr_121 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x762e9c | 61 |
| expr_123 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | store | 0x762e9c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x762ea0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x10000147, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x762ea0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x762ea0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x762ea0 | 66 |
| expr_133 | ExprNode | (unique, 0x100005ff, 8) (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | store | 0x762ea4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x762ea4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x762ea4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x762ea4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x762ea4 | 71 |
| expr_143 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x762ea4 | 72 |
| expr_145 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004ef, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762ea4 | 73 |
| expr_147 | ExprNode | (unique, 0x100004ff, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x762ea4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x762ea4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x40000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x762ea4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x762ea8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x762ea8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x762ea8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000517, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_160 | StmtNode | store | 0x762ea8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x762eac | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x762eac | 82 |
| expr_165 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x762eac | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x762eb0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x762eb0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x762eb4 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x762eb8 | 87 |
| expr_175 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_176 | StmtNode | store | 0x762ebc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x762ebc | 89 |
| expr_179 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x762ebc | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x762ec4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x762ec4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x762ec4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x762ec8 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x762ec8 | 95 |
| expr_191 | ExprNode | None (ram, 0x762ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x762ed0 | 96 |
| expr_193 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000060f, 8), (unique, 0x10000617, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x762ed0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000060f, 8) (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x762ed0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000617, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | load | 0x762ed4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x762ed4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x762ed4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x762ed4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000377, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x762ed8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x762ed8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x762ed8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000527, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x762ed8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000537, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x762ed8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x762ed8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x762ed8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000054f, 4) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_220 | StmtNode | load | 0x762ed8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000553, 4) (const, 0x1b1, 4), (unique, 0x10000547, 8) | — | — |
| stmt_222 | StmtNode | store | 0x762ee0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000061f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x762ee0 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x762ee0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000061f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | store | 0x762ee4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x762ee4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000557, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x762ee4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000055f, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_234 | StmtNode | store | 0x762ee4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000623, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x762ee4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000623, 4) (unique, 0x10000553, 4) | — | — |
| stmt_238 | StmtNode | store | 0x762ee8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x762ee8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x762ee8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x762eec | 122 |
| expr_245 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_246 | StmtNode | call | 0x762ef4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_248 | StmtNode | load | 0x762ef8 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x762ef8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_252 | StmtNode | call | 0x762f10 | 126 |
| expr_253 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x10000627, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_254 | StmtNode | assignment | 0x762f10 | 127 |
| expr_255 | ExprNode | (unique, 0x10000627, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x762f14 | 128 |
| expr_257 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_258 | StmtNode | call | 0x762f1c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | call | 0x762f24 | 130 |
| expr_261 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000587, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x762f24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000587, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | store | 0x762f34 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x762f34 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x762f34 | 134 |
| expr_269 | ExprNode | (unique, 0x1000058f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | store | 0x762f38 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x762f38 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | store | 0x762f40 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x10000597, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x762f40 | 138 |
| expr_277 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x762f40 | 139 |
| expr_279 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x762f40 | 140 |
| expr_281 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x762f40 | 141 |
| expr_283 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000038f, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x762f40 | 142 |
| expr_285 | ExprNode | (unique, 0x10000597, 8) (unique, 0x10000137, 8) | — | — |
| stmt_286 | StmtNode | store | 0x762f44 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x762f44 | 144 |
| expr_289 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x762f44 | 145 |
| expr_291 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x762f44 | 146 |
| expr_293 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000267, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x762f44 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a7, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x762f48 | 148 |
| expr_297 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_298 | StmtNode | call | 0x762f50 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | call | 0x762f68 | 150 |
| expr_301 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100005af, 8), (const, 0x1f4, 4), (const, ... | — | — |
| stmt_302 | StmtNode | assignment | 0x762f68 | 151 |
| expr_303 | ExprNode | (unique, 0x100005af, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x762f6c | 152 |
| expr_305 | ExprNode | None (ram, 0x7630b8, 1) | — | — |
| stmt_306 | StmtNode | load | 0x762f70 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x762f70 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x762f74 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | call | 0x762f78 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x3293b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x762f78 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x762f78 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x762f78 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | — | — |
| stmt_320 | StmtNode | call | 0x762f80 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x762f80 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x762f80 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x762f80 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x120, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x762f8c | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_330 | StmtNode | load | 0x762f90 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x762f90 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x762f94 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x762f98 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x762f9c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x762fa0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x762fa4 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x762fa8 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | call | 0x762fac | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x762fac | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x762fac | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x762fac | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x762fb4 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x762fb8 | 178 |
| expr_357 | ExprNode | None (ram, 0x762fcc, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x762fbc | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x762fbc | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x762fc0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | call | 0x762fc4 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x762fc4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x161, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x762fc4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x161, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x762fc4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x161, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x762fcc | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x762fcc | 187 |
| expr_375 | ExprNode | None (ram, 0x763088, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x762fcc | 188 |
| expr_377 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x762fcc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x762fcc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x762fcc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | call | 0x762fd0 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x762fd0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x166, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x762fd0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x166, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x762fd0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x166, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x762fdc | 196 |
| expr_393 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x762fe0 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x762fe4 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x762fe8 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x762fec | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x762ff0 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x14, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x762ff4 | 202 |
| expr_405 | ExprNode | None (ram, 0x763088, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | load | 0x762ff8 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x762ff8 | 204 |
| expr_409 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x762ff8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x762ff8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x762ff8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043f, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | load | 0x762ffc | 208 |
| expr_417 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x762ffc | 209 |
| expr_419 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x762ffc | 210 |
| expr_421 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x762ffc | 211 |
| expr_423 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x762ffc | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000044f, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x763000 | 213 |
| expr_427 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x763000 | 214 |
| expr_429 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x763000 | 215 |
| expr_431 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x763000 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045f, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x763004 | 217 |
| expr_435 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x763004 | 218 |
| expr_437 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x763004 | 219 |
| expr_439 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x763004 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046f, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x763008 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x76300c | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x763010 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x763010 | 224 |
| expr_449 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000577, 8), (unique, 0x1000057f, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x763010 | 225 |
| expr_451 | ExprNode | (unique, 0x10000577, 8) (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x763010 | 226 |
| expr_453 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x100005bf, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x763010 | 227 |
| expr_455 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x763014 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x763018 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | load | 0x76301c | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_462 | StmtNode | load | 0x76301c | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x76301c | 232 |
| expr_465 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x76301c | 233 |
| expr_467 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x76301c | 234 |
| expr_469 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762d90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x762db4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x762db8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 3 | 0x762db8 | if ((unique, 0x2b00, 1)) goto (ram, 0x762df4, 1) |  | (ram, 0x762df4, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x762dc0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 5 | 0x762dc0 | if ((unique, 0x2800, 1)) goto (ram, 0x762e30, 1) |  | (ram, 0x762e30, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x762dc4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 7 | 0x762dc8 | if ((register, 0x108, 1)) goto (ram, 0x762ef0, 1) |  | (ram, 0x762ef0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x762dcc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c5, 4) | inferred |
| 9 | 0x762dd0 | if ((register, 0x108, 1)) goto (ram, 0x7630b8, 1) |  | (ram, 0x7630b8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x762dd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 11 | 0x762ddc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x762ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 13 | 0x762dec | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x762df0 | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 15 | 0x762df4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 16 | 0x762df8 | if ((register, 0x108, 1)) goto (ram, 0x762f18, 1) |  | (ram, 0x762f18, 1), (register, 0x108, 1) | inferred |
| 17 | 0x762dfc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 18 | 0x762e00 | if ((register, 0x108, 1)) goto (ram, 0x762f4c, 1) |  | (ram, 0x762f4c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x762e04 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2bc, 4) | inferred |
| 20 | 0x762e08 | if ((register, 0x108, 1)) goto (ram, 0x7630b8, 1) |  | (ram, 0x7630b8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x762e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 22 | 0x762e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x762e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x762e24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x762e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 26 | 0x762e28 | (ram, 0x31e580, 8)((unique, 0x100005b7, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x100005b7, 8), (register, 0x4008, 8),... | inferred |
| 27 | 0x762e28 | (unique, 0x100005b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x762e2c | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 29 | 0x762e30 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 30 | 0x762e34 | if ((register, 0x108, 1)) goto (ram, 0x762f70, 1) |  | (ram, 0x762f70, 1), (register, 0x108, 1) | inferred |
| 31 | 0x762e38 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 32 | 0x762e3c | if ((register, 0x108, 1)) goto (ram, 0x7630b8, 1) |  | (ram, 0x7630b8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x762e44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 34 | 0x762e48 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x762e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x762e50 | (ram, 0x329ba0, 8)((unique, 0x100005d7, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100005d7, 8) | inferred |
| 37 | 0x762e50 | (unique, 0x100005d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x762e6c | *((unique, 0x10000427, 8)) = (unique, 0x100005df, 8) |  | (const, 0x1b1, 4), (unique, 0x10000427, 8), (unique, 0x100005df, 8) | exact |
| 39 | 0x762e6c | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 40 | 0x762e6c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x762e6c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 42 | 0x762e6c | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x762e6c | (unique, 0x100005df, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000013f, 8) | inferred |
| 44 | 0x762e88 | *((register, 0x4008, 8)) = (unique, 0x100005e7, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100005e7, 8) | exact |
| 45 | 0x762e88 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x762e88 | (unique, 0x100005e7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100005e7, 8) | (register, 0x40a8, 8) | inferred |
| 47 | 0x762e8c | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 48 | 0x762e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x762e90 | *((unique, 0x100005ef, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005ef, 8), (const, 0x0, 2) | exact |
| 50 | 0x762e90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 51 | 0x762e90 | (unique, 0x100005ef, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005ef, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x762e94 | *((unique, 0x100004cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 4) | exact |
| 53 | 0x762e94 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x762e94 | (unique, 0x100004d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 55 | 0x762e94 | *((unique, 0x100004d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4) | exact |
| 56 | 0x762e98 | *((unique, 0x100005f7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005f7, 8), (const, 0x0, 2) | exact |
| 57 | 0x762e98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 58 | 0x762e98 | (unique, 0x100005f7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005f7, 8) | (unique, 0xbe00, 8) | inferred |
| 59 | 0x762e9c | *((unique, 0x100004df, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x0, 4) | exact |
| 60 | 0x762e9c | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 61 | 0x762e9c | (unique, 0x100004e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 62 | 0x762e9c | *((unique, 0x100004e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e7, 8), (const, 0x0, 4) | exact |
| 63 | 0x762ea0 | *((unique, 0x100005ff, 8)) = (unique, 0x10000147, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ff, 8), (unique, 0x10000147, 8) | exact |
| 64 | 0x762ea0 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 65 | 0x762ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 66 | 0x762ea0 | (unique, 0x100005ff, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ff, 8) | (unique, 0xc200, 8) | inferred |
| 67 | 0x762ea4 | *((unique, 0x10000607, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x4000000000000... | exact |
| 68 | 0x762ea4 | *((unique, 0x100004f7, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4) | exact |
| 69 | 0x762ea4 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x762ea4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 71 | 0x762ea4 | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x762ea4 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 73 | 0x762ea4 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x762ea4 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x4, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x4, 8) | inferred |
| 75 | 0x762ea4 | *((unique, 0x10000507, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x40000000, 4) | exact |
| 76 | 0x762ea4 | (unique, 0x10000607, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100000e0, 8) | inferred |
| 77 | 0x762ea8 | *((unique, 0x1000050f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x0, 4) | exact |
| 78 | 0x762ea8 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 79 | 0x762ea8 | (unique, 0x10000517, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 80 | 0x762ea8 | *((unique, 0x10000517, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000517, 8), (const, 0x0, 4) | exact |
| 81 | 0x762eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x762eac | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 83 | 0x762eac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 84 | 0x762eb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 85 | 0x762eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 86 | 0x762eb4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 87 | 0x762eb8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 88 | 0x762ebc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 89 | 0x762ebc | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 90 | 0x762ebc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 91 | 0x762ec4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 92 | 0x762ec4 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 93 | 0x762ec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | inferred |
| 94 | 0x762ec8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x762ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x762ed4, 1) |  | (ram, 0x762ed4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x762ed0 | (ram, 0x325aa0, 8)((unique, 0x1000060f, 8), (unique, 0x10000617, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000060f, 8), (unique, 0x10000617, 8) | inferred |
| 97 | 0x762ed0 | (unique, 0x1000060f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000060f, 8) | (register, 0x40a8, 8) | inferred |
| 98 | 0x762ed0 | (unique, 0x10000617, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000617, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x762ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x762ed4 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x762ed4 | (unique, 0x10000377, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x762ed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000377, 8), (const, 0x8, 8) | inferred |
| 103 | 0x762ed8 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x762ed8 | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 105 | 0x762ed8 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 106 | 0x762ed8 | (unique, 0x10000537, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 107 | 0x762ed8 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x0, 8) | inferred |
| 108 | 0x762ed8 | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x4, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x4, 8) | inferred |
| 109 | 0x762ed8 | (unique, 0x1000054f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000054f, 4) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 110 | 0x762ed8 | (unique, 0x10000553, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000553, 4) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 111 | 0x762ee0 | *((unique, 0xc000, 8)) = (unique, 0x1000061f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000061f, 4) | exact |
| 112 | 0x762ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 113 | 0x762ee0 | (unique, 0x1000061f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000061f, 4) | (unique, 0x48f00, 4) | inferred |
| 114 | 0x762ee4 | *((unique, 0x10000557, 8)) = (unique, 0x1000054f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000557, 8), (unique, 0x1000054f, 4) | exact |
| 115 | 0x762ee4 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 116 | 0x762ee4 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 117 | 0x762ee4 | *((unique, 0x1000055f, 8)) = (unique, 0x10000623, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000623, 4) | exact |
| 118 | 0x762ee4 | (unique, 0x10000623, 4) = cast((unique, 0x10000553, 4)) | (unique, 0x10000623, 4) | (unique, 0x10000553, 4) | inferred |
| 119 | 0x762ee8 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 120 | 0x762ee8 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 121 | 0x762ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | inferred |
| 122 | 0x762eec | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 123 | 0x762ef4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 124 | 0x762ef8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x762ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 126 | 0x762f10 | (ram, 0x32f480, 8)((unique, 0x10000627, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x10000627, 8), (register, 0x4008, 8),... | inferred |
| 127 | 0x762f10 | (unique, 0x10000627, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000627, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x762f14 | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 129 | 0x762f1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 130 | 0x762f24 | (ram, 0x32b7f0, 8)((unique, 0x10000587, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000587, 8) | inferred |
| 131 | 0x762f24 | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x762f34 | *((unique, 0x1000058f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x0, 2) | exact |
| 133 | 0x762f34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x762f34 | (unique, 0x1000058f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000058f, 8) | (unique, 0xbe00, 8) | inferred |
| 135 | 0x762f38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 136 | 0x762f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 137 | 0x762f40 | *((unique, 0x10000437, 8)) = (unique, 0x10000597, 8) |  | (const, 0x1b1, 4), (unique, 0x10000437, 8), (unique, 0x10000597, 8) | exact |
| 138 | 0x762f40 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 139 | 0x762f40 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x762f40 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x762f40 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 142 | 0x762f40 | (unique, 0x10000597, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000137, 8) | inferred |
| 143 | 0x762f44 | *((unique, 0xc000, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | exact |
| 144 | 0x762f44 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x762f44 | (unique, 0x100005a7, 8) = (unique, 0x1000059f, 8) + (const, 0x4, 8) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x4, 8) | exact |
| 146 | 0x762f44 | (unique, 0x1000059f, 8) = cast((unique, 0x10000267, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000267, 8) | inferred |
| 147 | 0x762f44 | (unique, 0xc000, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8) | inferred |
| 148 | 0x762f48 | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 149 | 0x762f50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 150 | 0x762f68 | (ram, 0x322130, 8)((unique, 0x100005af, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100005af, 8), (const, 0x1f4, 4), (co... | inferred |
| 151 | 0x762f68 | (unique, 0x100005af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x762f6c | branch((ram, 0x7630b8, 1)) |  | (ram, 0x7630b8, 1) | inferred |
| 153 | 0x762f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x762f70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x762f74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 156 | 0x762f78 | (register, 0x4000, 4) = (ram, 0x3293b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3293b0, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x762f78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11d, 4) | inferred |
| 158 | 0x762f78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11d, 4) | inferred |
| 159 | 0x762f78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | inferred |
| 160 | 0x762f80 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 161 | 0x762f80 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x120, 4) | inferred |
| 162 | 0x762f80 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x120, 4) | inferred |
| 163 | 0x762f80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x120, 4) | inferred |
| 164 | 0x762f8c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 165 | 0x762f90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x762f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x762f94 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 168 | 0x762f98 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 169 | 0x762f9c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 170 | 0x762fa0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x762fa4 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x762fa8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 173 | 0x762fac | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 174 | 0x762fac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4) | inferred |
| 175 | 0x762fac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4) | inferred |
| 176 | 0x762fac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4) | inferred |
| 177 | 0x762fb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 178 | 0x762fb8 | if ((register, 0x108, 1)) goto (ram, 0x762fcc, 1) |  | (ram, 0x762fcc, 1), (register, 0x108, 1) | inferred |
| 179 | 0x762fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x762fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x762fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 182 | 0x762fc4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x762fc4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x161, 4) | inferred |
| 184 | 0x762fc4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x161, 4) | inferred |
| 185 | 0x762fc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x161, 4) | inferred |
| 186 | 0x762fcc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 187 | 0x762fcc | if ((unique, 0x31600, 1)) goto (ram, 0x763088, 1) |  | (ram, 0x763088, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x762fcc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x762fcc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 190 | 0x762fcc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 191 | 0x762fcc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 192 | 0x762fd0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 193 | 0x762fd0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x166, 4) | inferred |
| 194 | 0x762fd0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x166, 4) | inferred |
| 195 | 0x762fd0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x166, 4) | inferred |
| 196 | 0x762fdc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 197 | 0x762fe0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 198 | 0x762fe4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 199 | 0x762fe8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 200 | 0x762fec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x762ff0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 202 | 0x762ff4 | if ((register, 0x108, 1)) goto (ram, 0x763088, 1) |  | (ram, 0x763088, 1), (register, 0x108, 1) | inferred |
| 203 | 0x762ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x762ff8 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 205 | 0x762ff8 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 206 | 0x762ff8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 207 | 0x762ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043f, 8), (const, 0x18, 8) | inferred |
| 208 | 0x762ffc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x762ffc | (unique, 0x100002b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 210 | 0x762ffc | (unique, 0x100003a7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 211 | 0x762ffc | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 212 | 0x762ffc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044f, 8), (const, 0x18, 8) | inferred |
| 213 | 0x763000 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 214 | 0x763000 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 215 | 0x763000 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 216 | 0x763000 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045f, 8), (const, 0x8, 8) | inferred |
| 217 | 0x763004 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 218 | 0x763004 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 219 | 0x763004 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 220 | 0x763004 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046f, 8), (const, 0x8, 8) | inferred |
| 221 | 0x763008 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 222 | 0x76300c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 223 | 0x763010 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x763010 | (unique, 0x3b500, 8) = phi((unique, 0x10000577, 8), (unique, 0x1000057f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000577, 8), (unique, 0x1000057f, 8) | inferred |
| 225 | 0x763010 | (unique, 0x10000577, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000577, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x763010 | (unique, 0x1000057f, 8) = copy((unique, 0x100005bf, 8)) | (unique, 0x1000057f, 8) | (unique, 0x100005bf, 8) | inferred |
| 227 | 0x763010 | (unique, 0x100005bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bf, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x763014 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 229 | 0x763018 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 230 | 0x76301c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 231 | 0x76301c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x76301c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x76301c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x76301c | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 235 | 0x76301c | (unique, 0x100003df, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 236 | 0x76301c | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 237 | 0x76301c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003df, 8), (const, 0x4, 8) | inferred |
| 238 | 0x763020 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x763020 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x763020 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 241 | 0x763020 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ef, 8), (const, 0x8, 8) | inferred |
| 242 | 0x763024 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x763024 | (unique, 0x3b500, 8) = phi((unique, 0x10000567, 8), (unique, 0x1000056f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000567, 8), (unique, 0x1000056f, 8) | inferred |
| 244 | 0x763024 | (unique, 0x10000567, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000567, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x763024 | (unique, 0x1000056f, 8) = copy((unique, 0x100005c7, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100005c7, 8) | inferred |
| 246 | 0x763024 | (unique, 0x100005c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c7, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x763028 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000497, 8) | exact |
| 248 | 0x763028 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 249 | 0x763028 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x763028 | (unique, 0x10000327, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x763028 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 252 | 0x763028 | (unique, 0x10000407, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 253 | 0x763028 | (unique, 0x10000497, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 254 | 0x763028 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000407, 8), (const, 0x4, 8) | inferred |
| 255 | 0x76302c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x76302c | (unique, 0x10000337, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 257 | 0x76302c | (unique, 0x10000417, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 258 | 0x76302c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000417, 8), (const, 0x8, 8) | inferred |
| 259 | 0x763034 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 260 | 0x763038 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x76303c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 262 | 0x763048 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 263 | 0x763048 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x204, 4) | inferred |
| 264 | 0x763048 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x204, 4) | inferred |
| 265 | 0x763048 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x204, 4) | inferred |
| 266 | 0x763058 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffb0, 4), (stack, 0xfffff... | inferred |
| 267 | 0x763058 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4) | inferred |
| 268 | 0x763058 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4) | inferred |
| 269 | 0x763058 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4) | inferred |
| 270 | 0x763064 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 271 | 0x763064 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x224, 4) | inferred |
| 272 | 0x763064 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x224, 4) | inferred |
| 273 | 0x763064 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x224, 4) | inferred |
| 274 | 0x763070 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 275 | 0x763070 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x22a, 4) | inferred |
| 276 | 0x763070 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x22a, 4) | inferred |
| 277 | 0x763070 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x22a, 4) | inferred |
| 278 | 0x763084 | branch((ram, 0x7630a8, 1)) |  | (ram, 0x7630a8, 1) | inferred |
| 279 | 0x763088 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 280 | 0x763088 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 281 | 0x763088 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 282 | 0x76308c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 283 | 0x76308c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x243, 4) | inferred |
| 284 | 0x76308c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x243, 4) | inferred |
| 285 | 0x76308c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x243, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x243, 4) | inferred |
| 286 | 0x763098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x763098 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c4, 8) | inferred |
| 288 | 0x7630a8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x7630a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x7630a8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 291 | 0x7630a8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 292 | 0x7630a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 293 | 0x7630b4 | (ram, 0x32de50, 8)((unique, 0x100005cf, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x100005cf, 8), (register, 0x5000, 4),... | inferred |
| 294 | 0x7630b4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x240, 4) | inferred |
| 295 | 0x7630b4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x240, 4) | inferred |
| 296 | 0x7630b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x240, 4) | inferred |
| 297 | 0x7630b4 | (unique, 0x100005cf, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005cf, 8) | (register, 0x4098, 8) | inferred |
| 298 | 0x7630b8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 299 | 0x7630b8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 300 | 0x7630d0 | return (unique, 0x1000062f, 8) |  | (const, 0x0, 8), (unique, 0x1000062f, 8) | inferred |
| 301 | 0x7630d0 | (unique, 0x1000062f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x762d90\n0x762db8"]
    BB1["Block 1\n0x762df4\n0x762df8"]
    BB2["Block 2\n0x762f18\n0x762f48"]
    BB3["Block 3\n0x762dfc\n0x762e00"]
    BB4["Block 4\n0x762f4c\n0x762f6c"]
    BB5["Block 5\n0x762e04\n0x762e08"]
    BB6["Block 6\n0x762e0c\n0x762e2c"]
    BB7["Block 7\n0x762dbc\n0x762dc0"]
    BB8["Block 8\n0x762e30\n0x762e34"]
    BB9["Block 9\n0x762f70\n0x762fb8"]
    BB10["Block 10\n0x762fbc\n0x762fc8"]
    BB11["Block 11\n0x762fcc\n0x762fcc"]
    BB12["Block 12\n0x762fd0\n0x762ff4"]
    BB13["Block 13\n0x763088\n0x7630a4"]
    BB14["Block 14\n0x762ff8\n0x763010"]
    BB15["Block 15\n0x763010\n0x763010"]
    BB16["Block 16\n0x763010\n0x763024"]
    BB17["Block 17\n0x763024\n0x763024"]
    BB18["Block 18\n0x763024\n0x763084"]
    BB19["Block 19\n0x7630a8\n0x7630b4"]
    BB20["Block 20\n0x762e38\n0x762e3c"]
    BB21["Block 21\n0x762e40\n0x762ec8"]
    BB22["Block 22\n0x762ecc\n0x762ed0"]
    BB23["Block 23\n0x762ed4\n0x762eec"]
    BB24["Block 24\n0x762dc4\n0x762dc8"]
    BB25["Block 25\n0x762ef0\n0x762f14"]
    BB26["Block 26\n0x762dcc\n0x762dd0"]
    BB27["Block 27\n0x762dd4\n0x762df0"]
    BB28["Block 28\n0x7630b8\n0x7630d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB28
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB28
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762d90 | 0x762db8 | 0 | 2 |
| 1 | 0x762df4 | 0x762df8 | 1 | 2 |
| 2 | 0x762f18 | 0x762f48 | 1 | 1 |
| 3 | 0x762dfc | 0x762e00 | 1 | 2 |
| 4 | 0x762f4c | 0x762f6c | 1 | 1 |
| 5 | 0x762e04 | 0x762e08 | 1 | 2 |
| 6 | 0x762e0c | 0x762e2c | 1 | 1 |
| 7 | 0x762dbc | 0x762dc0 | 1 | 2 |
| 8 | 0x762e30 | 0x762e34 | 1 | 2 |
| 9 | 0x762f70 | 0x762fb8 | 1 | 2 |
| 10 | 0x762fbc | 0x762fc8 | 1 | 1 |
| 11 | 0x762fcc | 0x762fcc | 2 | 2 |
| 12 | 0x762fd0 | 0x762ff4 | 1 | 2 |
| 13 | 0x763088 | 0x7630a4 | 2 | 1 |
| 14 | 0x762ff8 | 0x763010 | 1 | 2 |
| 15 | 0x763010 | 0x763010 | 1 | 1 |
| 16 | 0x763010 | 0x763024 | 2 | 2 |
| 17 | 0x763024 | 0x763024 | 1 | 1 |
| 18 | 0x763024 | 0x763084 | 2 | 1 |
| 19 | 0x7630a8 | 0x7630b4 | 2 | 1 |
| 20 | 0x762e38 | 0x762e3c | 1 | 2 |
| 21 | 0x762e40 | 0x762ec8 | 1 | 2 |
| 22 | 0x762ecc | 0x762ed0 | 1 | 1 |
| 23 | 0x762ed4 | 0x762eec | 2 | 1 |
| 24 | 0x762dc4 | 0x762dc8 | 1 | 2 |
| 25 | 0x762ef0 | 0x762f14 | 1 | 1 |
| 26 | 0x762dcc | 0x762dd0 | 1 | 2 |
| 27 | 0x762dd4 | 0x762df0 | 1 | 1 |
| 28 | 0x7630b8 | 0x7630d0 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x762d90\n0x762dbb"]
    BB1["Block 1\n0x762dbc\n0x762dc3"]
    BB2["Block 2\n0x762dc4\n0x762dcb"]
    BB3["Block 3\n0x762dcc\n0x762dd3"]
    BB4["Block 4\n0x762dd4\n0x762df3"]
    BB5["Block 5\n0x762df4\n0x762dfb"]
    BB6["Block 6\n0x762dfc\n0x762e03"]
    BB7["Block 7\n0x762e04\n0x762e0b"]
    BB8["Block 8\n0x762e0c\n0x762e2f"]
    BB9["Block 9\n0x762e30\n0x762e37"]
    BB10["Block 10\n0x762e38\n0x762e3f"]
    BB11["Block 11\n0x762e40\n0x762ecb"]
    BB12["Block 12\n0x762ecc\n0x762ed3"]
    BB13["Block 13\n0x762ed4\n0x762eef"]
    BB14["Block 14\n0x762ef0\n0x762f17"]
    BB15["Block 15\n0x762f18\n0x762f4b"]
    BB16["Block 16\n0x762f4c\n0x762f6f"]
    BB17["Block 17\n0x762f70\n0x762fbb"]
    BB18["Block 18\n0x762fbc\n0x762fcb"]
    BB19["Block 19\n0x762fcc\n0x762fcf"]
    BB20["Block 20\n0x762fd0\n0x762ff7"]
    BB21["Block 21\n0x762ff8\n0x763087"]
    BB22["Block 22\n0x763088\n0x7630a7"]
    BB23["Block 23\n0x7630a8\n0x7630b7"]
    BB24["Block 24\n0x7630b8\n0x7630d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762d90 | 0x762dbb | 11 |
| 1 | 0x762dbc | 0x762dc3 | 2 |
| 2 | 0x762dc4 | 0x762dcb | 2 |
| 3 | 0x762dcc | 0x762dd3 | 2 |
| 4 | 0x762dd4 | 0x762df3 | 8 |
| 5 | 0x762df4 | 0x762dfb | 2 |
| 6 | 0x762dfc | 0x762e03 | 2 |
| 7 | 0x762e04 | 0x762e0b | 2 |
| 8 | 0x762e0c | 0x762e2f | 9 |
| 9 | 0x762e30 | 0x762e37 | 2 |
| 10 | 0x762e38 | 0x762e3f | 2 |
| 11 | 0x762e40 | 0x762ecb | 35 |
| 12 | 0x762ecc | 0x762ed3 | 2 |
| 13 | 0x762ed4 | 0x762eef | 7 |
| 14 | 0x762ef0 | 0x762f17 | 10 |
| 15 | 0x762f18 | 0x762f4b | 13 |
| 16 | 0x762f4c | 0x762f6f | 9 |
| 17 | 0x762f70 | 0x762fbb | 19 |
| 18 | 0x762fbc | 0x762fcb | 4 |
| 19 | 0x762fcc | 0x762fcf | 1 |
| 20 | 0x762fd0 | 0x762ff7 | 10 |
| 21 | 0x762ff8 | 0x763087 | 36 |
| 22 | 0x763088 | 0x7630a7 | 8 |
| 23 | 0x7630a8 | 0x7630b7 | 4 |
| 24 | 0x7630b8 | 0x7630d3 | 7 |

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
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 8 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 7 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderInFormation * |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000427, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005ef, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0x100004d7, 8) |
| global_write | addr: (unique, 0x100005f7, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0x100004e7, 8) |
| global_write | addr: (unique, 0x100005ff, 8) |
| global_write | addr: (unique, 0x10000607, 8) |
| global_write | addr: (unique, 0x100004f7, 8) |
| global_write | addr: (unique, 0x10000507, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |
| global_write | addr: (unique, 0x10000517, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000557, 8) |
| global_write | addr: (unique, 0x1000055f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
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
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    CountMembers_callee["CountMembers"]
    CreateSubTask -->|"call"| CountMembers_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    GetMember_callee["GetMember"]
    CreateSubTask -->|"call"| GetMember_callee
    GetLeader_callee["GetLeader"]
    CreateSubTask -->|"call"| GetLeader_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    CreateSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x7630d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x762dd8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x762dec` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x762e10` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x762e28` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x762e44` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x762e50` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762ed0` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x762ef4` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x762f10` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x762f1c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x762f24` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x762f50` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x762f68` | No | Yes | CTaskSimpleStandStill |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` | `0x762f78` | No | Yes | CountMembers |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x762f80` | No | Yes | rand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x762fac` | No | Yes | GetMember |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x762fc4` | No | Yes | GetLeader |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x762fd0` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x763048` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x763058` | No | Yes | GetRadianAngleBetweenPoints |
| `operator_new` | `CTask` | `0x32c460` | `0x763064` | No | Yes | operator_new |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x763070` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x76308c` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x7630b4` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884208` | — | — | INDIRECTION | No | Yes |
| `0x900aa0` | — | — | DATA | No | Yes |
| `0x7630e8` | CTaskComplexFollowLeaderInFormation::CreateFirstSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763118` | CTaskComplexFollowLeaderInFormation::CreateFirstSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763124` | CTaskComplexFollowLeaderInFormation::CreateFirstSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
