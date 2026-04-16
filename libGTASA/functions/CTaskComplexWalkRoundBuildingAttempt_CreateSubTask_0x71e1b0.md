# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e1b0` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x71e1b0` .. `0x71e3fb` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2133
DWARF DIE: f583b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71e1b0
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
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
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:2133
   DWARF DIE: f583b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundBuildingAttempt::CreateSubTask
          (CTaskComplexWalkRoundBuildingAttempt *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CTaskSimpleGoToPoint *this_00;
  CTaskComplexFollowPointRoute *this_01;
  CTaskSimpleRunTimedAnim *this_02;
  CTaskSimpleStandStill *this_03;
  CTaskSimpleAchieveHeading *this_04;
  undefined1 *puVar2;
  CMatrix *pCVar3;
  CPointRoute *pCVar4;
  float fVar5;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType < 0x1a6) {
    if (iSubTaskType == 0xcb) {
      this_03 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,1000,false,false,8.0);
      return (CTask *)this_03;
    }
    if (iSubTaskType == 0x19b) {
      this_02 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitWall(CTaskSimpleHitWall * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                ((CTaskSimpleRunAnim *)this_02,ANIM_STD_PED,ANIM_STD_HIT_WALL,4.0,0x19b,"HitWall",
                 false);
      puVar2 = &CTaskSimpleHitWall::vtable;
    }
    else {
      if (iSubTaskType != 0x1a5) {
        return (CTask *)0x0;
      }
      this_02 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                ((CTaskSimpleRunAnim *)this_02,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,
                 "ScratchHead",false);
      puVar2 = &CTaskSimpleScratchHead::vtable;
    }
  }
  else {
    if (0x385 < iSubTaskType) {
      if (iSubTaskType == 0x386) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = this->m_pRoute;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar3 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar3->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_40.super_RwV3d.x =
             pCVar4->m_routePoints[0].super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        local_40.super_RwV3d.y =
             pCVar4->m_routePoints[0].super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        local_40.super_RwV3d.z =
             pCVar4->m_routePoints[0].super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
        CVector::Normalise(&local_40);
        fVar5 = CGeneral::GetRadianAngleBetweenPoints
                          (local_40.super_RwV3d.x,local_40.super_RwV3d.y,0.0,0.0);
        fVar5 = CGeneral::LimitRadianAngle(fVar5);
        this_04 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_04,fVar5,1.0,0.1);
        return (CTask *)this_04;
      }
      if (iSubTaskType != 0x389) {
        return (CTask *)0x0;
      }
      this_01 = CTask::operator_new(0x50);
      CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                (this_01,(int)this->m_iMoveState,this->m_pRoute,0,0.5,0.5,false,false,true);
      return (CTask *)this_01;
    }
    if (iSubTaskType != 0x1a6) {
      if (iSubTaskType != 900) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                (this_00,(int)this->m_iMoveState,&this->m_vTarget,0.5,false,false);
      return (CTask *)this_00;
    }
    this_02 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (this_02,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,1000,0x1a6,"LookAbout",false);
    puVar2 = &CTaskSimpleLookAbout::vtable;
  }
  (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar2 + 0x10);
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e1b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71e1d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x1a6, 4)` | Signed integer less-than (<) |
| 2 | `0x71e1d0` | **CBRANCH** | `` | `(ram, 0x71e21c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x71e1d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x385, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 4 | `0x71e1d8` | **CBRANCH** | `` | `(ram, 0x71e26c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71e1dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a6, 4)` | Integer inequality comparison (!=) |
| 6 | `0x71e1e0` | **CBRANCH** | `` | `(ram, 0x71e2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x71e1e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 8 | `0x71e1e8` | **CBRANCH** | `` | `(ram, 0x71e3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x71e1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x71e1f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x71e1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71e200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71e214` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 14 | `0x71e214` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x71e21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 16 | `0x71e220` | **CBRANCH** | `` | `(ram, 0x71e2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71e224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19b, 4)` | Integer equality comparison (==) |
| 18 | `0x71e228` | **CBRANCH** | `` | `(ram, 0x71e3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x71e22c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a5, 4)` | Integer inequality comparison (!=) |
| 20 | `0x71e230` | **CBRANCH** | `` | `(ram, 0x71e3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x71e238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 22 | `0x71e25c` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x100002a3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 23 | `0x71e25c` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 24 | `0x71e25c` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x71e264` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c170, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71e268` | **BRANCH** | `` | `(ram, 0x71e3dc, 1)` | Unconditional jump to target address |
| 27 | `0x71e26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 28 | `0x71e270` | **CBRANCH** | `` | `(ram, 0x71e31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71e274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| 30 | `0x71e278` | **CBRANCH** | `` | `(ram, 0x71e3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x71e280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 32 | `0x71e288` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x71e288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71e28c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x71e28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71e2b0` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 37 | `0x71e2b0` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x71e2bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 39 | `0x71e2e8` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 40 | `0x71e2e8` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 41 | `0x71e2f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c1e0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71e2f4` | **BRANCH** | `` | `(ram, 0x71e3dc, 1)` | Unconditional jump to target address |
| 43 | `0x71e2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 44 | `0x71e314` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 45 | `0x71e31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x71e31c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71e31c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71e31c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71e31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71e320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x71e320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71e324` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71e324` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71e324` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71e324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71e32c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71e330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x71e334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x71e334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000283, 8), (unique, 0x1000028b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x71e334` | **COPY** | `(unique, 0x10000283, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x71e334` | **COPY** | `(unique, 0x1000028b, 8)` | `(unique, 0x100002ab, 8)` | Direct copy/assignment of a value |
| 62 | `0x71e334` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x71e338` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 64 | `0x71e338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71e338` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71e338` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71e33c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 68 | `0x71e33c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71e33c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71e33c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71e340` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 72 | `0x71e348` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x71e348` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71e348` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71e348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71e34c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x71e34c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71e34c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71e34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71e350` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 81 | `0x71e358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x71e358` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71e358` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x71e358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71e35c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x71e35c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71e35c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71e35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71e360` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x71e368` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 91 | `0x71e368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x71e368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x71e368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x71e378` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffff...` | Direct function call |
| 95 | `0x71e378` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x71e378` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x71e378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x71e37c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 99 | `0x71e37c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x71e37c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x71e37c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x71e388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 103 | `0x71e388` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x71e388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x71e388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x71e3a0` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 107 | `0x71e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x71e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x71e3a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x71e3ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 111 | `0x71e3d0` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x1000029b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 112 | `0x71e3d0` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x85cacc, 8)` | Direct copy/assignment of a value |
| 113 | `0x71e3d0` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x71e3d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x931680, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71e3dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x71e3dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x71e3dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x71e3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x100002cb, 8)` | Store value to memory address |
| 119 | `0x71e3e0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71e3e0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71e3e0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71e3e0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71e3e0` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 125 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 126 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x71e3e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d3, 8)` | Return from current function |
| 133 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000293, 8)` | Return from current function |
| 134 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b3, 8)` | Return from current function |
| 136 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002bb, 8)` | Return from current function |
| 137 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 138 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002c3, 8)` | Return from current function |
| 139 | `0x71e3f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 140 | `0x71e3f8` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 141 | `0x71e3f8` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x71e3f8` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x71e3f8` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x71e3f8` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 276 | 1563 | 1287 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 348 | 1564 | 1216 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1564 | 1565 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1565 | 1566 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1566 | 1567 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1567 | 1567 | 0 |
| puVar2 | (register, 0x4040, 8) | ? | — | 171 | 931 | 760 |
| puVar2 | (register, 0x4040, 8) | ? | — | 166 | 931 | 765 |
| puVar2 | (register, 0x4040, 8) | ? | — | 439 | 931 | 492 |
| puVar2 | (register, 0x4040, 8) | ? | — | 470 | 931 | 461 |
| this | (register, 0x4000, 8) | ? | — | 1738 | 1744 | 6 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 232 | 1747 | 1515 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 234 | 1755 | 1521 |
| fVar5 | (register, 0x5000, 4) | ? | — | 348 | 350 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 350 | 374 | 24 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 35 | 403 | 368 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 558 | 1757 | 1199 |
| pCVar1 | (unique, 0x10000283, 8) | ? | — | 558 | 1790 | 1232 |
| pCVar1 | (unique, 0x1000028b, 8) | ? | — | 558 | 1791 | 1233 |
| pPed | (register, 0x4010, 8) | ? | — | 1742 | 1745 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 78 | 1729 | 1651 |
| this_01 | (register, 0x4000, 8) | ? | — | 202 | 1723 | 1521 |
| this_02 | (register, 0x4000, 8) | ? | — | 135 | 990 | 855 |
| this_02 | (register, 0x4000, 8) | ? | — | 414 | 1794 | 1380 |
| this_02 | (register, 0x4000, 8) | ? | — | 445 | 1793 | 1348 |
| this_02 | (register, 0x4098, 8) | ? | — | 106 | 1759 | 1653 |
| this_03 | (register, 0x4000, 8) | ? | — | 473 | 1714 | 1241 |
| this_04 | (register, 0x4000, 8) | ? | — | 356 | 1720 | 1364 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |
| this_01 | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x71e3dc | PTRADD@0x71e3dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x71e334 | PTRSUB@0x71e33c, PTRSUB@0x71e34c, PTRSUB@0x71e35c |
| this_02 | (register, 0x4098, 8) | 0x71e3dc | PTRSUB@0x71e3e0, COPY@0x71e3e4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 79

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71e1b0 | — |
| block_1 | BlockNode | B1 | 0x71e21c | — |
| block_2 | BlockNode | B2 | 0x71e2f8 | — |
| block_3 | BlockNode | B3 | 0x71e224 | — |
| block_4 | BlockNode | B4 | 0x71e3a8 | — |
| block_5 | BlockNode | B5 | 0x71e22c | — |
| block_6 | BlockNode | B6 | 0x71e3e4 | — |
| block_7 | BlockNode | B7 | 0x71e234 | — |
| block_8 | BlockNode | B8 | 0x71e1d4 | — |
| block_9 | BlockNode | B9 | 0x71e26c | — |
| block_10 | BlockNode | B10 | 0x71e31c | — |
| block_11 | BlockNode | B11 | 0x71e334 | — |
| block_12 | BlockNode | B12 | 0x71e334 | — |
| block_13 | BlockNode | B13 | 0x71e274 | — |
| block_14 | BlockNode | B14 | 0x71e27c | — |
| block_15 | BlockNode | B15 | 0x71e3e4 | — |
| block_16 | BlockNode | B16 | 0x71e1dc | — |
| block_17 | BlockNode | B17 | 0x71e1e4 | — |
| block_18 | BlockNode | B18 | 0x71e1ec | — |
| block_19 | BlockNode | B19 | 0x71e3e4 | — |
| block_20 | BlockNode | B20 | 0x71e2b8 | — |
| block_21 | BlockNode | B21 | 0x71e3dc | — |
| stmt_0 | StmtNode | assignment | 0x71e1b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71e1d0 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x1a6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x71e1d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x71e21c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x71e1d8 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x385, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x71e1d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x71e26c, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71e1dc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a6, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x71e1e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x71e2b8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71e1e4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x71e1e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x71e3e4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x71e1f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x71e1f8 | 10 |
| expr_21 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71e1f8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71e200 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | call | 0x71e214 | 13 |
| expr_27 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_28 | StmtNode | assignment | 0x71e214 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x71e21c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x71e220 | 16 |
| expr_33 | ExprNode | None (ram, 0x71e2f8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71e224 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x71e228 | 18 |
| expr_37 | ExprNode | None (ram, 0x71e3a8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x71e22c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x71e230 | 20 |
| expr_41 | ExprNode | None (ram, 0x71e3e4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x71e238 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | call | 0x71e25c | 22 |
| expr_45 | ExprNode | None (ram, 0x328580, 8), (unique, 0x100002a3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x71e25c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 8) (const, 0x843c84, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71e25c | 24 |
| expr_49 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71e264 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c170, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x71e268 | 26 |
| expr_53 | ExprNode | None (ram, 0x71e3dc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71e26c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x71e270 | 28 |
| expr_57 | ExprNode | None (ram, 0x71e31c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x71e274 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x389, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x71e278 | 30 |
| expr_61 | ExprNode | None (ram, 0x71e3e4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | call | 0x71e280 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_64 | StmtNode | load | 0x71e288 | 32 |
| expr_65 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71e288 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71e28c | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71e28c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x71e2b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_74 | StmtNode | assignment | 0x71e2b0 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_76 | StmtNode | call | 0x71e2bc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | call | 0x71e2e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_80 | StmtNode | assignment | 0x71e2e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d9, 8) (const, 0x843c90, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71e2f0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c1e0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x71e2f4 | 42 |
| expr_85 | ExprNode | None (ram, 0x71e3dc, 1) | — | — |
| stmt_86 | StmtNode | call | 0x71e2fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | call | 0x71e314 | 44 |
| expr_89 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | load | 0x71e31c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71e31c | 46 |
| expr_93 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71e31c | 47 |
| expr_95 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71e31c | 48 |
| expr_97 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71e31c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x71e320 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71e320 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71e324 | 52 |
| expr_105 | ExprNode | (unique, 0x10000129, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71e324 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71e324 | 54 |
| expr_109 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71e324 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71e32c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71e330 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x71e334 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x71e334 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000283, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71e334 | 60 |
| expr_121 | ExprNode | (unique, 0x10000283, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71e334 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71e334 | 62 |
| expr_125 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x71e338 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71e338 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71e338 | 65 |
| expr_131 | ExprNode | (unique, 0x10000149, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71e338 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x71e33c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71e33c | 68 |
| expr_137 | ExprNode | (unique, 0x10000151, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71e33c | 69 |
| expr_139 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71e33c | 70 |
| expr_141 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71e340 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | load | 0x71e348 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71e348 | 73 |
| expr_147 | ExprNode | (unique, 0x10000159, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71e348 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71e348 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x71e34c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71e34c | 77 |
| expr_155 | ExprNode | (unique, 0x10000169, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71e34c | 78 |
| expr_157 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71e34c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71e350 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | load | 0x71e358 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71e358 | 82 |
| expr_165 | ExprNode | (unique, 0x10000179, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71e358 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71e358 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x71e35c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71e35c | 86 |
| expr_173 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71e35c | 87 |
| expr_175 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71e35c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x71e360 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | call | 0x71e368 | 90 |
| expr_181 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71e368 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x71e368 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x71e368 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_188 | StmtNode | call | 0x71e378 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (st... | — | — |
| stmt_190 | StmtNode | assignment | 0x71e378 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71e378 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71e378 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4) | — | — |
| stmt_196 | StmtNode | call | 0x71e37c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71e37c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71e37c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71e37c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4) | — | — |
| stmt_204 | StmtNode | call | 0x71e388 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71e388 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x164, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x71e388 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x164, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x71e388 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x164, 4) | — | — |
| stmt_212 | StmtNode | call | 0x71e3a0 | 106 |
| expr_213 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_214 | StmtNode | assignment | 0x71e3a0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x176, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x71e3a0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x176, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x71e3a0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x176, 4) | — | — |
| stmt_220 | StmtNode | call | 0x71e3ac | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | call | 0x71e3d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x328580, 8), (unique, 0x1000029b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x71e3d0 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e1, 8) (const, 0x85cacc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71e3d0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71e3d8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x931680, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71e3dc | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71e3dc | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x71e3dc | 117 |
| expr_235 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_236 | StmtNode | store | 0x71e3e0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71e3e0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000199, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71e3e0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71e3e0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71e3e0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71e3e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71e3e4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71e3e4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71e3e4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71e3e4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x71e3e4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71e3e4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71e3e4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71e3e4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | return | 0x71e3f8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_266 | StmtNode | return | 0x71e3f8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (unique, 0x10000293, 8) | — | — |
| stmt_268 | StmtNode | return | 0x71e3f8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | return | 0x71e3f8 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b3, 8) | — | — |
| stmt_272 | StmtNode | return | 0x71e3f8 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_274 | StmtNode | return | 0x71e3f8 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | return | 0x71e3f8 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_278 | StmtNode | return | 0x71e3f8 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71e3f8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71e3f8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71e3f8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71e3f8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71e3f8 | 144 |
| expr_289 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71e1b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x71e1d0 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x1a6, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x1a6, 4) | inferred |
| 2 | 0x71e1d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x71e21c, 1) |  | (ram, 0x71e21c, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x71e1d8 | (unique, 0x2800, 1) = int_sless((const, 0x385, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x385, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x71e1d8 | if ((unique, 0x2800, 1)) goto (ram, 0x71e26c, 1) |  | (ram, 0x71e26c, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x71e1dc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a6, 4) | inferred |
| 6 | 0x71e1e0 | if ((register, 0x108, 1)) goto (ram, 0x71e2b8, 1) |  | (ram, 0x71e2b8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x71e1e4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 8 | 0x71e1e8 | if ((register, 0x108, 1)) goto (ram, 0x71e3e4, 1) |  | (ram, 0x71e3e4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x71e1f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 10 | 0x71e1f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x71e1f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 12 | 0x71e200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x71e214 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 14 | 0x71e214 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 15 | 0x71e21c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 16 | 0x71e220 | if ((register, 0x108, 1)) goto (ram, 0x71e2f8, 1) |  | (ram, 0x71e2f8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x71e224 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19b, 4) | inferred |
| 18 | 0x71e228 | if ((register, 0x108, 1)) goto (ram, 0x71e3a8, 1) |  | (ram, 0x71e3a8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x71e22c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a5, 4) | inferred |
| 20 | 0x71e230 | if ((register, 0x108, 1)) goto (ram, 0x71e3e4, 1) |  | (ram, 0x71e3e4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x71e238 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 22 | 0x71e25c | (ram, 0x328580, 8)((unique, 0x100002a3, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x100002a3, 8), (const, 0x0, 4), (cons... | inferred |
| 23 | 0x71e25c | (unique, 0x100000d1, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100000d1, 8) | (const, 0x843c84, 8) | inferred |
| 24 | 0x71e25c | (unique, 0x100002a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x71e264 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c170, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c170, 8) | inferred |
| 26 | 0x71e268 | branch((ram, 0x71e3dc, 1)) |  | (ram, 0x71e3dc, 1) | inferred |
| 27 | 0x71e26c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 28 | 0x71e270 | if ((register, 0x108, 1)) goto (ram, 0x71e31c, 1) |  | (ram, 0x71e31c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x71e274 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x389, 4) | inferred |
| 30 | 0x71e278 | if ((register, 0x108, 1)) goto (ram, 0x71e3e4, 1) |  | (ram, 0x71e3e4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x71e280 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 32 | 0x71e288 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x71e288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 34 | 0x71e28c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x71e28c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x71e2b0 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 37 | 0x71e2b0 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 38 | 0x71e2bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 39 | 0x71e2e8 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (const, 0x3e8, 4), (const, 0x1a6, 4), (unique, 0x100000d9, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 40 | 0x71e2e8 | (unique, 0x100000d9, 8) = copy((const, 0x843c90, 8)) | (unique, 0x100000d9, 8) | (const, 0x843c90, 8) | inferred |
| 41 | 0x71e2f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c1e0, 8) | inferred |
| 42 | 0x71e2f4 | branch((ram, 0x71e3dc, 1)) |  | (ram, 0x71e3dc, 1) | inferred |
| 43 | 0x71e2fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 44 | 0x71e314 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 45 | 0x71e31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x71e31c | (unique, 0x10000111, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71e31c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71e31c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71e31c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8) | inferred |
| 50 | 0x71e320 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x71e320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x71e324 | (unique, 0x10000129, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71e324 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 54 | 0x71e324 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71e324 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 56 | 0x71e32c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 57 | 0x71e330 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x71e334 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x71e334 | (unique, 0x3b500, 8) = phi((unique, 0x10000283, 8), (unique, 0x1000028b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000283, 8), (unique, 0x1000028b, 8) | inferred |
| 60 | 0x71e334 | (unique, 0x10000283, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000283, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x71e334 | (unique, 0x1000028b, 8) = copy((unique, 0x100002ab, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100002ab, 8) | inferred |
| 62 | 0x71e334 | (unique, 0x100002ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ab, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x71e338 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 64 | 0x71e338 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 65 | 0x71e338 | (unique, 0x10000149, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71e338 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 67 | 0x71e33c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 68 | 0x71e33c | (unique, 0x10000151, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71e33c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 70 | 0x71e33c | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71e340 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x71e348 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x71e348 | (unique, 0x10000159, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000159, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 74 | 0x71e348 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71e348 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 76 | 0x71e34c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x71e34c | (unique, 0x10000169, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71e34c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71e34c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 80 | 0x71e350 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x71e358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x71e358 | (unique, 0x10000179, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000179, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 83 | 0x71e358 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 84 | 0x71e358 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x71e35c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x71e35c | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71e35c | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 88 | 0x71e35c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 89 | 0x71e360 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x71e368 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 91 | 0x71e368 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 92 | 0x71e368 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 93 | 0x71e368 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 94 | 0x71e378 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffff... | inferred |
| 95 | 0x71e378 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4) | inferred |
| 96 | 0x71e378 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4) | inferred |
| 97 | 0x71e378 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4) | inferred |
| 98 | 0x71e37c | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 99 | 0x71e37c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15e, 4) | inferred |
| 100 | 0x71e37c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15e, 4) | inferred |
| 101 | 0x71e37c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4) | inferred |
| 102 | 0x71e388 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 103 | 0x71e388 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x164, 4) | inferred |
| 104 | 0x71e388 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x164, 4) | inferred |
| 105 | 0x71e388 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x164, 4) | inferred |
| 106 | 0x71e3a0 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 107 | 0x71e3a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x176, 4) | inferred |
| 108 | 0x71e3a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x176, 4) | inferred |
| 109 | 0x71e3a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x176, 4) | inferred |
| 110 | 0x71e3ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 111 | 0x71e3d0 | (ram, 0x328580, 8)((unique, 0x1000029b, 8), (const, 0x0, 4), (const, 0x26, 4), (const, 0x40800000, 4), (const, 0x19b, 4), (unique, 0x100000e1, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x1000029b, 8), (const, 0x0, 4), (cons... | inferred |
| 112 | 0x71e3d0 | (unique, 0x100000e1, 8) = copy((const, 0x85cacc, 8)) | (unique, 0x100000e1, 8) | (const, 0x85cacc, 8) | inferred |
| 113 | 0x71e3d0 | (unique, 0x1000029b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x71e3d8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x931680, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x931680, 8) | inferred |
| 115 | 0x71e3dc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 116 | 0x71e3dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 117 | 0x71e3dc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x71e3e0 | *((unique, 0x1000027b, 8)) = (unique, 0x100002cb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x100002cb, 8) | exact |
| 119 | 0x71e3e0 | (unique, 0x10000199, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71e3e0 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 121 | 0x71e3e0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 122 | 0x71e3e0 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71e3e0 | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x71e3e4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 125 | 0x71e3e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x71e3e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x71e3e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x71e3e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x71e3e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x71e3e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x71e3e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x71e3f8 | return (unique, 0x100002d3, 8) |  | (const, 0x0, 8), (unique, 0x100002d3, 8) | inferred |
| 133 | 0x71e3f8 | return (unique, 0x10000293, 8) |  | (const, 0x0, 8), (unique, 0x10000293, 8) | inferred |
| 134 | 0x71e3f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x71e3f8 | return (unique, 0x100002b3, 8) |  | (const, 0x0, 8), (unique, 0x100002b3, 8) | inferred |
| 136 | 0x71e3f8 | return (unique, 0x100002bb, 8) |  | (const, 0x0, 8), (unique, 0x100002bb, 8) | inferred |
| 137 | 0x71e3f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x71e3f8 | return (unique, 0x100002c3, 8) |  | (const, 0x0, 8), (unique, 0x100002c3, 8) | inferred |
| 139 | 0x71e3f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x71e3f8 | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x71e3f8 | (unique, 0x100002b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x71e3f8 | (unique, 0x100002bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x71e3f8 | (unique, 0x100002c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x71e3f8 | (unique, 0x100002d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x71e1b0\n0x71e1d0"]
    BB1["Block 1\n0x71e21c\n0x71e220"]
    BB2["Block 2\n0x71e2f8\n0x71e3f8"]
    BB3["Block 3\n0x71e224\n0x71e228"]
    BB4["Block 4\n0x71e3a8\n0x71e3d8"]
    BB5["Block 5\n0x71e22c\n0x71e230"]
    BB6["Block 6\n0x71e3e4\n0x71e3f8"]
    BB7["Block 7\n0x71e234\n0x71e268"]
    BB8["Block 8\n0x71e1d4\n0x71e1d8"]
    BB9["Block 9\n0x71e26c\n0x71e270"]
    BB10["Block 10\n0x71e31c\n0x71e334"]
    BB11["Block 11\n0x71e334\n0x71e334"]
    BB12["Block 12\n0x71e334\n0x71e3f8"]
    BB13["Block 13\n0x71e274\n0x71e278"]
    BB14["Block 14\n0x71e27c\n0x71e3f8"]
    BB15["Block 15\n0x71e3e4\n0x71e3f8"]
    BB16["Block 16\n0x71e1dc\n0x71e1e0"]
    BB17["Block 17\n0x71e1e4\n0x71e1e8"]
    BB18["Block 18\n0x71e1ec\n0x71e3f8"]
    BB19["Block 19\n0x71e3e4\n0x71e3f8"]
    BB20["Block 20\n0x71e2b8\n0x71e2f4"]
    BB21["Block 21\n0x71e3dc\n0x71e3f8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB19
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e1b0 | 0x71e1d0 | 0 | 2 |
| 1 | 0x71e21c | 0x71e220 | 1 | 2 |
| 2 | 0x71e2f8 | 0x71e3f8 | 1 | 0 |
| 3 | 0x71e224 | 0x71e228 | 1 | 2 |
| 4 | 0x71e3a8 | 0x71e3d8 | 1 | 1 |
| 5 | 0x71e22c | 0x71e230 | 1 | 2 |
| 6 | 0x71e3e4 | 0x71e3f8 | 1 | 0 |
| 7 | 0x71e234 | 0x71e268 | 1 | 1 |
| 8 | 0x71e1d4 | 0x71e1d8 | 1 | 2 |
| 9 | 0x71e26c | 0x71e270 | 1 | 2 |
| 10 | 0x71e31c | 0x71e334 | 1 | 2 |
| 11 | 0x71e334 | 0x71e334 | 1 | 1 |
| 12 | 0x71e334 | 0x71e3f8 | 2 | 0 |
| 13 | 0x71e274 | 0x71e278 | 1 | 2 |
| 14 | 0x71e27c | 0x71e3f8 | 1 | 0 |
| 15 | 0x71e3e4 | 0x71e3f8 | 1 | 0 |
| 16 | 0x71e1dc | 0x71e1e0 | 1 | 2 |
| 17 | 0x71e1e4 | 0x71e1e8 | 1 | 2 |
| 18 | 0x71e1ec | 0x71e3f8 | 1 | 0 |
| 19 | 0x71e3e4 | 0x71e3f8 | 1 | 0 |
| 20 | 0x71e2b8 | 0x71e2f4 | 1 | 1 |
| 21 | 0x71e3dc | 0x71e3f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x71e1b0\n0x71e1d3"]
    BB1["Block 1\n0x71e1d4\n0x71e1db"]
    BB2["Block 2\n0x71e1dc\n0x71e1e3"]
    BB3["Block 3\n0x71e1e4\n0x71e1eb"]
    BB4["Block 4\n0x71e1ec\n0x71e21b"]
    BB5["Block 5\n0x71e21c\n0x71e223"]
    BB6["Block 6\n0x71e224\n0x71e22b"]
    BB7["Block 7\n0x71e22c\n0x71e233"]
    BB8["Block 8\n0x71e234\n0x71e26b"]
    BB9["Block 9\n0x71e26c\n0x71e273"]
    BB10["Block 10\n0x71e274\n0x71e27b"]
    BB11["Block 11\n0x71e27c\n0x71e2b7"]
    BB12["Block 12\n0x71e2b8\n0x71e2f7"]
    BB13["Block 13\n0x71e2f8\n0x71e31b"]
    BB14["Block 14\n0x71e31c\n0x71e3a7"]
    BB15["Block 15\n0x71e3a8\n0x71e3db"]
    BB16["Block 16\n0x71e3dc\n0x71e3e3"]
    BB17["Block 17\n0x71e3e4\n0x71e3fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71e1b0 | 0x71e1d3 | 9 |
| 1 | 0x71e1d4 | 0x71e1db | 2 |
| 2 | 0x71e1dc | 0x71e1e3 | 2 |
| 3 | 0x71e1e4 | 0x71e1eb | 2 |
| 4 | 0x71e1ec | 0x71e21b | 12 |
| 5 | 0x71e21c | 0x71e223 | 2 |
| 6 | 0x71e224 | 0x71e22b | 2 |
| 7 | 0x71e22c | 0x71e233 | 2 |
| 8 | 0x71e234 | 0x71e26b | 14 |
| 9 | 0x71e26c | 0x71e273 | 2 |
| 10 | 0x71e274 | 0x71e27b | 2 |
| 11 | 0x71e27c | 0x71e2b7 | 15 |
| 12 | 0x71e2b8 | 0x71e2f7 | 16 |
| 13 | 0x71e2f8 | 0x71e31b | 9 |
| 14 | 0x71e31c | 0x71e3a7 | 35 |
| 15 | 0x71e3a8 | 0x71e3db | 13 |
| 16 | 0x71e3dc | 0x71e3e3 | 2 |
| 17 | 0x71e3e4 | 0x71e3fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 13 |
| 13 | 14 |
| 8 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 16 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d3 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000293 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b3 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002bb |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002c3 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    Normalise_callee["Normalise"]
    CreateSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71e1f0` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x71e214` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x71e238` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71e25c` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x71e280` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71e2b0` | No | Yes | CTaskComplexFollowPointRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x71e2bc` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x71e2e8` | No | Yes | CTaskSimpleRunTimedAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x71e2fc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x71e314` | No | Yes | CTaskSimpleStandStill |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71e368` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71e378` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71e37c` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x71e388` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71e3a0` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x71e3ac` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71e3d0` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b18` | — | — | INDIRECTION | No | Yes |
| `0x8f67c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
