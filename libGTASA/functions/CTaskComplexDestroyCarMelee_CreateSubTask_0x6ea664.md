# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea664` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x6ea664` .. `0x6ea87b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9307
DWARF DIE: eb7732
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea664
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9307
   DWARF DIE: eb7732
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexDestroyCarMelee * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexDestroyCarMelee::CreateSubTask
          (CTaskComplexDestroyCarMelee *this,int iSubTaskType,CPed *pPed)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  CTaskComplexGoToPointAndStandStill *this_00;
  CVehicle *pCVar4;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexGoToPointAndStandStill *)0x0;
  if (iSubTaskType < 0x38b) {
    if (iSubTaskType == 0xca) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
      if (this->m_pauseTimer == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_pauseTimer = CTimer::m_snTimeInMilliseconds;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_iMoveState = 0;
      (this_00->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      (this_00->m_vTarget).super_RwV3d.x = 1.4013e-43;
    }
    else if (iSubTaskType == 0x387) {
      this->m_pauseTimer = -1;
      this_00 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,6,&this->m_vecTargetPos,0.25,0.5,false,false);
    }
  }
  else if (iSubTaskType == 0x38b) {
    this->m_pauseTimer = -1;
    this_00 = CTask::operator_new(0x60);
    pCVar4 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    *(CVehicle **)&this_00->m_iMoveState = pCVar4;
    bVar3 = *(byte *)&this_00[1].m_vTarget.super_RwV3d.z;
    (this_00->m_vTarget).super_RwV3d.y = 7.00649e-41;
    (this_00->m_vTarget).super_RwV3d.z = 1.4013e-42;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)&this_00[1].m_vTarget.super_RwV3d.z = bVar3 & 0xf0 | 3;
    *(undefined ***)&this_00[1].m_iMoveState = &PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[1].super_CTaskComplex.super_CTask.m_pParent = 0;
    this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[1].super_CTaskComplex.m_pSubTask + 4) = 0;
    *(undefined8 *)((long)&this_00[1].super_CTaskComplex.super_CTask.m_pParent + 4) = 0;
    *(undefined8 *)&this_00->field_0x30 = 0x4000000000000000;
    this_00->m_fTargetRadius = 1.0;
    this_00->m_fSlowDownDistance = 2.0;
    this_00[1].m_vTarget.super_RwV3d.y = 8.40779e-45;
    if (pCVar4 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_00->m_iMoveState);
    }
  }
  else if (iSubTaskType == 0x516) {
    this_00 = (CTaskComplexGoToPointAndStandStill *)0x0;
    this->m_pauseTimer = -1;
  }
  else if (iSubTaskType == 0x3fb) {
    this->m_pauseTimer = -1;
    this_00 = CTask::operator_new(0x38);
    pCVar4 = this->m_pTargetVehicle;
    fVar1 = this->m_fAttackRange;
    fVar2 = this->m_fAttackAngle;
                    /* Begin: inline void CTaskSimpleFightingControl(CTaskSimpleFightingControl *
                       this, CEntity * pTargetEntity, float fAngle, float fRange) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(undefined1 *)&(this_00->super_CTaskComplex).m_pSubTask = 0;
    *(undefined2 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 2) = 0;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleFightingControl_00933870;
    *(CVehicle **)&this_00->m_iMoveState = pCVar4;
    if (pCVar4 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_00->m_iMoveState);
    }
    (this_00->m_vTarget).super_RwV3d.y = fVar2;
    (this_00->m_vTarget).super_RwV3d.z = fVar1;
    this_00->m_fTargetRadius = 1.0;
    this_00->m_fSlowDownDistance = 0.0;
    *(undefined4 *)&this_00->field_0x30 = 0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea684` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6ea688` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 2 | `0x6ea688` | **CBRANCH** | `` | `(ram, 0x6ea704, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ea68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 4 | `0x6ea690` | **CBRANCH** | `` | `(ram, 0x6ea748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ea694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 6 | `0x6ea698` | **CBRANCH** | `` | `(ram, 0x6ea7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ea69c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fb, 4)` | Integer equality comparison (==) |
| 8 | `0x6ea6a0` | **CBRANCH** | `` | `(ram, 0x6ea864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ea6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x6ea6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ea6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ea6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 13 | `0x6ea6b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ea6b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ea6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ea6b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x6ea6b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x6ea6b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ea6b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ea6c0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004ca, 8)` | Direct function call |
| 21 | `0x6ea6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ea6c0` | **CAST** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x6ea6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6ea6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ea6d0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ea6d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ea6d0` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x6ea6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x6ea6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ea6d4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ea6d4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ea6d4` | **INT_ADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x2, 8)` | Integer addition |
| 33 | `0x6ea6d4` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 34 | `0x6ea6d4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 35 | `0x6ea6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100004ea, 8)` | Store value to memory address |
| 36 | `0x6ea6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6ea6dc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x933870, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ea6dc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ea6dc` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ea6dc` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ea6dc` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 42 | `0x6ea6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 43 | `0x6ea6e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6ea6e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ea6e0` | **CAST** | `(unique, 0x100004f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x6ea6e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6ea6e4` | **CBRANCH** | `` | `(ram, 0x6ea6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6ea6ec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8)` | Direct function call |
| 49 | `0x6ea6ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6ea6ec` | **CAST** | `(unique, 0x100004fa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 51 | `0x6ea6ec` | **CAST** | `(unique, 0x10000502, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x6ea6f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6ea6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 54 | `0x6ea6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 55 | `0x6ea6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6ea6f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6ea6f4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ea6f4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ea6f4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ea6f4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ea6f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ea6f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ea6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 64 | `0x6ea6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6ea6f8` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ea6f8` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ea6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x6ea6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x6ea6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6ea6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ea6fc` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x6ea700` | **BRANCH** | `` | `(ram, 0x6ea864, 1)` | Unconditional jump to target address |
| 73 | `0x6ea704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 74 | `0x6ea708` | **CBRANCH** | `` | `(ram, 0x6ea7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ea70c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 76 | `0x6ea710` | **CBRANCH** | `` | `(ram, 0x6ea864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ea71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 78 | `0x6ea71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6ea71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ea720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 81 | `0x6ea720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6ea724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ea740` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 84 | `0x6ea740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6ea744` | **BRANCH** | `` | `(ram, 0x6ea864, 1)` | Unconditional jump to target address |
| 86 | `0x6ea750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 87 | `0x6ea750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6ea750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ea754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 90 | `0x6ea754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6ea758` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6ea758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ea760` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000045a, 8)` | Direct function call |
| 94 | `0x6ea760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ea760` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ea780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000462, 8)` | Store value to memory address |
| 97 | `0x6ea780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6ea780` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ea780` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ea780` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ea780` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ea780` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 103 | `0x6ea784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 104 | `0x6ea784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ea784` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ea784` | **CAST** | `(unique, 0x1000046a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 107 | `0x6ea78c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 108 | `0x6ea78c` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6ea78c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ea78c` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ea78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ea78c` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 113 | `0x6ea790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0xc350, 4)` | Store value to memory address |
| 114 | `0x6ea790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ea790` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ea790` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ea790` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ea790` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ea790` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ea790` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ea790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 122 | `0x6ea79c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 123 | `0x6ea7a0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 124 | `0x6ea7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 125 | `0x6ea7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6ea7a4` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6ea7a4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ea7a4` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ea7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ea7a4` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 131 | `0x6ea7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 132 | `0x6ea7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ea7b0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ea7b0` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6ea7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ea7b0` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 137 | `0x6ea7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 2)` | Store value to memory address |
| 138 | `0x6ea7b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ea7b4` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6ea7b4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ea7b4` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ea7b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ea7b4` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 144 | `0x6ea7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x6ea7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6ea7b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6ea7b8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ea7b8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ea7b8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ea7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 151 | `0x6ea7bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ea7bc` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ea7bc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ea7bc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000202, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ea7bc` | **INT_ADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Integer addition |
| 156 | `0x6ea7bc` | **CAST** | `(unique, 0x10000492, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 157 | `0x6ea7bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 158 | `0x6ea7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x6ea7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ea7c0` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6ea7c0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ea7c0` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ea7c0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6ea7c0` | **INT_ADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x4, 8)` | Integer addition |
| 165 | `0x6ea7c0` | **CAST** | `(unique, 0x100004a2, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 166 | `0x6ea7c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 167 | `0x6ea7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x400000000000000...` | Store value to memory address |
| 168 | `0x6ea7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 169 | `0x6ea7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ea7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6ea7c4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ea7c4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ea7c4` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ea7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 175 | `0x6ea7c4` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 176 | `0x6ea7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 177 | `0x6ea7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ea7c8` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6ea7c8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6ea7c8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ea7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6ea7cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x6ea7cc` | **CBRANCH** | `` | `(ram, 0x6ea864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6ea7d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100004ba, 8), (unique, 0x100004c2, 8)` | Direct function call |
| 185 | `0x6ea7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ea7d4` | **CAST** | `(unique, 0x100004ba, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 187 | `0x6ea7d4` | **CAST** | `(unique, 0x100004c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 188 | `0x6ea7d8` | **BRANCH** | `` | `(ram, 0x6ea864, 1)` | Unconditional jump to target address |
| 189 | `0x6ea7dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 190 | `0x6ea7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 191 | `0x6ea7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ea7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6ea7e8` | **BRANCH** | `` | `(ram, 0x6ea864, 1)` | Unconditional jump to target address |
| 194 | `0x6ea7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6ea800` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 196 | `0x6ea800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6ea804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6ea80c` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 199 | `0x6ea80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6ea810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6ea814` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 202 | `0x6ea814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ea818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x6ea818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6ea81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 206 | `0x6ea820` | **CBRANCH** | `` | `(ram, 0x6ea834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6ea830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 208 | `0x6ea830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6ea830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6ea834` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6ea838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 212 | `0x6ea838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6ea840` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000442, 8)` | Direct function call |
| 214 | `0x6ea840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6ea840` | **CAST** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x6ea850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 2)` | Store value to memory address |
| 217 | `0x6ea850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6ea850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6ea850` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 220 | `0x6ea854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x6ea854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6ea854` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6ea854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6ea85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x10000452, 8)` | Store value to memory address |
| 225 | `0x6ea85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6ea85c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6ea85c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6ea85c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ea85c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6ea85c` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 231 | `0x6ea860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x64, 4)` | Store value to memory address |
| 232 | `0x6ea860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6ea860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ea860` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6ea860` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6ea864` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 237 | `0x6ea864` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6ea864` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6ea878` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000512, 8)` | Return from current function |
| 240 | `0x6ea878` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x6ea878` | **CAST** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 1234 | 1151 |
| this_00 | (register, 0x4000, 8) | ? | — | 181 | 1220 | 1039 |
| this_00 | (register, 0x4000, 8) | ? | — | 293 | 771 | 478 |
| this_00 | (register, 0x4000, 8) | ? | — | 386 | 1217 | 831 |
| this_00 | (register, 0x4098, 8) | ? | — | 141 | 771 | 630 |
| this_00 | (register, 0x4098, 8) | ? | — | 38 | 771 | 733 |
| this_00 | (register, 0x4098, 8) | ? | — | 169 | 771 | 602 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 183 | 1232 | 1049 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 85 | 1240 | 1155 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 90 | 132 | 42 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 40 | 279 | 239 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 212 | 942 | 730 |
| this | (register, 0x4000, 8) | ? | — | 1103 | 1157 | 54 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 87 | 134 | 47 |
| pPed | (register, 0x4010, 8) | ? | — | 351 | 351 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexDestroyCarMelee * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6ea864 | COPY@0x6ea864 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 80

## Decompiler AST

Nodes: 502 | Edges: 501

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea664 | — |
| block_1 | BlockNode | B1 | 0x6ea704 | — |
| block_2 | BlockNode | B2 | 0x6ea7ec | — |
| block_3 | BlockNode | B3 | 0x6ea824 | — |
| block_4 | BlockNode | B4 | 0x6ea834 | — |
| block_5 | BlockNode | B5 | 0x6ea70c | — |
| block_6 | BlockNode | B6 | 0x6ea714 | — |
| block_7 | BlockNode | B7 | 0x6ea68c | — |
| block_8 | BlockNode | B8 | 0x6ea748 | — |
| block_9 | BlockNode | B9 | 0x6ea7d0 | — |
| block_10 | BlockNode | B10 | 0x6ea694 | — |
| block_11 | BlockNode | B11 | 0x6ea7dc | — |
| block_12 | BlockNode | B12 | 0x6ea69c | — |
| block_13 | BlockNode | B13 | 0x6ea6a4 | — |
| block_14 | BlockNode | B14 | 0x6ea6e8 | — |
| block_15 | BlockNode | B15 | 0x6ea6f0 | — |
| block_16 | BlockNode | B16 | 0x6ea864 | — |
| stmt_0 | StmtNode | assignment | 0x6ea684 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea688 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6ea688 | 2 |
| expr_5 | ExprNode | None (ram, 0x6ea704, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ea68c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ea690 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ea748, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ea694 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6ea698 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ea7dc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea69c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fb, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6ea6a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ea864, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x6ea6ac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ea6ac | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea6ac | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6ea6b0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ea6b0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6ea6b4 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea6b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6ea6b8 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6ea6b8 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ea6b8 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ea6b8 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6ea6c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004ca, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ea6c0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ea6c0 | 22 |
| expr_45 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6ea6d0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea6d0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea6d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ea6d0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ea6d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6ea6d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea6d4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ea6d4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ea6d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ea6d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004da, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea6d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ea6d4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e2, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6ea6dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100004ea, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ea6dc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea6dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x933870, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ea6dc | 38 |
| expr_77 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ea6dc | 39 |
| expr_79 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea6dc | 40 |
| expr_81 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ea6dc | 41 |
| expr_83 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6ea6e0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f2, 8), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ea6e0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ea6e0 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ea6e0 | 45 |
| expr_91 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ea6e4 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6ea6e4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6ea6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6ea6ec | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ea6ec | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ea6ec | 50 |
| expr_101 | ExprNode | (unique, 0x100004fa, 8) (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ea6ec | 51 |
| expr_103 | ExprNode | (unique, 0x10000502, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ea6f0 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6ea6f4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6ea6f4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ea6f4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ea6f4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea6f4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ea6f4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ea6f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ea6f4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ea6f4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea6f4 | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002e2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6ea6f8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ea6f8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea6f8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ea6f8 | 66 |
| expr_133 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6ea6f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | store | 0x6ea6fc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ea6fc | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ea6fc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ea6fc | 71 |
| expr_143 | ExprNode | (unique, 0x1000050a, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6ea700 | 72 |
| expr_145 | ExprNode | None (ram, 0x6ea864, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea704 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6ea708 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ea7ec, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ea70c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6ea710 | 76 |
| expr_153 | ExprNode | None (ram, 0x6ea864, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | store | 0x6ea71c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ea71c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ea71c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6ea720 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea720 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ea724 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6ea740 | 83 |
| expr_167 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_168 | StmtNode | assignment | 0x6ea740 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6ea744 | 85 |
| expr_171 | ExprNode | None (ram, 0x6ea864, 1) | — | — |
| stmt_172 | StmtNode | store | 0x6ea750 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ea750 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea750 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6ea754 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea754 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6ea758 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ea758 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6ea760 | 93 |
| expr_187 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000045a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ea760 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ea760 | 95 |
| expr_191 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x6ea780 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000462, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ea780 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea780 | 98 |
| expr_197 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ea780 | 99 |
| expr_199 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ea780 | 100 |
| expr_201 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ea780 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ea780 | 102 |
| expr_205 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6ea784 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046a, 8), (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ea784 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ea784 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ea784 | 106 |
| expr_213 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6ea78c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ea78c | 108 |
| expr_217 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ea78c | 109 |
| expr_219 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ea78c | 110 |
| expr_221 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ea78c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fa, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ea78c | 112 |
| expr_225 | ExprNode | (unique, 0x10000472, 8) (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6ea790 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0xc350, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ea790 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ea790 | 115 |
| expr_231 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ea790 | 116 |
| expr_233 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ea790 | 117 |
| expr_235 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ea790 | 118 |
| expr_237 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ea790 | 119 |
| expr_239 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ea790 | 120 |
| expr_241 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6ea790 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3e8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ea79c | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ea7a0 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_248 | StmtNode | store | 0x6ea7a4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x59b00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ea7a4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ea7a4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ea7a4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ea7a4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ea7a4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ea7a4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000047a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6ea7b0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ea7b0 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ea7b0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ea7b0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ea7b0 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ea7b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000482, 8) (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6ea7b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ea7b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ea7b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ea7b4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ea7b4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ea7b4 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032a, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ea7b4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000048a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6ea7b8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ea7b8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ea7b8 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ea7b8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ea7b8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ea7b8 | 149 |
| expr_299 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6ea7bc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ea7bc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ea7bc | 152 |
| expr_305 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ea7bc | 153 |
| expr_307 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ea7bc | 154 |
| expr_309 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000202, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ea7bc | 155 |
| expr_311 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ea7bc | 156 |
| expr_313 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000342, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ea7bc | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049a, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6ea7c0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ea7c0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ea7c0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ea7c0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ea7c0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ea7c0 | 163 |
| expr_327 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ea7c0 | 164 |
| expr_329 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ea7c0 | 165 |
| expr_331 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ea7c0 | 166 |
| expr_333 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6ea7c4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6ea7c4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x3f800000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ea7c4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ea7c4 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ea7c4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ea7c4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000432, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ea7c4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_348 | StmtNode | store | 0x6ea7c4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x40000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ea7c4 | 175 |
| expr_351 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_352 | StmtNode | store | 0x6ea7c8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ea7c8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ea7c8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ea7c8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ea7c8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ea7c8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ea7cc | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6ea7cc | 183 |
| expr_367 | ExprNode | None (ram, 0x6ea864, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6ea7d4 | 184 |
| expr_369 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ea7d4 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ea7d4 | 186 |
| expr_373 | ExprNode | (unique, 0x100004ba, 8) (register, 0x40a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ea7d4 | 187 |
| expr_375 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6ea7d8 | 188 |
| expr_377 | ExprNode | None (ram, 0x6ea864, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ea7dc | 189 |
| expr_379 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x6ea7e4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ea7e4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ea7e4 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6ea7e8 | 193 |
| expr_387 | ExprNode | None (ram, 0x6ea864, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ea7f0 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6ea800 | 195 |
| expr_391 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_392 | StmtNode | assignment | 0x6ea800 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ea804 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_396 | StmtNode | call | 0x6ea80c | 198 |
| expr_397 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ea80c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ea810 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x6ea814 | 201 |
| expr_403 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ea814 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_406 | StmtNode | load | 0x6ea818 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ea818 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ea81c | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x6ea820 | 206 |
| expr_413 | ExprNode | None (ram, 0x6ea834, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | store | 0x6ea830 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ea830 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ea830 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ea834 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | call | 0x6ea838 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ea838 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x182, 4) | — | — |
| stmt_426 | StmtNode | call | 0x6ea840 | 213 |
| expr_427 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000442, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ea840 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ea840 | 215 |
| expr_431 | ExprNode | (unique, 0x10000442, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6ea850 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ea850 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ea850 | 218 |
| expr_437 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ea850 | 219 |
| expr_439 | ExprNode | (unique, 0x1000044a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_440 | StmtNode | store | 0x6ea854 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ea854 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ea854 | 222 |
| expr_445 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ea854 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | store | 0x6ea85c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x10000452, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ea85c | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ea85c | 226 |
| expr_453 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ea85c | 227 |
| expr_455 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ea85c | 228 |
| expr_457 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ea85c | 229 |
| expr_459 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ea85c | 230 |
| expr_461 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_462 | StmtNode | store | 0x6ea860 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x64, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6ea860 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ea860 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6ea860 | 234 |
| expr_469 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6ea860 | 235 |
| expr_471 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6ea864 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6ea864 | 237 |
| expr_475 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_476 | StmtNode | assignment | 0x6ea864 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_478 | StmtNode | return | 0x6ea878 | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8), (unique, 0x10000512, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6ea878 | 240 |
| expr_481 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea684 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6ea688 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x38b, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 2 | 0x6ea688 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ea704, 1) |  | (ram, 0x6ea704, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x6ea68c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 4 | 0x6ea690 | if ((register, 0x108, 1)) goto (ram, 0x6ea748, 1) |  | (ram, 0x6ea748, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ea694 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 6 | 0x6ea698 | if ((register, 0x108, 1)) goto (ram, 0x6ea7dc, 1) |  | (ram, 0x6ea7dc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6ea69c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3fb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fb, 4) | inferred |
| 8 | 0x6ea6a0 | if ((register, 0x108, 1)) goto (ram, 0x6ea864, 1) |  | (ram, 0x6ea864, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ea6ac | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x6ea6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 11 | 0x6ea6ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x6ea6b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6ea6b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 14 | 0x6ea6b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ea6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6ea6b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x6ea6b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x6ea6b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 19 | 0x6ea6b8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x6ea6c0 | (ram, 0x32b7f0, 8)((unique, 0x100004ca, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004ca, 8) | inferred |
| 21 | 0x6ea6c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 22 | 0x6ea6c0 | (unique, 0x100004ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6ea6d0 | *((unique, 0x100004d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1) | exact |
| 24 | 0x6ea6d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 25 | 0x6ea6d0 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ea6d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ea6d0 | (unique, 0x100004d2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004d2, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x6ea6d4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 29 | 0x6ea6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 30 | 0x6ea6d4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ea6d4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x10, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6ea6d4 | (unique, 0x100004e2, 8) = (unique, 0x100004da, 8) + (const, 0x2, 8) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x2, 8) | exact |
| 33 | 0x6ea6d4 | (unique, 0x100004da, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x100004da, 8) | (unique, 0x100002ba, 8) | inferred |
| 34 | 0x6ea6d4 | (unique, 0xbe00, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e2, 8) | inferred |
| 35 | 0x6ea6dc | *((unique, 0x1000038a, 8)) = (unique, 0x100004ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100004ea, 8) | exact |
| 36 | 0x6ea6dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 37 | 0x6ea6dc | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x933870, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x933870, 8) | inferred |
| 38 | 0x6ea6dc | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ea6dc | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ea6dc | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ea6dc | (unique, 0x100004ea, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100000c2, 8) | inferred |
| 42 | 0x6ea6e0 | *((unique, 0x100004f2, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f2, 8), (register, 0x40a8, 8) | exact |
| 43 | 0x6ea6e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 44 | 0x6ea6e0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6ea6e0 | (unique, 0x100004f2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004f2, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x6ea6e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ea6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ea6f0, 1) |  | (ram, 0x6ea6f0, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6ea6ec | (ram, 0x325aa0, 8)((unique, 0x100004fa, 8), (unique, 0x10000502, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | inferred |
| 49 | 0x6ea6ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x6ea6ec | (unique, 0x100004fa, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004fa, 8) | (register, 0x40a8, 8) | inferred |
| 51 | 0x6ea6ec | (unique, 0x10000502, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000502, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x6ea6f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x6ea6f4 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 54 | 0x6ea6f4 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 55 | 0x6ea6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 56 | 0x6ea6f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 57 | 0x6ea6f4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x6ea6f4 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x6ea6f4 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6ea6f4 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ea6f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6ea6f4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ea6f8 | *((unique, 0x100003f2, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x3f800000, 4) | exact |
| 64 | 0x6ea6f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 65 | 0x6ea6f8 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x6ea6f8 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x6ea6f8 | *((unique, 0x100003fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x0, 4) | exact |
| 68 | 0x6ea6fc | *((unique, 0x1000050a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 4) | exact |
| 69 | 0x6ea6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 70 | 0x6ea6fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6ea6fc | (unique, 0x1000050a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000050a, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x6ea700 | branch((ram, 0x6ea864, 1)) |  | (ram, 0x6ea864, 1) | inferred |
| 73 | 0x6ea704 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 74 | 0x6ea708 | if ((register, 0x108, 1)) goto (ram, 0x6ea7ec, 1) |  | (ram, 0x6ea7ec, 1), (register, 0x108, 1) | inferred |
| 75 | 0x6ea70c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 76 | 0x6ea710 | if ((register, 0x108, 1)) goto (ram, 0x6ea864, 1) |  | (ram, 0x6ea864, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6ea71c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 78 | 0x6ea71c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 79 | 0x6ea71c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 80 | 0x6ea720 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 81 | 0x6ea720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 82 | 0x6ea724 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x6ea740 | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3e800000, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 84 | 0x6ea740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 85 | 0x6ea744 | branch((ram, 0x6ea864, 1)) |  | (ram, 0x6ea864, 1) | inferred |
| 86 | 0x6ea750 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 87 | 0x6ea750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 88 | 0x6ea750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 89 | 0x6ea754 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 90 | 0x6ea754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 91 | 0x6ea758 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6ea758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6ea760 | (ram, 0x329ba0, 8)((unique, 0x1000045a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000045a, 8) | inferred |
| 94 | 0x6ea760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 95 | 0x6ea760 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x6ea780 | *((unique, 0x100003a2, 8)) = (unique, 0x10000462, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (unique, 0x10000462, 8) | exact |
| 97 | 0x6ea780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 98 | 0x6ea780 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 99 | 0x6ea780 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6ea780 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6ea780 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6ea780 | (unique, 0x10000462, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x10000462, 8) | (unique, 0x100000aa, 8) | inferred |
| 103 | 0x6ea784 | *((unique, 0x1000046a, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (register, 0x40a0, 8) | exact |
| 104 | 0x6ea784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 105 | 0x6ea784 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6ea784 | (unique, 0x1000046a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046a, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x6ea78c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 108 | 0x6ea78c | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 109 | 0x6ea78c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x1c, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x6ea78c | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6ea78c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6ea78c | (unique, 0x10000472, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000472, 8) | (unique, 0xbc00, 8) | inferred |
| 113 | 0x6ea790 | *((unique, 0x10000412, 8)) = (const, 0xc350, 4) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0xc350, 4) | exact |
| 114 | 0x6ea790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 115 | 0x6ea790 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 116 | 0x6ea790 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6ea790 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x4, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | inferred |
| 118 | 0x6ea790 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 119 | 0x6ea790 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6ea790 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6ea790 | *((unique, 0x1000042a, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3e8, 4) | exact |
| 122 | 0x6ea79c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 123 | 0x6ea7a0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 124 | 0x6ea7a4 | *((unique, 0x1000047a, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (unique, 0x59b00, 1) | exact |
| 125 | 0x6ea7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 126 | 0x6ea7a4 | (unique, 0x100001aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 127 | 0x6ea7a4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x1c, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x6ea7a4 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ea7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6ea7a4 | (unique, 0x1000047a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000047a, 8) | (unique, 0xbc00, 8) | inferred |
| 131 | 0x6ea7b0 | *((unique, 0x10000482, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x100000b2, 8) | exact |
| 132 | 0x6ea7b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 133 | 0x6ea7b0 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 134 | 0x6ea7b0 | (unique, 0x100001c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 135 | 0x6ea7b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6ea7b0 | (unique, 0x10000482, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000482, 8) | (unique, 0xc200, 8) | inferred |
| 137 | 0x6ea7b4 | *((unique, 0x1000048a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 2) | exact |
| 138 | 0x6ea7b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 139 | 0x6ea7b4 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 140 | 0x6ea7b4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6ea7b4 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6ea7b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6ea7b4 | (unique, 0x1000048a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000048a, 8) | (unique, 0xbe00, 8) | inferred |
| 144 | 0x6ea7b8 | *((unique, 0x100003ca, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x0, 8) | exact |
| 145 | 0x6ea7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 146 | 0x6ea7b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 147 | 0x6ea7b8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ea7b8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6ea7b8 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6ea7bc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 151 | 0x6ea7bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 152 | 0x6ea7bc | (unique, 0x100001fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 153 | 0x6ea7bc | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6ea7bc | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x10, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000202, 8), (const, 0x10, 8) | inferred |
| 155 | 0x6ea7bc | (unique, 0x1000049a, 8) = (unique, 0x10000492, 8) + (const, 0x4, 8) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | exact |
| 156 | 0x6ea7bc | (unique, 0x10000492, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000342, 8) | inferred |
| 157 | 0x6ea7bc | (unique, 0xbe00, 8) = cast((unique, 0x1000049a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049a, 8) | inferred |
| 158 | 0x6ea7c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 159 | 0x6ea7c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 160 | 0x6ea7c0 | (unique, 0x10000212, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 161 | 0x6ea7c0 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6ea7c0 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6ea7c0 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 164 | 0x6ea7c0 | (unique, 0x100004aa, 8) = (unique, 0x100004a2, 8) + (const, 0x4, 8) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x4, 8) | exact |
| 165 | 0x6ea7c0 | (unique, 0x100004a2, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100003d2, 8) | inferred |
| 166 | 0x6ea7c0 | (unique, 0xcb00, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004aa, 8) | inferred |
| 167 | 0x6ea7c4 | *((unique, 0x100004b2, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x4000000000000... | exact |
| 168 | 0x6ea7c4 | *((unique, 0x10000432, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x3f800000, 4) | exact |
| 169 | 0x6ea7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 170 | 0x6ea7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 171 | 0x6ea7c4 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x6ea7c4 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6ea7c4 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 174 | 0x6ea7c4 | *((unique, 0x1000043a, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x40000000, 4) | exact |
| 175 | 0x6ea7c4 | (unique, 0x100004b2, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000007d, 8) | inferred |
| 176 | 0x6ea7c8 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 177 | 0x6ea7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 178 | 0x6ea7c8 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 179 | 0x6ea7c8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x1c, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x6ea7c8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6ea7c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6ea7cc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6ea7cc | if ((unique, 0x31600, 1)) goto (ram, 0x6ea864, 1) |  | (ram, 0x6ea864, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x6ea7d4 | (ram, 0x325aa0, 8)((unique, 0x100004ba, 8), (unique, 0x100004c2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | inferred |
| 185 | 0x6ea7d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 186 | 0x6ea7d4 | (unique, 0x100004ba, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004ba, 8) | (register, 0x40a0, 8) | inferred |
| 187 | 0x6ea7d4 | (unique, 0x100004c2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004c2, 8) | (register, 0x4008, 8) | inferred |
| 188 | 0x6ea7d8 | branch((ram, 0x6ea864, 1)) |  | (ram, 0x6ea864, 1) | inferred |
| 189 | 0x6ea7dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 190 | 0x6ea7e4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 191 | 0x6ea7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 192 | 0x6ea7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 193 | 0x6ea7e8 | branch((ram, 0x6ea864, 1)) |  | (ram, 0x6ea864, 1) | inferred |
| 194 | 0x6ea7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 195 | 0x6ea800 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 196 | 0x6ea800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 197 | 0x6ea804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 198 | 0x6ea80c | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 199 | 0x6ea80c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 200 | 0x6ea810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 201 | 0x6ea814 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x6ea814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 203 | 0x6ea818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x6ea818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 205 | 0x6ea81c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 206 | 0x6ea820 | if ((register, 0x108, 1)) goto (ram, 0x6ea834, 1) |  | (ram, 0x6ea834, 1), (register, 0x108, 1) | inferred |
| 207 | 0x6ea830 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 208 | 0x6ea830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 209 | 0x6ea830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 210 | 0x6ea834 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x6ea838 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 212 | 0x6ea838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 213 | 0x6ea840 | (ram, 0x32b7f0, 8)((unique, 0x10000442, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000442, 8) | inferred |
| 214 | 0x6ea840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 215 | 0x6ea840 | (unique, 0x10000442, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000442, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x6ea850 | *((unique, 0x1000044a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 2) | exact |
| 217 | 0x6ea850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 218 | 0x6ea850 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 219 | 0x6ea850 | (unique, 0x1000044a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000044a, 8) | (unique, 0xbe00, 8) | inferred |
| 220 | 0x6ea854 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 221 | 0x6ea854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 222 | 0x6ea854 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6ea854 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x10, 8) | inferred |
| 224 | 0x6ea85c | *((unique, 0x100003ea, 8)) = (unique, 0x10000452, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (unique, 0x10000452, 8) | exact |
| 225 | 0x6ea85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 226 | 0x6ea85c | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 227 | 0x6ea85c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6ea85c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6ea85c | (unique, 0x100003ea, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6ea85c | (unique, 0x10000452, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000452, 8) | (unique, 0x100000ba, 8) | inferred |
| 231 | 0x6ea860 | *((unique, 0x10000382, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x64, 4) | exact |
| 232 | 0x6ea860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 233 | 0x6ea860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 234 | 0x6ea860 | (unique, 0x100002aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6ea860 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6ea864 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 237 | 0x6ea864 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 238 | 0x6ea864 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 239 | 0x6ea878 | return (unique, 0x10000512, 8) |  | (const, 0x0, 8), (unique, 0x10000512, 8) | inferred |
| 240 | 0x6ea878 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x6ea878 | (unique, 0x10000512, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea664\n0x6ea688"]
    BB1["Block 1\n0x6ea704\n0x6ea708"]
    BB2["Block 2\n0x6ea7ec\n0x6ea820"]
    BB3["Block 3\n0x6ea824\n0x6ea830"]
    BB4["Block 4\n0x6ea834\n0x6ea860"]
    BB5["Block 5\n0x6ea70c\n0x6ea710"]
    BB6["Block 6\n0x6ea714\n0x6ea744"]
    BB7["Block 7\n0x6ea68c\n0x6ea690"]
    BB8["Block 8\n0x6ea748\n0x6ea7cc"]
    BB9["Block 9\n0x6ea7d0\n0x6ea7d8"]
    BB10["Block 10\n0x6ea694\n0x6ea698"]
    BB11["Block 11\n0x6ea7dc\n0x6ea7e8"]
    BB12["Block 12\n0x6ea69c\n0x6ea6a0"]
    BB13["Block 13\n0x6ea6a4\n0x6ea6e4"]
    BB14["Block 14\n0x6ea6e8\n0x6ea6ec"]
    BB15["Block 15\n0x6ea6f0\n0x6ea700"]
    BB16["Block 16\n0x6ea864\n0x6ea878"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea664 | 0x6ea688 | 0 | 2 |
| 1 | 0x6ea704 | 0x6ea708 | 1 | 2 |
| 2 | 0x6ea7ec | 0x6ea820 | 1 | 2 |
| 3 | 0x6ea824 | 0x6ea830 | 1 | 1 |
| 4 | 0x6ea834 | 0x6ea860 | 2 | 1 |
| 5 | 0x6ea70c | 0x6ea710 | 1 | 2 |
| 6 | 0x6ea714 | 0x6ea744 | 1 | 1 |
| 7 | 0x6ea68c | 0x6ea690 | 1 | 2 |
| 8 | 0x6ea748 | 0x6ea7cc | 1 | 2 |
| 9 | 0x6ea7d0 | 0x6ea7d8 | 1 | 1 |
| 10 | 0x6ea694 | 0x6ea698 | 1 | 2 |
| 11 | 0x6ea7dc | 0x6ea7e8 | 1 | 1 |
| 12 | 0x6ea69c | 0x6ea6a0 | 1 | 2 |
| 13 | 0x6ea6a4 | 0x6ea6e4 | 1 | 2 |
| 14 | 0x6ea6e8 | 0x6ea6ec | 1 | 1 |
| 15 | 0x6ea6f0 | 0x6ea700 | 2 | 1 |
| 16 | 0x6ea864 | 0x6ea878 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea664\n0x6ea68b"]
    BB1["Block 1\n0x6ea68c\n0x6ea693"]
    BB2["Block 2\n0x6ea694\n0x6ea69b"]
    BB3["Block 3\n0x6ea69c\n0x6ea6a3"]
    BB4["Block 4\n0x6ea6a4\n0x6ea6e7"]
    BB5["Block 5\n0x6ea6e8\n0x6ea6ef"]
    BB6["Block 6\n0x6ea6f0\n0x6ea703"]
    BB7["Block 7\n0x6ea704\n0x6ea70b"]
    BB8["Block 8\n0x6ea70c\n0x6ea713"]
    BB9["Block 9\n0x6ea714\n0x6ea747"]
    BB10["Block 10\n0x6ea748\n0x6ea7cf"]
    BB11["Block 11\n0x6ea7d0\n0x6ea7db"]
    BB12["Block 12\n0x6ea7dc\n0x6ea7eb"]
    BB13["Block 13\n0x6ea7ec\n0x6ea823"]
    BB14["Block 14\n0x6ea824\n0x6ea833"]
    BB15["Block 15\n0x6ea834\n0x6ea863"]
    BB16["Block 16\n0x6ea864\n0x6ea87b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea664 | 0x6ea68b | 10 |
| 1 | 0x6ea68c | 0x6ea693 | 2 |
| 2 | 0x6ea694 | 0x6ea69b | 2 |
| 3 | 0x6ea69c | 0x6ea6a3 | 2 |
| 4 | 0x6ea6a4 | 0x6ea6e7 | 17 |
| 5 | 0x6ea6e8 | 0x6ea6ef | 2 |
| 6 | 0x6ea6f0 | 0x6ea703 | 5 |
| 7 | 0x6ea704 | 0x6ea70b | 2 |
| 8 | 0x6ea70c | 0x6ea713 | 2 |
| 9 | 0x6ea714 | 0x6ea747 | 13 |
| 10 | 0x6ea748 | 0x6ea7cf | 34 |
| 11 | 0x6ea7d0 | 0x6ea7db | 3 |
| 12 | 0x6ea7dc | 0x6ea7eb | 4 |
| 13 | 0x6ea7ec | 0x6ea823 | 14 |
| 14 | 0x6ea824 | 0x6ea833 | 4 |
| 15 | 0x6ea834 | 0x6ea863 | 12 |
| 16 | 0x6ea864 | 0x6ea87b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexDestroyCarMelee * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004d2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x100004f2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003f2, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003a2, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0x10000412, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| global_write | addr: (unique, 0x10000482, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100004b2, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ea6b0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ea6c0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ea6ec` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ea720` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x6ea740` | No | Yes | CTaskComplexGoToPointAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6ea754` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ea760` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ea7d4` | No | Yes | RegisterReference |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ea800` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6ea80c` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6ea814` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6ea838` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ea840` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f138` | — | — | INDIRECTION | No | Yes |
| `0x8ec060` | — | — | DATA | No | Yes |
| `0x6ea5c0` | CTaskComplexDestroyCarMelee::CreateFirstSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
