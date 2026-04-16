# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexWander::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736d70` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x736d70` .. `0x736fc3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3172
DWARF DIE: fc2198
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736d70
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskComplexObserveTrafficLightsAndAchieveHeading @ 0x32b340 | CTaskComplexObserveTrafficLightsAndAchieveHeading
 * CALLEE: CTaskComplexCrossRoadLookAndAchieveHeading @ 0x3288d0 | CTaskComplexCrossRoadLookAndAchieveHeading
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGoTo.cpp:3172
   DWARF DIE: fc2198
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexWander * this, CPed * pPed, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexWander::CreateSubTask(CTaskComplexWander *this,CPed *pPed,int iSubTaskType)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  CMatrix *pCVar5;
  CTaskSimpleCarDrive *this_00;
  float fVar6;
  CVector CVar7;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x2c0) {
    if (iSubTaskType == 0xe1) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexWander * this, CPed *
                       pPed)
                       Unresolved local var: float fTargetHeading@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
      CVar7 = CPathFind::TakeWidthIntoAccountForWandering
                        (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed
                        );
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar6 = CGeneral::GetRadianAngleBetweenPoints
                        (CVar7.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                         CVar7.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y,0.0,0.0);
      fVar6 = CGeneral::LimitRadianAngle(fVar6);
      CTaskComplexObserveTrafficLightsAndAchieveHeading::
      CTaskComplexObserveTrafficLightsAndAchieveHeading
                ((CTaskComplexObserveTrafficLightsAndAchieveHeading *)this_00,2000,fVar6);
    }
    else if (iSubTaskType == 0xe3) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexWander * this, CPed *
                       pPed)
                       Unresolved local var: float fTargetHeading@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
      CVar7 = CPathFind::TakeWidthIntoAccountForWandering
                        (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed
                        );
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar6 = CGeneral::GetRadianAngleBetweenPoints
                        (CVar7.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                         CVar7.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y,0.0,0.0);
      fVar6 = CGeneral::LimitRadianAngle(fVar6);
      CTaskComplexCrossRoadLookAndAchieveHeading::CTaskComplexCrossRoadLookAndAchieveHeading
                ((CTaskComplexCrossRoadLookAndAchieveHeading *)this_00,2000,fVar6);
    }
    else if (iSubTaskType == 0x1a5) {
      this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                ((CTaskSimpleRunAnim *)this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,
                 "ScratchHead",false);
      (((CTaskSimpleAnim *)&this_00->super_CTaskSimple)->super_CTaskSimple).super_CTask._vptr_CTask
           = (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    }
  }
  else if (iSubTaskType == 900) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vTargetPos@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
    CVar7 = CPathFind::TakeWidthIntoAccountForWandering
                      (&ThePaths,this->m_NextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed);
    this_00 = CTask::operator_new(0x38);
    iVar2 = this->m_iMoveState;
    fVar6 = this->m_targetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    *(int *)&this_00->m_pTargetVehicle = iVar2;
    *(RwReal *)((long)&this_00->m_pTargetVehicle + 4) = CVar7.super_RwV3d.x;
    *(RwReal *)&this_00->m_pAnimCloseDoor = CVar7.super_RwV3d.y;
    *(float *)((long)&this_00->m_pAnimCloseDoor + 4) = CVar7.super_RwV3d.z + 1.0;
    *(float *)&this_00->m_pUtility = fVar6;
    bVar3 = *(byte *)((long)&this_00->m_pUtility + 4);
    bVar4 = *(byte *)((long)&this_00->m_pUtility + 5);
    (((CTaskSimpleAnim *)&this_00->super_CTaskSimple)->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    *(byte *)((long)&this_00->m_pUtility + 4) = bVar3 & 0xc0;
    *(byte *)((long)&this_00->m_pUtility + 5) = bVar4 & 0xe0;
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
  else if (iSubTaskType == 0x2c0) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar
              ((CTaskComplexLeaveCar *)this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736d94` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x736d98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 2 | `0x736d98` | **CBRANCH** | `` | `(ram, 0x736df4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x736d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xe1, 4)` | Integer equality comparison (==) |
| 4 | `0x736da0` | **CBRANCH** | `` | `(ram, 0x736e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x736da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xe3, 4)` | Integer equality comparison (==) |
| 6 | `0x736da8` | **CBRANCH** | `` | `(ram, 0x736e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x736dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| 8 | `0x736db0` | **CBRANCH** | `` | `(ram, 0x736fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x736db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 10 | `0x736ddc` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x10000573, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 11 | `0x736ddc` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 12 | `0x736ddc` | **CAST** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x736dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000583, 8)` | Store value to memory address |
| 14 | `0x736dec` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x736dec` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x736dec` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x736dec` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x736dec` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x736dec` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000057b, 8)` | Type cast without changing bit representation |
| 20 | `0x736dec` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 21 | `0x736df0` | **BRANCH** | `` | `(ram, 0x736fa8, 1)` | Unconditional jump to target address |
| 22 | `0x736df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 23 | `0x736df8` | **CBRANCH** | `` | `(ram, 0x736ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x736dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 25 | `0x736e00` | **CBRANCH** | `` | `(ram, 0x736f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x736e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 27 | `0x736e08` | **CBRANCH** | `` | `(ram, 0x736fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x736e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 29 | `0x736e14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x736e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x736e2c` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x1000054b, 8), (register, 0x4008, 8), (...` | Direct function call |
| 32 | `0x736e2c` | **CAST** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x736e30` | **BRANCH** | `` | `(ram, 0x736fa8, 1)` | Unconditional jump to target address |
| 34 | `0x736e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 35 | `0x736e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x736e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x736e48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x736e48` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x736e48` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x736e48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x736e50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x10000123, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 42 | `0x736e50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x736e50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x736e50` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x736e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x736e54` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x736e54` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x736e54` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x736e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x736e58` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x736e58` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x736e58` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x736e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x736e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x736e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x736e64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x736e64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000493, 8), (unique, 0x1000049b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x736e64` | **COPY** | `(unique, 0x10000493, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x736e64` | **COPY** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000553, 8)` | Direct copy/assignment of a value |
| 60 | `0x736e64` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x736e68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 62 | `0x736e68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x736e68` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x736e68` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x736e68` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x736e68` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x736e68` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x736e68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000323, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x736e6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 70 | `0x736e70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x736e7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 72 | `0x736e80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 73 | `0x736e8c` | **CALL** | `` | `(ram, 0x32b340, 8), (unique, 0x1000055b, 8), (const, 0x7d0, 4), (regi...` | Direct function call |
| 74 | `0x736e8c` | **CAST** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x736e90` | **BRANCH** | `` | `(ram, 0x736fa8, 1)` | Unconditional jump to target address |
| 76 | `0x736e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 77 | `0x736ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x736ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x736ea8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x736ea8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x736ea8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x736ea8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000333, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x736eb0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x1000012b, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 84 | `0x736eb0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x736eb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x736eb0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x736eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x736eb4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x736eb4` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x736eb4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x736eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x736eb8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x736eb8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x736eb8` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x736eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x736ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x736ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x736ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x736ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000483, 8), (unique, 0x1000048b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x736ec4` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x736ec4` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000563, 8)` | Direct copy/assignment of a value |
| 102 | `0x736ec4` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x736ec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 104 | `0x736ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x736ec8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x736ec8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x736ec8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x736ec8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x736ec8` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x736ec8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x736ecc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 112 | `0x736ed0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x736edc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 114 | `0x736ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 115 | `0x736eec` | **CALL** | `` | `(ram, 0x3288d0, 8), (unique, 0x1000056b, 8), (const, 0x7d0, 4), (regi...` | Direct function call |
| 116 | `0x736eec` | **CAST** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x736ef0` | **BRANCH** | `` | `(ram, 0x736fa8, 1)` | Unconditional jump to target address |
| 118 | `0x736ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x736ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x736efc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x736efc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x736efc` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x736efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x736f04` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x10000133, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 125 | `0x736f04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x736f04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x736f04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x736f04` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x736f18` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 130 | `0x736f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 131 | `0x736f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x736f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x736f24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x736f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x736f2c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004a3, 8)` | Direct function call |
| 136 | `0x736f2c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x736f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x736f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x736f30` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 140 | `0x736f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x736f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 142 | `0x736f34` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x736f34` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x736f34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x736f34` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 146 | `0x736f34` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 147 | `0x736f34` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 148 | `0x736f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 149 | `0x736f38` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x736f38` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x736f38` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 152 | `0x736f38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 153 | `0x736f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 154 | `0x736f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x736f3c` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 156 | `0x736f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x736f44` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x736f44` | **INT_ADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Integer addition |
| 159 | `0x736f44` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 160 | `0x736f44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 161 | `0x736f4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x736f4c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x736f4c` | **INT_ADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x5, 8)` | Integer addition |
| 164 | `0x736f4c` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 165 | `0x736f4c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 166 | `0x736f50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 167 | `0x736f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000050b, 8)` | Store value to memory address |
| 168 | `0x736f58` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x736f58` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x736f58` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x736f58` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x736f58` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x736f58` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 174 | `0x736f58` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 175 | `0x736f5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 176 | `0x736f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 177 | `0x736f60` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x736f60` | **INT_ADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Integer addition |
| 179 | `0x736f60` | **CAST** | `(unique, 0x10000513, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 180 | `0x736f60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051b, 8)` | Type cast without changing bit representation |
| 181 | `0x736f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 182 | `0x736f64` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x736f64` | **INT_ADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x5, 8)` | Integer addition |
| 184 | `0x736f64` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 185 | `0x736f64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 186 | `0x736f68` | **BRANCH** | `` | `(ram, 0x736fa8, 1)` | Unconditional jump to target address |
| 187 | `0x736f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 188 | `0x736f74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x736f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x736f84` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 191 | `0x736f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2)` | Store value to memory address |
| 192 | `0x736f94` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x736f94` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x736f94` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x736f94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x736f94` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 197 | `0x736f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 198 | `0x736f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x736f98` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 200 | `0x736fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x10000543, 8)` | Store value to memory address |
| 201 | `0x736fa0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x736fa0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x736fa0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x736fa0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x736fa0` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 206 | `0x736fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x736fa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x736fa4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x736fa4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x736fa4` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x736fa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 212 | `0x736fa8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x736fc0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000058b, 8)` | Return from current function |
| 214 | `0x736fc0` | **CAST** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 566 | 1796 | 1230 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 564 | 1807 | 1243 |
| pCVar1 | (unique, 0x10000483, 8) | ? | — | 564 | 1890 | 1326 |
| pCVar1 | (unique, 0x1000048b, 8) | ? | — | 564 | 1891 | 1327 |
| pCVar1 | (unique, 0x10000493, 8) | ? | — | 566 | 1892 | 1326 |
| pCVar1 | (unique, 0x1000049b, 8) | ? | — | 566 | 1893 | 1327 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 463 | 1601 | 1138 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 443 | 452 | 9 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 255 | 1794 | 1539 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 167 | 1805 | 1638 |
| pPed | (register, 0x4008, 8) | ? | — | 1786 | 1830 | 44 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 468 | 1607 | 1139 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 446 | 460 | 14 |
| fVar6 | (register, 0x5000, 4) | ? | — | 319 | 321 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 321 | 325 | 4 |
| fVar6 | (register, 0x5000, 4) | ? | — | 231 | 233 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 233 | 237 | 4 |
| iSubTaskType | (register, 0x4010, 4) | ? | — | 42 | 354 | 312 |
| this_00 | (register, 0x4000, 8) | ? | — | 82 | 1920 | 1838 |
| this_00 | (register, 0x4000, 8) | ? | — | 153 | 1919 | 1766 |
| this_00 | (register, 0x4000, 8) | ? | — | 241 | 1917 | 1676 |
| this_00 | (register, 0x4000, 8) | ? | — | 363 | 1915 | 1552 |
| this_00 | (register, 0x4000, 8) | ? | — | 379 | 1836 | 1457 |
| this_00 | (register, 0x4000, 8) | ? | — | 441 | 1894 | 1453 |
| this_00 | (register, 0x4098, 8) | ? | — | 118 | 976 | 858 |
| this_00 | (register, 0x4098, 8) | ? | — | 39 | 976 | 937 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 420 | 540 | 120 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 253 | 532 | 279 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 165 | 536 | 371 |
| this | (register, 0x4000, 8) | ? | — | 1787 | 1813 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x736e64 | PTRSUB@0x736e68, PTRSUB@0x736e68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x736ec4 | PTRSUB@0x736ec8, PTRSUB@0x736ec8 |
| this_00 | (register, 0x4098, 8) | 0x736fa8 | COPY@0x736fa8 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 105

## Decompiler AST

Nodes: 449 | Edges: 448

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736d70 | — |
| block_1 | BlockNode | B1 | 0x736df4 | — |
| block_2 | BlockNode | B2 | 0x736ef4 | — |
| block_3 | BlockNode | B3 | 0x736dfc | — |
| block_4 | BlockNode | B4 | 0x736f6c | — |
| block_5 | BlockNode | B5 | 0x736e04 | — |
| block_6 | BlockNode | B6 | 0x736e0c | — |
| block_7 | BlockNode | B7 | 0x736d9c | — |
| block_8 | BlockNode | B8 | 0x736e34 | — |
| block_9 | BlockNode | B9 | 0x736e64 | — |
| block_10 | BlockNode | B10 | 0x736e64 | — |
| block_11 | BlockNode | B11 | 0x736da4 | — |
| block_12 | BlockNode | B12 | 0x736e94 | — |
| block_13 | BlockNode | B13 | 0x736ec4 | — |
| block_14 | BlockNode | B14 | 0x736ec4 | — |
| block_15 | BlockNode | B15 | 0x736dac | — |
| block_16 | BlockNode | B16 | 0x736db4 | — |
| block_17 | BlockNode | B17 | 0x736fa8 | — |
| stmt_0 | StmtNode | assignment | 0x736d94 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736d98 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x2c0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x736d98 | 2 |
| expr_5 | ExprNode | None (ram, 0x736df4, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x736d9c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xe1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x736da0 | 4 |
| expr_9 | ExprNode | None (ram, 0x736e34, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x736da4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xe3, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x736da8 | 6 |
| expr_13 | ExprNode | None (ram, 0x736e94, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x736dac | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1a5, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x736db0 | 8 |
| expr_17 | ExprNode | None (ram, 0x736fa8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x736db8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | call | 0x736ddc | 10 |
| expr_21 | ExprNode | None (ram, 0x328580, 8), (unique, 0x10000573, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x736ddc | 11 |
| expr_23 | ExprNode | (unique, 0x10000103, 8) (const, 0x843c84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x736ddc | 12 |
| expr_25 | ExprNode | (unique, 0x10000573, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x736dec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000583, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x736dec | 14 |
| expr_29 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x736dec | 15 |
| expr_31 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x736dec | 16 |
| expr_33 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x736dec | 17 |
| expr_35 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x736dec | 18 |
| expr_37 | ExprNode | (unique, 0x10000453, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x736dec | 19 |
| expr_39 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000057b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x736dec | 20 |
| expr_41 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000113, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x736df0 | 21 |
| expr_43 | ExprNode | None (ram, 0x736fa8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x736df4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x384, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x736df8 | 23 |
| expr_47 | ExprNode | None (ram, 0x736ef4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x736dfc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2cf, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x736e00 | 25 |
| expr_51 | ExprNode | None (ram, 0x736f6c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x736e04 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2c0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x736e08 | 27 |
| expr_55 | ExprNode | None (ram, 0x736fa8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x736e10 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | load | 0x736e14 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x736e14 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_62 | StmtNode | call | 0x736e2c | 31 |
| expr_63 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x1000054b, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_64 | StmtNode | assignment | 0x736e2c | 32 |
| expr_65 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x736e30 | 33 |
| expr_67 | ExprNode | None (ram, 0x736fa8, 1) | — | — |
| stmt_68 | StmtNode | call | 0x736e38 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | load | 0x736e44 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x736e44 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x736e48 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x736e48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x736e48 | 39 |
| expr_79 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x736e48 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002eb, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | call | 0x736e50 | 41 |
| expr_83 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x10000123, 8), (unique, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x736e50 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x736e50 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x736e50 | 44 |
| expr_89 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x736e54 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x736e54 | 46 |
| expr_93 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x736e54 | 47 |
| expr_95 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x736e54 | 48 |
| expr_97 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x736e54 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c3, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x736e58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x736e58 | 51 |
| expr_103 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x736e58 | 52 |
| expr_105 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x736e58 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x736e5c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x736e60 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x736e64 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x736e64 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000493, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x736e64 | 58 |
| expr_117 | ExprNode | (unique, 0x10000493, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x736e64 | 59 |
| expr_119 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000553, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x736e64 | 60 |
| expr_121 | ExprNode | (unique, 0x10000553, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x736e68 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_124 | StmtNode | load | 0x736e68 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x736e68 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x736e68 | 64 |
| expr_129 | ExprNode | (unique, 0x10000193, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x736e68 | 65 |
| expr_131 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x736e68 | 66 |
| expr_133 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x736e68 | 67 |
| expr_135 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x736e68 | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000323, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x736e6c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x736e70 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | call | 0x736e7c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_144 | StmtNode | call | 0x736e80 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x736e8c | 73 |
| expr_147 | ExprNode | None (ram, 0x32b340, 8), (unique, 0x1000055b, 8), (const, 0x7d0, 4), (registe... | — | — |
| stmt_148 | StmtNode | assignment | 0x736e8c | 74 |
| expr_149 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x736e90 | 75 |
| expr_151 | ExprNode | None (ram, 0x736fa8, 1) | — | — |
| stmt_152 | StmtNode | call | 0x736e98 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | load | 0x736ea4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x736ea4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x736ea8 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x736ea8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x736ea8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x736ea8 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000333, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | call | 0x736eb0 | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x1000012b, 8), (unique, 0x4... | — | — |
| stmt_168 | StmtNode | assignment | 0x736eb0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x736eb0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x736eb0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x736eb4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x736eb4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x736eb4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x736eb4 | 90 |
| expr_181 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x736eb4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fb, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x736eb8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x736eb8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x736eb8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x736eb8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040b, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x736ebc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x736ec0 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x736ec4 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x736ec4 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000483, 8), (unique, 0x1000048b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x736ec4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000483, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x736ec4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000563, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x736ec4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000563, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x736ec8 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_208 | StmtNode | load | 0x736ec8 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x736ec8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x736ec8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x736ec8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x736ec8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x736ec8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x736ec8 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036b, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x736ecc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x736ed0 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | call | 0x736edc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_228 | StmtNode | call | 0x736ee0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | call | 0x736eec | 115 |
| expr_231 | ExprNode | None (ram, 0x3288d0, 8), (unique, 0x1000056b, 8), (const, 0x7d0, 4), (registe... | — | — |
| stmt_232 | StmtNode | assignment | 0x736eec | 116 |
| expr_233 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x736ef0 | 117 |
| expr_235 | ExprNode | None (ram, 0x736fa8, 1) | — | — |
| stmt_236 | StmtNode | load | 0x736ef8 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x736ef8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | load | 0x736efc | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x736efc | 121 |
| expr_243 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x736efc | 122 |
| expr_245 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x736efc | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000037b, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | call | 0x736f04 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x10000133, 8), (unique, 0x4... | — | — |
| stmt_250 | StmtNode | assignment | 0x736f04 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x736f04 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x736f04 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x736f04 | 128 |
| expr_257 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x736f18 | 129 |
| expr_259 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x736f1c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_262 | StmtNode | load | 0x736f20 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x736f20 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x736f24 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x736f24 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | call | 0x736f2c | 135 |
| expr_271 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004a3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x736f2c | 136 |
| expr_273 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x736f30 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x736f30 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x736f30 | 139 |
| expr_279 | ExprNode | (unique, 0x100004ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x736f34 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x736f34 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x736f34 | 142 |
| expr_285 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x736f34 | 143 |
| expr_287 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x736f34 | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x736f34 | 145 |
| expr_291 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x736f34 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x736f34 | 147 |
| expr_295 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x282500, 8) | — | — |
| stmt_296 | StmtNode | store | 0x736f38 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x736f38 | 149 |
| expr_299 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x736f38 | 150 |
| expr_301 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x736f38 | 151 |
| expr_303 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000243, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x736f38 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_306 | StmtNode | store | 0x736f3c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x736f3c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x736f3c | 155 |
| expr_311 | ExprNode | (unique, 0x100004db, 8) (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | load | 0x736f44 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x736f44 | 157 |
| expr_315 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x736f44 | 158 |
| expr_317 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x736f44 | 159 |
| expr_319 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x736f44 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004eb, 8) | — | — |
| stmt_322 | StmtNode | load | 0x736f4c | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x736f4c | 162 |
| expr_325 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x736f4c | 163 |
| expr_327 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004f3, 8), (const, 0x5, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x736f4c | 164 |
| expr_329 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x736f4c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fb, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x736f50 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_334 | StmtNode | store | 0x736f58 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000050b, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x736f58 | 168 |
| expr_337 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x736f58 | 169 |
| expr_339 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x736f58 | 170 |
| expr_341 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x736f58 | 171 |
| expr_343 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x736f58 | 172 |
| expr_345 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x736f58 | 173 |
| expr_347 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000503, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x736f58 | 174 |
| expr_349 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x736f5c | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_352 | StmtNode | store | 0x736f60 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x736f60 | 177 |
| expr_355 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x736f60 | 178 |
| expr_357 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x736f60 | 179 |
| expr_359 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000283, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x736f60 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051b, 8) | — | — |
| stmt_362 | StmtNode | store | 0x736f64 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x736f64 | 182 |
| expr_365 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x736f64 | 183 |
| expr_367 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x5, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x736f64 | 184 |
| expr_369 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000293, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x736f64 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000052b, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x736f68 | 186 |
| expr_373 | ExprNode | None (ram, 0x736fa8, 1) | — | — |
| stmt_374 | StmtNode | call | 0x736f70 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_376 | StmtNode | load | 0x736f74 | 188 |
| expr_377 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x736f74 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_380 | StmtNode | call | 0x736f84 | 190 |
| expr_381 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_382 | StmtNode | store | 0x736f94 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x736f94 | 192 |
| expr_385 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x736f94 | 193 |
| expr_387 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x736f94 | 194 |
| expr_389 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x736f94 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000393, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x736f94 | 196 |
| expr_393 | ExprNode | (unique, 0x10000533, 8) (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | store | 0x736f98 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x7d0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x736f98 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x736f98 | 199 |
| expr_399 | ExprNode | (unique, 0x1000053b, 8) (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | store | 0x736fa0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x10000543, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x736fa0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x736fa0 | 202 |
| expr_405 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x736fa0 | 203 |
| expr_407 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x736fa0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x736fa0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_412 | StmtNode | store | 0x736fa4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x736fa4 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x736fa4 | 208 |
| expr_417 | ExprNode | (unique, 0x100002db, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x736fa4 | 209 |
| expr_419 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x736fa4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x736fa8 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x736fa8 | 212 |
| expr_425 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_426 | StmtNode | return | 0x736fc0 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (unique, 0x1000058b, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x736fc0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736d94 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x736d98 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x2c0, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x2c0, 4) | inferred |
| 2 | 0x736d98 | if ((unique, 0x2800, 1)) goto (ram, 0x736df4, 1) |  | (ram, 0x736df4, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x736d9c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xe1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xe1, 4) | inferred |
| 4 | 0x736da0 | if ((register, 0x108, 1)) goto (ram, 0x736e34, 1) |  | (ram, 0x736e34, 1), (register, 0x108, 1) | inferred |
| 5 | 0x736da4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xe3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xe3, 4) | inferred |
| 6 | 0x736da8 | if ((register, 0x108, 1)) goto (ram, 0x736e94, 1) |  | (ram, 0x736e94, 1), (register, 0x108, 1) | inferred |
| 7 | 0x736dac | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1a5, 4) | inferred |
| 8 | 0x736db0 | if ((register, 0x108, 1)) goto (ram, 0x736fa8, 1) |  | (ram, 0x736fa8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x736db8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 10 | 0x736ddc | (ram, 0x328580, 8)((unique, 0x10000573, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x10000103, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x10000573, 8), (const, 0x0, 4), (cons... | inferred |
| 11 | 0x736ddc | (unique, 0x10000103, 8) = copy((const, 0x843c84, 8)) | (unique, 0x10000103, 8) | (const, 0x843c84, 8) | inferred |
| 12 | 0x736ddc | (unique, 0x10000573, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x736dec | *((unique, 0x10000453, 8)) = (unique, 0x10000583, 8) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000583, 8) | exact |
| 14 | 0x736dec | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 15 | 0x736dec | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x736dec | (unique, 0x100002e3, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x736dec | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x736dec | (unique, 0x10000453, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 19 | 0x736dec | (unique, 0x1000013b, 8) = cast((unique, 0x1000057b, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000057b, 8) | inferred |
| 20 | 0x736dec | (unique, 0x10000583, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000113, 8) | inferred |
| 21 | 0x736df0 | branch((ram, 0x736fa8, 1)) |  | (ram, 0x736fa8, 1) | inferred |
| 22 | 0x736df4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x384, 4) | inferred |
| 23 | 0x736df8 | if ((register, 0x108, 1)) goto (ram, 0x736ef4, 1) |  | (ram, 0x736ef4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x736dfc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2cf, 4) | inferred |
| 25 | 0x736e00 | if ((register, 0x108, 1)) goto (ram, 0x736f6c, 1) |  | (ram, 0x736f6c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x736e04 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2c0, 4) | inferred |
| 27 | 0x736e08 | if ((register, 0x108, 1)) goto (ram, 0x736fa8, 1) |  | (ram, 0x736fa8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x736e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 29 | 0x736e14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x736e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 31 | 0x736e2c | (ram, 0x32f480, 8)((unique, 0x1000054b, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x1000054b, 8), (register, 0x4008, 8),... | inferred |
| 32 | 0x736e2c | (unique, 0x1000054b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x736e30 | branch((ram, 0x736fa8, 1)) |  | (ram, 0x736fa8, 1) | inferred |
| 34 | 0x736e38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 35 | 0x736e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x736e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x736e48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x736e48 | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x736e48 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 40 | 0x736e48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002eb, 8), (const, 0x30, 8) | inferred |
| 41 | 0x736e50 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x10000123, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x10000123, 8), (unique, 0x48f00, 4), ... | inferred |
| 42 | 0x736e50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 43 | 0x736e50 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 44 | 0x736e50 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 45 | 0x736e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x736e54 | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x736e54 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 48 | 0x736e54 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x736e54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8), (const, 0x18, 8) | inferred |
| 50 | 0x736e58 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x736e58 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 52 | 0x736e58 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 53 | 0x736e58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 54 | 0x736e5c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x736e60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x736e64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x736e64 | (unique, 0x3b500, 8) = phi((unique, 0x10000493, 8), (unique, 0x1000049b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000493, 8), (unique, 0x1000049b, 8) | inferred |
| 58 | 0x736e64 | (unique, 0x10000493, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000493, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x736e64 | (unique, 0x1000049b, 8) = copy((unique, 0x10000553, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000553, 8) | inferred |
| 60 | 0x736e64 | (unique, 0x10000553, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000553, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x736e68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 62 | 0x736e68 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x736e68 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x736e68 | (unique, 0x10000193, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x736e68 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x736e68 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 67 | 0x736e68 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 68 | 0x736e68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000323, 8), (const, 0x4, 8) | inferred |
| 69 | 0x736e6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x736e70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x736e7c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 72 | 0x736e80 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 73 | 0x736e8c | (ram, 0x32b340, 8)((unique, 0x1000055b, 8), (const, 0x7d0, 4), (register, 0x5000, 4)) |  | (ram, 0x32b340, 8), (unique, 0x1000055b, 8), (const, 0x7d0, 4), (re... | inferred |
| 74 | 0x736e8c | (unique, 0x1000055b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x736e90 | branch((ram, 0x736fa8, 1)) |  | (ram, 0x736fa8, 1) | inferred |
| 76 | 0x736e98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 77 | 0x736ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x736ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 79 | 0x736ea8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x736ea8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x736ea8 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 82 | 0x736ea8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000333, 8), (const, 0x30, 8) | inferred |
| 83 | 0x736eb0 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x1000012b, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x1000012b, 8), (unique, 0x48f00, 4), ... | inferred |
| 84 | 0x736eb0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 85 | 0x736eb0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 86 | 0x736eb0 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 87 | 0x736eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x736eb4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x736eb4 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 90 | 0x736eb4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 91 | 0x736eb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fb, 8), (const, 0x18, 8) | inferred |
| 92 | 0x736eb8 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x736eb8 | (unique, 0x10000353, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 94 | 0x736eb8 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 95 | 0x736eb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040b, 8), (const, 0x8, 8) | inferred |
| 96 | 0x736ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x736ec0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x736ec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x736ec4 | (unique, 0x3b500, 8) = phi((unique, 0x10000483, 8), (unique, 0x1000048b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000483, 8), (unique, 0x1000048b, 8) | inferred |
| 100 | 0x736ec4 | (unique, 0x10000483, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000483, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x736ec4 | (unique, 0x1000048b, 8) = copy((unique, 0x10000563, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000563, 8) | inferred |
| 102 | 0x736ec4 | (unique, 0x10000563, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x736ec8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 104 | 0x736ec8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x736ec8 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x736ec8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x736ec8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 108 | 0x736ec8 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 109 | 0x736ec8 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 110 | 0x736ec8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036b, 8), (const, 0x4, 8) | inferred |
| 111 | 0x736ecc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x736ed0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x736edc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 114 | 0x736ee0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 115 | 0x736eec | (ram, 0x3288d0, 8)((unique, 0x1000056b, 8), (const, 0x7d0, 4), (register, 0x5000, 4)) |  | (ram, 0x3288d0, 8), (unique, 0x1000056b, 8), (const, 0x7d0, 4), (re... | inferred |
| 116 | 0x736eec | (unique, 0x1000056b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x736ef0 | branch((ram, 0x736fa8, 1)) |  | (ram, 0x736fa8, 1) | inferred |
| 118 | 0x736ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x736ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 120 | 0x736efc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x736efc | (unique, 0x10000203, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x736efc | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 123 | 0x736efc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037b, 8), (const, 0x30, 8) | inferred |
| 124 | 0x736f04 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x10000133, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x10000133, 8), (unique, 0x48f00, 4), ... | inferred |
| 125 | 0x736f04 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 126 | 0x736f04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 127 | 0x736f04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 128 | 0x736f04 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 129 | 0x736f18 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 130 | 0x736f1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 131 | 0x736f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x736f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x736f24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x736f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 135 | 0x736f2c | (ram, 0x32b7f0, 8)((unique, 0x100004a3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004a3, 8) | inferred |
| 136 | 0x736f2c | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 137 | 0x736f30 | *((unique, 0x100004ab, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x736f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 139 | 0x736f30 | (unique, 0x100004ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004ab, 8) | (unique, 0xc000, 8) | inferred |
| 140 | 0x736f34 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 141 | 0x736f34 | *((unique, 0x100004c3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5020, 4) | exact |
| 142 | 0x736f34 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 143 | 0x736f34 | (unique, 0x100004bb, 8) = (unique, 0x100004b3, 8) + (const, 0x4, 8) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | exact |
| 144 | 0x736f34 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x736f34 | (unique, 0x100004b3, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000022b, 8) | inferred |
| 146 | 0x736f34 | (unique, 0xef00, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0xef00, 8) | (unique, 0x100004bb, 8) | inferred |
| 147 | 0x736f34 | (unique, 0x100004c3, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100004c3, 8) | (unique, 0x282500, 8) | inferred |
| 148 | 0x736f38 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 149 | 0x736f38 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x736f38 | (unique, 0x100004d3, 8) = (unique, 0x100004cb, 8) + (const, 0x4, 8) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | exact |
| 151 | 0x736f38 | (unique, 0x100004cb, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000243, 8) | inferred |
| 152 | 0x736f38 | (unique, 0xc000, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d3, 8) | inferred |
| 153 | 0x736f3c | *((unique, 0x100004db, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x48f00, 4) | exact |
| 154 | 0x736f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x736f3c | (unique, 0x100004db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004db, 8) | (unique, 0xc000, 8) | inferred |
| 156 | 0x736f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x736f44 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 158 | 0x736f44 | (unique, 0x100004eb, 8) = (unique, 0x100004e3, 8) + (const, 0x4, 8) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | exact |
| 159 | 0x736f44 | (unique, 0x100004e3, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000025b, 8) | inferred |
| 160 | 0x736f44 | (unique, 0xbc00, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004eb, 8) | inferred |
| 161 | 0x736f4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x736f4c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x736f4c | (unique, 0x100004fb, 8) = (unique, 0x100004f3, 8) + (const, 0x5, 8) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x5, 8) | exact |
| 164 | 0x736f4c | (unique, 0x100004f3, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000026b, 8) | inferred |
| 165 | 0x736f4c | (unique, 0xbc00, 8) = cast((unique, 0x100004fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fb, 8) | inferred |
| 166 | 0x736f50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 167 | 0x736f58 | *((unique, 0x1000047b, 8)) = (unique, 0x1000050b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x1000050b, 8) | exact |
| 168 | 0x736f58 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 169 | 0x736f58 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x736f58 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 171 | 0x736f58 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 172 | 0x736f58 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 173 | 0x736f58 | (unique, 0x1000027b, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000503, 8) | inferred |
| 174 | 0x736f58 | (unique, 0x1000050b, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x1000050b, 8) | (unique, 0x1000011b, 8) | inferred |
| 175 | 0x736f5c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 176 | 0x736f60 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 177 | 0x736f60 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x736f60 | (unique, 0x1000051b, 8) = (unique, 0x10000513, 8) + (const, 0x4, 8) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | exact |
| 179 | 0x736f60 | (unique, 0x10000513, 8) = cast((unique, 0x10000283, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000283, 8) | inferred |
| 180 | 0x736f60 | (unique, 0xbc00, 8) = cast((unique, 0x1000051b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051b, 8) | inferred |
| 181 | 0x736f64 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 182 | 0x736f64 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x736f64 | (unique, 0x1000052b, 8) = (unique, 0x10000523, 8) + (const, 0x5, 8) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x5, 8) | exact |
| 184 | 0x736f64 | (unique, 0x10000523, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000293, 8) | inferred |
| 185 | 0x736f64 | (unique, 0xbc00, 8) = cast((unique, 0x1000052b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052b, 8) | inferred |
| 186 | 0x736f68 | branch((ram, 0x736fa8, 1)) |  | (ram, 0x736fa8, 1) | inferred |
| 187 | 0x736f70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 188 | 0x736f74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x736f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 190 | 0x736f84 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 191 | 0x736f94 | *((unique, 0x10000533, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 2) | exact |
| 192 | 0x736f94 | (unique, 0x100002ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 193 | 0x736f94 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 194 | 0x736f94 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 195 | 0x736f94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 196 | 0x736f94 | (unique, 0x10000533, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000533, 8) | (unique, 0xbe00, 8) | inferred |
| 197 | 0x736f98 | *((unique, 0x1000053b, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x7d0, 4) | exact |
| 198 | 0x736f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 199 | 0x736f98 | (unique, 0x1000053b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000053b, 8) | (unique, 0xc000, 8) | inferred |
| 200 | 0x736fa0 | *((unique, 0x10000443, 8)) = (unique, 0x10000543, 8) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x10000543, 8) | exact |
| 201 | 0x736fa0 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 202 | 0x736fa0 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x736fa0 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 204 | 0x736fa0 | (unique, 0x10000443, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 205 | 0x736fa0 | (unique, 0x10000543, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000010b, 8) | inferred |
| 206 | 0x736fa4 | *((unique, 0x1000044b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x0, 8) | exact |
| 207 | 0x736fa4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 208 | 0x736fa4 | (unique, 0x100002db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 209 | 0x736fa4 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 210 | 0x736fa4 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 211 | 0x736fa8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 212 | 0x736fa8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 213 | 0x736fc0 | return (unique, 0x1000058b, 8) |  | (const, 0x0, 8), (unique, 0x1000058b, 8) | inferred |
| 214 | 0x736fc0 | (unique, 0x1000058b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x736d70\n0x736d98"]
    BB1["Block 1\n0x736df4\n0x736df8"]
    BB2["Block 2\n0x736ef4\n0x736f68"]
    BB3["Block 3\n0x736dfc\n0x736e00"]
    BB4["Block 4\n0x736f6c\n0x736fa4"]
    BB5["Block 5\n0x736e04\n0x736e08"]
    BB6["Block 6\n0x736e0c\n0x736e30"]
    BB7["Block 7\n0x736d9c\n0x736da0"]
    BB8["Block 8\n0x736e34\n0x736e64"]
    BB9["Block 9\n0x736e64\n0x736e64"]
    BB10["Block 10\n0x736e64\n0x736e90"]
    BB11["Block 11\n0x736da4\n0x736da8"]
    BB12["Block 12\n0x736e94\n0x736ec4"]
    BB13["Block 13\n0x736ec4\n0x736ec4"]
    BB14["Block 14\n0x736ec4\n0x736ef0"]
    BB15["Block 15\n0x736dac\n0x736db0"]
    BB16["Block 16\n0x736db4\n0x736df0"]
    BB17["Block 17\n0x736fa8\n0x736fc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736d70 | 0x736d98 | 0 | 2 |
| 1 | 0x736df4 | 0x736df8 | 1 | 2 |
| 2 | 0x736ef4 | 0x736f68 | 1 | 1 |
| 3 | 0x736dfc | 0x736e00 | 1 | 2 |
| 4 | 0x736f6c | 0x736fa4 | 1 | 1 |
| 5 | 0x736e04 | 0x736e08 | 1 | 2 |
| 6 | 0x736e0c | 0x736e30 | 1 | 1 |
| 7 | 0x736d9c | 0x736da0 | 1 | 2 |
| 8 | 0x736e34 | 0x736e64 | 1 | 2 |
| 9 | 0x736e64 | 0x736e64 | 1 | 1 |
| 10 | 0x736e64 | 0x736e90 | 2 | 1 |
| 11 | 0x736da4 | 0x736da8 | 1 | 2 |
| 12 | 0x736e94 | 0x736ec4 | 1 | 2 |
| 13 | 0x736ec4 | 0x736ec4 | 1 | 1 |
| 14 | 0x736ec4 | 0x736ef0 | 2 | 1 |
| 15 | 0x736dac | 0x736db0 | 1 | 2 |
| 16 | 0x736db4 | 0x736df0 | 1 | 1 |
| 17 | 0x736fa8 | 0x736fc0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x736d70\n0x736d9b"]
    BB1["Block 1\n0x736d9c\n0x736da3"]
    BB2["Block 2\n0x736da4\n0x736dab"]
    BB3["Block 3\n0x736dac\n0x736db3"]
    BB4["Block 4\n0x736db4\n0x736df3"]
    BB5["Block 5\n0x736df4\n0x736dfb"]
    BB6["Block 6\n0x736dfc\n0x736e03"]
    BB7["Block 7\n0x736e04\n0x736e0b"]
    BB8["Block 8\n0x736e0c\n0x736e33"]
    BB9["Block 9\n0x736e34\n0x736e93"]
    BB10["Block 10\n0x736e94\n0x736ef3"]
    BB11["Block 11\n0x736ef4\n0x736f6b"]
    BB12["Block 12\n0x736f6c\n0x736fa7"]
    BB13["Block 13\n0x736fa8\n0x736fc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736d70 | 0x736d9b | 11 |
| 1 | 0x736d9c | 0x736da3 | 2 |
| 2 | 0x736da4 | 0x736dab | 2 |
| 3 | 0x736dac | 0x736db3 | 2 |
| 4 | 0x736db4 | 0x736df3 | 16 |
| 5 | 0x736df4 | 0x736dfb | 2 |
| 6 | 0x736dfc | 0x736e03 | 2 |
| 7 | 0x736e04 | 0x736e0b | 2 |
| 8 | 0x736e0c | 0x736e33 | 10 |
| 9 | 0x736e34 | 0x736e93 | 24 |
| 10 | 0x736e94 | 0x736ef3 | 24 |
| 11 | 0x736ef4 | 0x736f6b | 30 |
| 12 | 0x736f6c | 0x736fa7 | 15 |
| 13 | 0x736fa8 | 0x736fc3 | 7 |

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
| 7 | 11 |
| 11 | 12 |
| 11 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x10000453, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32b340, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x3288d0, 8) |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004db, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    CreateSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    CTaskComplexObserveTrafficLightsAndAchieveHeading_callee["CTaskComplexObserveTrafficLightsAndAchieveHeading"]
    CreateSubTask -->|"call"| CTaskComplexObserveTrafficLightsAndAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    CreateSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    CTaskComplexCrossRoadLookAndAchieveHeading_callee["CTaskComplexCrossRoadLookAndAchieveHeading"]
    CreateSubTask -->|"call"| CTaskComplexCrossRoadLookAndAchieveHeading_callee
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    CreateSubTask -->|"call"| TakeWidthIntoAccountForWandering_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexWander` | `0x736cf0` |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `CreateNextSubTask` | `CTaskComplexWanderCop` | `0x73a384` |
| `CreateFirstSubTask` | `CTaskComplexWanderProstitute` | `0x73ad88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x736db8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x736ddc` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x736e10` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x736e2c` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x736e38` | No | Yes | operator_new |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x736e50` | No | Yes | TakeWidthIntoAccountForWandering |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x736e7c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x736e80` | No | Yes | LimitRadianAngle |
| `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x32b340` | `0x736e8c` | No | Yes | CTaskComplexObserveTrafficLightsAndAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x736e98` | No | Yes | operator_new |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x736eb0` | No | Yes | TakeWidthIntoAccountForWandering |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x736edc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x736ee0` | No | Yes | LimitRadianAngle |
| `CTaskComplexCrossRoadLookAndAchieveHeading` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x3288d0` | `0x736eec` | No | Yes | CTaskComplexCrossRoadLookAndAchieveHeading |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x736f04` | No | Yes | TakeWidthIntoAccountForWandering |
| `operator_new` | `CTask` | `0x32c460` | `0x736f1c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x736f2c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x736f70` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x736f84` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882aa0` | — | — | INDIRECTION | No | Yes |
| `0x8fa7a0` | — | — | DATA | No | Yes |
| `0x736d6c` | CTaskComplexWander::CreateFirstSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7373f0` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a380` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a4d4` | CTaskComplexWanderCop::CreateNextSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae04` | CTaskComplexWanderProstitute::CreateFirstSubTask | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWander::CreateSubTask | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
