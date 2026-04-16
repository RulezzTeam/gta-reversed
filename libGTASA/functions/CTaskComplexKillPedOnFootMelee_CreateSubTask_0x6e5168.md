# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5168` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x6e5168` .. `0x6e53ef` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6540
DWARF DIE: eb2023
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e5168
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 * TYPE: float | float
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6540
   DWARF DIE: eb2023
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedOnFootMelee * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootMelee::CreateSubTask
          (CTaskComplexKillPedOnFootMelee *this,int iSubTaskType,CPed *pPed)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CTaskSimpleShakeFist *this_01;
  CTaskComplexSequence *this_02;
  CPed *pCVar4;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskComplexSequence *)0x0;
  if (iSubTaskType < 0x38b) {
    if (iSubTaskType == 0xca) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
      if (this->m_pauseTimer == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_pauseTimer = CTimer::m_snTimeInMilliseconds;
      }
      this_02 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_02);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_02->m_iProgress = 0;
      (this_02->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      (this_02->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)&this_02->field_0x1c = 100;
    }
    else if (iSubTaskType == 0xcb) {
      this->m_pauseTimer = -1;
      this_02 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_02,2000,false,false,8.0);
    }
    else if (iSubTaskType == 0xf4) {
      this->m_pauseTimer = -1;
      this_02 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(this_02);
      this_00 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_00,(CEntity *)this->m_pTargetPed,0.5,0.2);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_00);
      this_01 = CTask::operator_new(0x20);
      CTaskSimpleShakeFist::CTaskSimpleShakeFist(this_01);
      CTaskComplexSequence::AddTask(this_02,(CTask *)this_01);
    }
  }
  else if (iSubTaskType == 0x38b) {
    this->m_pauseTimer = -1;
    this_02 = CTask::operator_new(0x60);
    pCVar4 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    *(CPed **)&this_02->m_iProgress = pCVar4;
    bVar3 = *(byte *)((long)this_02->m_tasks + 0x3c);
    this_02->m_tasks[0] = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)this_02->m_tasks + 0x3c) = bVar3 & 0xf0 | 3;
    this_02->m_tasks[6] = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)(this_02->m_tasks + 4) = 0;
    this_02->m_tasks[3] = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)this_02->m_tasks + 0x2c) = 0;
    *(undefined8 *)((long)this_02->m_tasks + 0x24) = 0;
    this_02->m_tasks[2] = (CTask *)0x4000000000000000;
    this_02->m_tasks[1] = (CTask *)0x400000003f800000;
    *(undefined4 *)(this_02->m_tasks + 7) = 6;
    if (pCVar4 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_02->m_iProgress);
    }
  }
  else if (iSubTaskType == 0x516) {
    this_02 = (CTaskComplexSequence *)0x0;
    this->m_pauseTimer = -1;
  }
  else if (iSubTaskType == 0x3fb) {
    this->m_pauseTimer = -1;
    this_02 = CTask::operator_new(0x38);
    pCVar4 = this->m_pTargetPed;
    fVar1 = this->m_fAttackRange;
    fVar2 = this->m_fAttackAngle;
                    /* Begin: inline void CTaskSimpleFightingControl(CTaskSimpleFightingControl *
                       this, CEntity * pTargetEntity, float fAngle, float fRange) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_02);
    *(undefined1 *)&(this_02->super_CTaskComplex).m_pSubTask = 0;
    *(undefined2 *)((long)&(this_02->super_CTaskComplex).m_pSubTask + 2) = 0;
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleFightingControl_00933870;
    *(CPed **)&this_02->m_iProgress = pCVar4;
    if (pCVar4 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)&this_02->m_iProgress);
    }
    *(float *)this_02->m_tasks = fVar2;
    *(float *)((long)this_02->m_tasks + 4) = fVar1;
    this_02->m_tasks[1] = (CTask *)0x3f800000;
    *(undefined4 *)(this_02->m_tasks + 2) = 0;
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5188` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6e518c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 2 | `0x6e518c` | **CBRANCH** | `` | `(ram, 0x6e5218, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6e5190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 4 | `0x6e5194` | **CBRANCH** | `` | `(ram, 0x6e5290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e5198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 6 | `0x6e519c` | **CBRANCH** | `` | `(ram, 0x6e530c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6e51a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 8 | `0x6e51a4` | **CBRANCH** | `` | `(ram, 0x6e53d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6e51b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x6e51b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e51b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e51b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 13 | `0x6e51b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e51bc` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6e51bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e51c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 17 | `0x6e51c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e51d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6e51d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e51e8` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000046e, 8), (...` | Direct function call |
| 21 | `0x6e51e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6e51e8` | **CAST** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x6e51f4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000476, 8)` | Direct function call |
| 24 | `0x6e51f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6e51f4` | **CAST** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6e51fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 27 | `0x6e51fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e5204` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x6e5204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e5210` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000047e, 8)` | Direct function call |
| 31 | `0x6e5210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e5210` | **CAST** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x6e5214` | **BRANCH** | `` | `(ram, 0x6e53d8, 1)` | Unconditional jump to target address |
| 34 | `0x6e5218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 35 | `0x6e521c` | **CBRANCH** | `` | `(ram, 0x6e5338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e5220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 37 | `0x6e5224` | **CBRANCH** | `` | `(ram, 0x6e53cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6e5228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fb, 4)` | Integer equality comparison (==) |
| 39 | `0x6e522c` | **CBRANCH** | `` | `(ram, 0x6e53d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6e5238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 41 | `0x6e5238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6e5238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e523c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 44 | `0x6e523c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e5240` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6e5240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e5244` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x6e5244` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 49 | `0x6e5244` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e5244` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e524c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003e6, 8)` | Direct function call |
| 52 | `0x6e524c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6e524c` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x6e525c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x6e525c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6e525c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e525c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e525c` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 59 | `0x6e5260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x6e5260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6e5260` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e5260` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000156, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e5260` | **INT_ADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x2, 8)` | Integer addition |
| 64 | `0x6e5260` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 65 | `0x6e5260` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 66 | `0x6e5268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000406, 8)` | Store value to memory address |
| 67 | `0x6e5268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e5268` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x933870, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e5268` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e5268` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e5268` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e5268` | **CAST** | `(unique, 0x10000406, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 73 | `0x6e526c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 74 | `0x6e526c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6e526c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e526c` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x6e5270` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6e5270` | **CBRANCH** | `` | `(ram, 0x6e527c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6e5278` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000416, 8), (unique, 0x1000041e, 8)` | Direct function call |
| 80 | `0x6e5278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6e5278` | **CAST** | `(unique, 0x10000416, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 82 | `0x6e5278` | **CAST** | `(unique, 0x1000041e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x6e527c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6e5280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 85 | `0x6e5280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 86 | `0x6e5280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6e5280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e5280` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e5280` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e5280` | **INT_ADD** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x6e5280` | **CAST** | `(unique, 0x10000426, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 92 | `0x6e5280` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 93 | `0x6e5280` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 94 | `0x6e5284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 95 | `0x6e5284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6e5284` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e5284` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6e5288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x6e5288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6e5288` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e5288` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6e5288` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x6e528c` | **BRANCH** | `` | `(ram, 0x6e53d8, 1)` | Unconditional jump to target address |
| 104 | `0x6e5294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e52a4` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 106 | `0x6e52a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6e52a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e52b0` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 109 | `0x6e52b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6e52b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e52b8` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 112 | `0x6e52b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6e52bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x6e52bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6e52c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 116 | `0x6e52c4` | **CBRANCH** | `` | `(ram, 0x6e52d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6e52d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 118 | `0x6e52d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6e52d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e52d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6e52dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 122 | `0x6e52dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6e52e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000446, 8)` | Direct function call |
| 124 | `0x6e52e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6e52e4` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x6e52f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x6e52f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6e52f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e52f4` | **CAST** | `(unique, 0x1000044e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 130 | `0x6e52f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x6e52f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6e52f8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e52f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e5300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000456, 8)` | Store value to memory address |
| 135 | `0x6e5300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6e5300` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e5300` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e5300` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e5300` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e5300` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 141 | `0x6e5304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x64, 4)` | Store value to memory address |
| 142 | `0x6e5304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6e5304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e5304` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 145 | `0x6e5308` | **BRANCH** | `` | `(ram, 0x6e53d8, 1)` | Unconditional jump to target address |
| 146 | `0x6e5314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 147 | `0x6e5314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6e5314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e5318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 150 | `0x6e5318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6e5330` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000466, 8), (const, 0x7d0, 4), (cons...` | Direct function call |
| 152 | `0x6e5330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6e5330` | **CAST** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x6e5334` | **BRANCH** | `` | `(ram, 0x6e53d8, 1)` | Unconditional jump to target address |
| 155 | `0x6e5340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 156 | `0x6e5340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6e5340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e5344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 159 | `0x6e5344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6e5348` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x6e5348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6e5350` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000366, 8)` | Direct function call |
| 163 | `0x6e5350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6e5350` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e5370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x1000036e, 8)` | Store value to memory address |
| 166 | `0x6e5370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6e5370` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e5370` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e5370` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e5370` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e5370` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 172 | `0x6e5374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 173 | `0x6e5374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6e5374` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e5374` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 176 | `0x6e537c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x6e537c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e537c` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x3c, 8)` | Integer addition |
| 179 | `0x6e537c` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 180 | `0x6e537c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 181 | `0x6e5380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 182 | `0x6e5380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6e5380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e538c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 185 | `0x6e5390` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 186 | `0x6e5394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 187 | `0x6e5394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6e5394` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e5394` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x3c, 8)` | Integer addition |
| 190 | `0x6e5394` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 191 | `0x6e5394` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 192 | `0x6e53a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8)` | Store value to memory address |
| 193 | `0x6e53a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e53a0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e53a0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e53a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x6e53a0` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 198 | `0x6e53a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 2)` | Store value to memory address |
| 199 | `0x6e53a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6e53a4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e53a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6e53a4` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 203 | `0x6e53a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 204 | `0x6e53a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6e53a8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e53a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6e53ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 208 | `0x6e53ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6e53ac` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e53ac` | **INT_ADD** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x2c, 8)` | Integer addition |
| 211 | `0x6e53ac` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 212 | `0x6e53ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 213 | `0x6e53b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 214 | `0x6e53b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6e53b0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e53b0` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x24, 8)` | Integer addition |
| 217 | `0x6e53b0` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 218 | `0x6e53b0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 219 | `0x6e53b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x400000000000000...` | Store value to memory address |
| 220 | `0x6e53b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 221 | `0x6e53b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6e53b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6e53b4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e53b4` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6e53b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x6e53b4` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6e53b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x6, 4)` | Store value to memory address |
| 228 | `0x6e53b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6e53b8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e53b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6e53b8` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x6e53bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x6e53bc` | **CBRANCH** | `` | `(ram, 0x6e53d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x6e53c4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003d6, 8), (unique, 0x100003de, 8)` | Direct function call |
| 235 | `0x6e53c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6e53c4` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 237 | `0x6e53c4` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 238 | `0x6e53c8` | **BRANCH** | `` | `(ram, 0x6e53d8, 1)` | Unconditional jump to target address |
| 239 | `0x6e53cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 240 | `0x6e53d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 241 | `0x6e53d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6e53d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6e53d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 244 | `0x6e53d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6e53d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6e53ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000486, 8)` | Return from current function |
| 247 | `0x6e53ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 248 | `0x6e53ec` | **CAST** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 208 | 208 | 0 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 41 | 297 | 256 |
| this_00 | (register, 0x4000, 8) | ? | — | 92 | 1527 | 1435 |
| this_01 | (register, 0x4000, 8) | ? | — | 122 | 1528 | 1406 |
| this_02 | (register, 0x4000, 8) | ? | — | 84 | 951 | 867 |
| this_02 | (register, 0x4000, 8) | ? | — | 164 | 1525 | 1361 |
| this_02 | (register, 0x4000, 8) | ? | — | 243 | 1521 | 1278 |
| this_02 | (register, 0x4000, 8) | ? | — | 311 | 1509 | 1198 |
| this_02 | (register, 0x4000, 8) | ? | — | 380 | 1493 | 1113 |
| this_02 | (register, 0x4098, 8) | ? | — | 131 | 951 | 820 |
| this_02 | (register, 0x4098, 8) | ? | — | 38 | 951 | 913 |
| this_02 | (register, 0x4098, 8) | ? | — | 369 | 951 | 582 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 382 | 1507 | 1125 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 313 | 1515 | 1202 |
| this | (register, 0x4000, 8) | ? | — | 1419 | 1474 | 55 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 315 | 362 | 47 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 318 | 360 | 42 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 411 | 1207 | 796 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexKillPedOnFootMelee * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x6e53d8 | COPY@0x6e53d8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 90

## Decompiler AST

Nodes: 518 | Edges: 517

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e5168 | — |
| block_1 | BlockNode | B1 | 0x6e5218 | — |
| block_2 | BlockNode | B2 | 0x6e5338 | — |
| block_3 | BlockNode | B3 | 0x6e53c0 | — |
| block_4 | BlockNode | B4 | 0x6e5220 | — |
| block_5 | BlockNode | B5 | 0x6e53cc | — |
| block_6 | BlockNode | B6 | 0x6e5228 | — |
| block_7 | BlockNode | B7 | 0x6e5230 | — |
| block_8 | BlockNode | B8 | 0x6e5274 | — |
| block_9 | BlockNode | B9 | 0x6e527c | — |
| block_10 | BlockNode | B10 | 0x6e5190 | — |
| block_11 | BlockNode | B11 | 0x6e5290 | — |
| block_12 | BlockNode | B12 | 0x6e52c8 | — |
| block_13 | BlockNode | B13 | 0x6e52d8 | — |
| block_14 | BlockNode | B14 | 0x6e5198 | — |
| block_15 | BlockNode | B15 | 0x6e530c | — |
| block_16 | BlockNode | B16 | 0x6e51a0 | — |
| block_17 | BlockNode | B17 | 0x6e51a8 | — |
| block_18 | BlockNode | B18 | 0x6e53d8 | — |
| stmt_0 | StmtNode | assignment | 0x6e5188 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e518c | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6e518c | 2 |
| expr_5 | ExprNode | None (ram, 0x6e5218, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e5190 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6e5194 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e5290, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e5198 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6e519c | 6 |
| expr_13 | ExprNode | None (ram, 0x6e530c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e51a0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6e51a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6e53d8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x6e51b0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e51b0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e51b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6e51b4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e51b4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6e51bc | 14 |
| expr_29 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e51bc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6e51c4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e51c4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6e51d0 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e51d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6e51e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000046e, 8), (con... | — | — |
| stmt_42 | StmtNode | assignment | 0x6e51e8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e51e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6e51f4 | 23 |
| expr_47 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000476, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e51f4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e51f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6e51fc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e51fc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6e5204 | 28 |
| expr_57 | ExprNode | None (ram, 0x331820, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e5204 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6e5210 | 30 |
| expr_61 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000047e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5210 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e5210 | 32 |
| expr_65 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6e5214 | 33 |
| expr_67 | ExprNode | None (ram, 0x6e53d8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e5218 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6e521c | 35 |
| expr_71 | ExprNode | None (ram, 0x6e5338, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e5220 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6e5224 | 37 |
| expr_75 | ExprNode | None (ram, 0x6e53cc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e5228 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6e522c | 39 |
| expr_79 | ExprNode | None (ram, 0x6e53d8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x6e5238 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e5238 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e5238 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6e523c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e523c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6e5240 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e5240 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6e5244 | 47 |
| expr_95 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e5244 | 48 |
| expr_97 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e5244 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e5244 | 50 |
| expr_101 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6e524c | 51 |
| expr_103 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003e6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e524c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e524c | 53 |
| expr_107 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6e525c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e525c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e525c | 56 |
| expr_113 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e525c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e525c | 58 |
| expr_117 | ExprNode | (unique, 0x100003ee, 8) (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6e5260 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e5260 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e5260 | 61 |
| expr_123 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e5260 | 62 |
| expr_125 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000156, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e5260 | 63 |
| expr_127 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e5260 | 64 |
| expr_129 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100002de, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e5260 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6e5268 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000406, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e5268 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e5268 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x933870, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e5268 | 69 |
| expr_139 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e5268 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e5268 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e5268 | 72 |
| expr_145 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6e526c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e526c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e526c | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e526c | 76 |
| expr_153 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e5270 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6e5270 | 78 |
| expr_157 | ExprNode | None (ram, 0x6e527c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6e5278 | 79 |
| expr_159 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000416, 8), (unique, 0x1000041e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e5278 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x161, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e5278 | 81 |
| expr_163 | ExprNode | (unique, 0x10000416, 8) (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e5278 | 82 |
| expr_165 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e527c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | store | 0x6e5280 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48000, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6e5280 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e5280 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e5280 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e5280 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e5280 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e5280 | 90 |
| expr_181 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e5280 | 91 |
| expr_183 | ExprNode | (unique, 0x10000426, 8) (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e5280 | 92 |
| expr_185 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e5280 | 93 |
| expr_187 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000436, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6e5284 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e5284 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e5284 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e5284 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6e5288 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e5288 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e5288 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e5288 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e5288 | 102 |
| expr_205 | ExprNode | (unique, 0x1000043e, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6e528c | 103 |
| expr_207 | ExprNode | None (ram, 0x6e53d8, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e5294 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6e52a4 | 105 |
| expr_211 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x6e52a4 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e52a8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6e52b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e52b0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e52b4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6e52b8 | 111 |
| expr_223 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e52b8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | load | 0x6e52bc | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e52bc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e52c0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6e52c4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6e52d8, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | store | 0x6e52d4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e52d4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e52d4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e52d8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | call | 0x6e52dc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e52dc | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_246 | StmtNode | call | 0x6e52e4 | 123 |
| expr_247 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000446, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e52e4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e52e4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6e52f4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e52f4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e52f4 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e52f4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000044e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6e52f8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e52f8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e52f8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e52f8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6e5300 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000456, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e5300 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e5300 | 136 |
| expr_273 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e5300 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e5300 | 138 |
| expr_277 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e5300 | 139 |
| expr_279 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e5300 | 140 |
| expr_281 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000106, 8) | — | — |
| stmt_282 | StmtNode | store | 0x6e5304 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x64, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e5304 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e5304 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e5304 | 144 |
| expr_289 | ExprNode | (unique, 0x1000045e, 8) (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6e5308 | 145 |
| expr_291 | ExprNode | None (ram, 0x6e53d8, 1) | — | — |
| stmt_292 | StmtNode | store | 0x6e5314 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e5314 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e5314 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6e5318 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e5318 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_302 | StmtNode | call | 0x6e5330 | 151 |
| expr_303 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000466, 8), (const, 0x7d0, 4), (const, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x6e5330 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e5330 | 153 |
| expr_307 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x6e5334 | 154 |
| expr_309 | ExprNode | None (ram, 0x6e53d8, 1) | — | — |
| stmt_310 | StmtNode | store | 0x6e5340 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e5340 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e5340 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6e5344 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e5344 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17c, 4) | — | — |
| stmt_320 | StmtNode | load | 0x6e5348 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e5348 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6e5350 | 162 |
| expr_325 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000366, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e5350 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x181, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e5350 | 164 |
| expr_329 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | store | 0x6e5370 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x1000036e, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e5370 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x194, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e5370 | 167 |
| expr_335 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e5370 | 168 |
| expr_337 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e5370 | 169 |
| expr_339 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e5370 | 170 |
| expr_341 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e5370 | 171 |
| expr_343 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6e5374 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e5374 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x197, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e5374 | 174 |
| expr_349 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e5374 | 175 |
| expr_351 | ExprNode | (unique, 0x10000376, 8) (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6e537c | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e537c | 177 |
| expr_355 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e537c | 178 |
| expr_357 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x3c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e537c | 179 |
| expr_359 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000226, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e537c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000386, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6e5380 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e5380 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e5380 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e538c | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e5390 | 185 |
| expr_371 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_372 | StmtNode | store | 0x6e5394 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e5394 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e5394 | 188 |
| expr_377 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e5394 | 189 |
| expr_379 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x3c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e5394 | 190 |
| expr_381 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e5394 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000396, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6e53a0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e53a0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e53a0 | 194 |
| expr_389 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e53a0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e53a0 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e53a0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_396 | StmtNode | store | 0x6e53a4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e53a4 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e53a4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e53a4 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e53a4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | store | 0x6e53a8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e53a8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e53a8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e53a8 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x6e53ac | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e53ac | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e53ac | 209 |
| expr_419 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e53ac | 210 |
| expr_421 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x2c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e53ac | 211 |
| expr_423 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e53ac | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6e53b0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e53b0 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e53b0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e53b0 | 216 |
| expr_433 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x24, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e53b0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e53b0 | 218 |
| expr_437 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_438 | StmtNode | store | 0x6e53b4 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_440 | StmtNode | store | 0x6e53b4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e53b4 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e53b4 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x200, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e53b4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e53b4 | 224 |
| expr_449 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e53b4 | 225 |
| expr_451 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e53b4 | 226 |
| expr_453 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_454 | StmtNode | store | 0x6e53b8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6e53b8 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6e53b8 | 229 |
| expr_459 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6e53b8 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6e53b8 | 231 |
| expr_463 | ExprNode | (unique, 0x100003ce, 8) (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6e53bc | 232 |
| expr_465 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x6e53bc | 233 |
| expr_467 | ExprNode | None (ram, 0x6e53d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_468 | StmtNode | call | 0x6e53c4 | 234 |
| expr_469 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003d6, 8), (unique, 0x100003de, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6e53c4 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cc, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6e53c4 | 236 |
| expr_473 | ExprNode | (unique, 0x100003d6, 8) (register, 0x40a0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6e53c4 | 237 |
| expr_475 | ExprNode | (unique, 0x100003de, 8) (register, 0x4008, 8) | — | — |
| stmt_476 | StmtNode | branch | 0x6e53c8 | 238 |
| expr_477 | ExprNode | None (ram, 0x6e53d8, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x6e53cc | 239 |
| expr_479 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5188 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6e518c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38b, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 2 | 0x6e518c | if ((unique, 0x2800, 1)) goto (ram, 0x6e5218, 1) |  | (ram, 0x6e5218, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x6e5190 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 4 | 0x6e5194 | if ((register, 0x108, 1)) goto (ram, 0x6e5290, 1) |  | (ram, 0x6e5290, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6e5198 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 6 | 0x6e519c | if ((register, 0x108, 1)) goto (ram, 0x6e530c, 1) |  | (ram, 0x6e530c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6e51a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 8 | 0x6e51a4 | if ((register, 0x108, 1)) goto (ram, 0x6e53d8, 1) |  | (ram, 0x6e53d8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6e51b0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x6e51b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 11 | 0x6e51b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x6e51b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 13 | 0x6e51b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 14 | 0x6e51bc | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6e51bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 16 | 0x6e51c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6e51c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 18 | 0x6e51d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6e51d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6e51e8 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x1000046e, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000046e, 8),... | inferred |
| 21 | 0x6e51e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 22 | 0x6e51e8 | (unique, 0x1000046e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x6e51f4 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000476, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000476, 8) | inferred |
| 24 | 0x6e51f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 25 | 0x6e51f4 | (unique, 0x10000476, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6e51fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6e51fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 28 | 0x6e5204 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6e5204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 30 | 0x6e5210 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000047e, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000047e, 8) | inferred |
| 31 | 0x6e5210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 32 | 0x6e5210 | (unique, 0x1000047e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6e5214 | branch((ram, 0x6e53d8, 1)) |  | (ram, 0x6e53d8, 1) | inferred |
| 34 | 0x6e5218 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 35 | 0x6e521c | if ((register, 0x108, 1)) goto (ram, 0x6e5338, 1) |  | (ram, 0x6e5338, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6e5220 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 37 | 0x6e5224 | if ((register, 0x108, 1)) goto (ram, 0x6e53cc, 1) |  | (ram, 0x6e53cc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6e5228 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3fb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fb, 4) | inferred |
| 39 | 0x6e522c | if ((register, 0x108, 1)) goto (ram, 0x6e53d8, 1) |  | (ram, 0x6e53d8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6e5238 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 41 | 0x6e5238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 42 | 0x6e5238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 43 | 0x6e523c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 44 | 0x6e523c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 45 | 0x6e5240 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6e5240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6e5244 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x6e5244 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 49 | 0x6e5244 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6e5244 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 51 | 0x6e524c | (ram, 0x32b7f0, 8)((unique, 0x100003e6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003e6, 8) | inferred |
| 52 | 0x6e524c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 53 | 0x6e524c | (unique, 0x100003e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x6e525c | *((unique, 0x100003ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | exact |
| 55 | 0x6e525c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 56 | 0x6e525c | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e525c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6e525c | (unique, 0x100003ee, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003ee, 8) | (unique, 0xbc00, 8) | inferred |
| 59 | 0x6e5260 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 60 | 0x6e5260 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 61 | 0x6e5260 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e5260 | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x10, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000156, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6e5260 | (unique, 0x100003fe, 8) = (unique, 0x100003f6, 8) + (const, 0x2, 8) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x2, 8) | exact |
| 64 | 0x6e5260 | (unique, 0x100003f6, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100002de, 8) | inferred |
| 65 | 0x6e5260 | (unique, 0xbe00, 8) = cast((unique, 0x100003fe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003fe, 8) | inferred |
| 66 | 0x6e5268 | *((unique, 0x1000034e, 8)) = (unique, 0x10000406, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000406, 8) | exact |
| 67 | 0x6e5268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 68 | 0x6e5268 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x933870, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x933870, 8) | inferred |
| 69 | 0x6e5268 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6e5268 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e5268 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e5268 | (unique, 0x10000406, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000010e, 8) | inferred |
| 73 | 0x6e526c | *((unique, 0x1000040e, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x40a8, 8) | exact |
| 74 | 0x6e526c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 75 | 0x6e526c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6e526c | (unique, 0x1000040e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000040e, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x6e5270 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e5270 | if ((unique, 0x31600, 1)) goto (ram, 0x6e527c, 1) |  | (ram, 0x6e527c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6e5278 | (ram, 0x325aa0, 8)((unique, 0x10000416, 8), (unique, 0x1000041e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000416, 8), (unique, 0x1000041e, 8) | inferred |
| 80 | 0x6e5278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 81 | 0x6e5278 | (unique, 0x10000416, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000416, 8) | (register, 0x40a8, 8) | inferred |
| 82 | 0x6e5278 | (unique, 0x1000041e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000041e, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x6e527c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x6e5280 | *((unique, 0x10000426, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48000, 4) | exact |
| 85 | 0x6e5280 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 86 | 0x6e5280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 87 | 0x6e5280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16a, 4) | inferred |
| 88 | 0x6e5280 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6e5280 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x6e5280 | (unique, 0x10000436, 8) = (unique, 0x1000042e, 8) + (const, 0x4, 8) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x4, 8) | exact |
| 91 | 0x6e5280 | (unique, 0x10000426, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000426, 8) | (unique, 0xef00, 8) | inferred |
| 92 | 0x6e5280 | (unique, 0x1000042e, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000017e, 8) | inferred |
| 93 | 0x6e5280 | (unique, 0x73e00, 8) = cast((unique, 0x10000436, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000436, 8) | inferred |
| 94 | 0x6e5284 | *((unique, 0xc200, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f800000, 8) | exact |
| 95 | 0x6e5284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 96 | 0x6e5284 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x6e5284 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6e5288 | *((unique, 0x1000043e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4) | exact |
| 99 | 0x6e5288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 100 | 0x6e5288 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6e5288 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6e5288 | (unique, 0x1000043e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043e, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x6e528c | branch((ram, 0x6e53d8, 1)) |  | (ram, 0x6e53d8, 1) | inferred |
| 104 | 0x6e5294 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 105 | 0x6e52a4 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 106 | 0x6e52a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 107 | 0x6e52a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 108 | 0x6e52b0 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 109 | 0x6e52b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 110 | 0x6e52b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 111 | 0x6e52b8 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x6e52b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 113 | 0x6e52bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x6e52bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 115 | 0x6e52c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 116 | 0x6e52c4 | if ((register, 0x108, 1)) goto (ram, 0x6e52d8, 1) |  | (ram, 0x6e52d8, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6e52d4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 118 | 0x6e52d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 119 | 0x6e52d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 120 | 0x6e52d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x6e52dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 122 | 0x6e52dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 123 | 0x6e52e4 | (ram, 0x32b7f0, 8)((unique, 0x10000446, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000446, 8) | inferred |
| 124 | 0x6e52e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 125 | 0x6e52e4 | (unique, 0x10000446, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000446, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x6e52f4 | *((unique, 0x1000044e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 2) | exact |
| 127 | 0x6e52f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 128 | 0x6e52f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6e52f4 | (unique, 0x1000044e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000044e, 8) | (unique, 0xbe00, 8) | inferred |
| 130 | 0x6e52f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 131 | 0x6e52f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 132 | 0x6e52f8 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e52f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 134 | 0x6e5300 | *((unique, 0x10000356, 8)) = (unique, 0x10000456, 8) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000456, 8) | exact |
| 135 | 0x6e5300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 136 | 0x6e5300 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 137 | 0x6e5300 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e5300 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6e5300 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e5300 | (unique, 0x10000456, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000106, 8) | inferred |
| 141 | 0x6e5304 | *((unique, 0x1000045e, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x64, 4) | exact |
| 142 | 0x6e5304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 143 | 0x6e5304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x6e5304 | (unique, 0x1000045e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000045e, 8) | (unique, 0xc000, 8) | inferred |
| 145 | 0x6e5308 | branch((ram, 0x6e53d8, 1)) |  | (ram, 0x6e53d8, 1) | inferred |
| 146 | 0x6e5314 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 147 | 0x6e5314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 148 | 0x6e5314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 149 | 0x6e5318 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 150 | 0x6e5318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 151 | 0x6e5330 | (ram, 0x322130, 8)((unique, 0x10000466, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000466, 8), (const, 0x7d0, 4), (co... | inferred |
| 152 | 0x6e5330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 153 | 0x6e5330 | (unique, 0x10000466, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x6e5334 | branch((ram, 0x6e53d8, 1)) |  | (ram, 0x6e53d8, 1) | inferred |
| 155 | 0x6e5340 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 156 | 0x6e5340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 157 | 0x6e5340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 158 | 0x6e5344 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 159 | 0x6e5344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 160 | 0x6e5348 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x6e5348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 162 | 0x6e5350 | (ram, 0x329ba0, 8)((unique, 0x10000366, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000366, 8) | inferred |
| 163 | 0x6e5350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 164 | 0x6e5350 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 165 | 0x6e5370 | *((unique, 0x1000035e, 8)) = (unique, 0x1000036e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (unique, 0x1000036e, 8) | exact |
| 166 | 0x6e5370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 167 | 0x6e5370 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 168 | 0x6e5370 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6e5370 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6e5370 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6e5370 | (unique, 0x1000036e, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100000f6, 8) | inferred |
| 172 | 0x6e5374 | *((unique, 0x10000376, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (register, 0x40a0, 8) | exact |
| 173 | 0x6e5374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 174 | 0x6e5374 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x6e5374 | (unique, 0x10000376, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000376, 8) | (register, 0x4008, 8) | inferred |
| 176 | 0x6e537c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x6e537c | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x6e537c | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x3c, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x3c, 8) | exact |
| 179 | 0x6e537c | (unique, 0x1000037e, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000226, 8) | inferred |
| 180 | 0x6e537c | (unique, 0xbc00, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8) | inferred |
| 181 | 0x6e5380 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 182 | 0x6e5380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 183 | 0x6e5380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 184 | 0x6e538c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 185 | 0x6e5390 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 186 | 0x6e5394 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 187 | 0x6e5394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 188 | 0x6e5394 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x6e5394 | (unique, 0x10000396, 8) = (unique, 0x1000038e, 8) + (const, 0x3c, 8) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x3c, 8) | exact |
| 190 | 0x6e5394 | (unique, 0x1000038e, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000023e, 8) | inferred |
| 191 | 0x6e5394 | (unique, 0xbc00, 8) = cast((unique, 0x10000396, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000396, 8) | inferred |
| 192 | 0x6e53a0 | *((unique, 0xc200, 8)) = (unique, 0x1000039e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8) | exact |
| 193 | 0x6e53a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 194 | 0x6e53a0 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 195 | 0x6e53a0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x6e53a0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 197 | 0x6e53a0 | (unique, 0x1000039e, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100000fe, 8) | inferred |
| 198 | 0x6e53a4 | *((unique, 0x100003a6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 2) | exact |
| 199 | 0x6e53a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 200 | 0x6e53a4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x6e53a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 202 | 0x6e53a4 | (unique, 0x100003a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003a6, 8) | (unique, 0xbe00, 8) | inferred |
| 203 | 0x6e53a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 204 | 0x6e53a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 205 | 0x6e53a8 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 206 | 0x6e53a8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6e53ac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 208 | 0x6e53ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 209 | 0x6e53ac | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 210 | 0x6e53ac | (unique, 0x100003b6, 8) = (unique, 0x100003ae, 8) + (const, 0x2c, 8) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x2c, 8) | exact |
| 211 | 0x6e53ac | (unique, 0x100003ae, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x100003ae, 8) | (unique, 0x1000027e, 8) | inferred |
| 212 | 0x6e53ac | (unique, 0xbe00, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b6, 8) | inferred |
| 213 | 0x6e53b0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 214 | 0x6e53b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 215 | 0x6e53b0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 216 | 0x6e53b0 | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x24, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x24, 8) | exact |
| 217 | 0x6e53b0 | (unique, 0x100003be, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000028e, 8) | inferred |
| 218 | 0x6e53b0 | (unique, 0xcb00, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c6, 8) | inferred |
| 219 | 0x6e53b4 | *((unique, 0x100000c5, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x4000000000000... | exact |
| 220 | 0x6e53b4 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 221 | 0x6e53b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 222 | 0x6e53b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 223 | 0x6e53b4 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 224 | 0x6e53b4 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 225 | 0x6e53b4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 226 | 0x6e53b4 | (unique, 0x100000c5, 8) = ptradd((unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 227 | 0x6e53b8 | *((unique, 0x100003ce, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x6, 4) | exact |
| 228 | 0x6e53b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 229 | 0x6e53b8 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 230 | 0x6e53b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002be, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6e53b8 | (unique, 0x100003ce, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ce, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x6e53bc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6e53bc | if ((unique, 0x31600, 1)) goto (ram, 0x6e53d8, 1) |  | (ram, 0x6e53d8, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x6e53c4 | (ram, 0x325aa0, 8)((unique, 0x100003d6, 8), (unique, 0x100003de, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003d6, 8), (unique, 0x100003de, 8) | inferred |
| 235 | 0x6e53c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 236 | 0x6e53c4 | (unique, 0x100003d6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003d6, 8) | (register, 0x40a0, 8) | inferred |
| 237 | 0x6e53c4 | (unique, 0x100003de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003de, 8) | (register, 0x4008, 8) | inferred |
| 238 | 0x6e53c8 | branch((ram, 0x6e53d8, 1)) |  | (ram, 0x6e53d8, 1) | inferred |
| 239 | 0x6e53cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 240 | 0x6e53d4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 241 | 0x6e53d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 242 | 0x6e53d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 243 | 0x6e53d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 244 | 0x6e53d8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 245 | 0x6e53d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 246 | 0x6e53ec | return (unique, 0x10000486, 8) |  | (const, 0x0, 8), (unique, 0x10000486, 8) | inferred |
| 247 | 0x6e53ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 248 | 0x6e53ec | (unique, 0x10000486, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5168\n0x6e518c"]
    BB1["Block 1\n0x6e5218\n0x6e521c"]
    BB2["Block 2\n0x6e5338\n0x6e53bc"]
    BB3["Block 3\n0x6e53c0\n0x6e53c8"]
    BB4["Block 4\n0x6e5220\n0x6e5224"]
    BB5["Block 5\n0x6e53cc\n0x6e53d4"]
    BB6["Block 6\n0x6e5228\n0x6e522c"]
    BB7["Block 7\n0x6e5230\n0x6e5270"]
    BB8["Block 8\n0x6e5274\n0x6e5278"]
    BB9["Block 9\n0x6e527c\n0x6e528c"]
    BB10["Block 10\n0x6e5190\n0x6e5194"]
    BB11["Block 11\n0x6e5290\n0x6e52c4"]
    BB12["Block 12\n0x6e52c8\n0x6e52d4"]
    BB13["Block 13\n0x6e52d8\n0x6e5308"]
    BB14["Block 14\n0x6e5198\n0x6e519c"]
    BB15["Block 15\n0x6e530c\n0x6e5334"]
    BB16["Block 16\n0x6e51a0\n0x6e51a4"]
    BB17["Block 17\n0x6e51a8\n0x6e5214"]
    BB18["Block 18\n0x6e53d8\n0x6e53ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5168 | 0x6e518c | 0 | 2 |
| 1 | 0x6e5218 | 0x6e521c | 1 | 2 |
| 2 | 0x6e5338 | 0x6e53bc | 1 | 2 |
| 3 | 0x6e53c0 | 0x6e53c8 | 1 | 1 |
| 4 | 0x6e5220 | 0x6e5224 | 1 | 2 |
| 5 | 0x6e53cc | 0x6e53d4 | 1 | 1 |
| 6 | 0x6e5228 | 0x6e522c | 1 | 2 |
| 7 | 0x6e5230 | 0x6e5270 | 1 | 2 |
| 8 | 0x6e5274 | 0x6e5278 | 1 | 1 |
| 9 | 0x6e527c | 0x6e528c | 2 | 1 |
| 10 | 0x6e5190 | 0x6e5194 | 1 | 2 |
| 11 | 0x6e5290 | 0x6e52c4 | 1 | 2 |
| 12 | 0x6e52c8 | 0x6e52d4 | 1 | 1 |
| 13 | 0x6e52d8 | 0x6e5308 | 2 | 1 |
| 14 | 0x6e5198 | 0x6e519c | 1 | 2 |
| 15 | 0x6e530c | 0x6e5334 | 1 | 1 |
| 16 | 0x6e51a0 | 0x6e51a4 | 1 | 2 |
| 17 | 0x6e51a8 | 0x6e5214 | 1 | 1 |
| 18 | 0x6e53d8 | 0x6e53ec | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5168\n0x6e518f"]
    BB1["Block 1\n0x6e5190\n0x6e5197"]
    BB2["Block 2\n0x6e5198\n0x6e519f"]
    BB3["Block 3\n0x6e51a0\n0x6e51a7"]
    BB4["Block 4\n0x6e51a8\n0x6e5217"]
    BB5["Block 5\n0x6e5218\n0x6e521f"]
    BB6["Block 6\n0x6e5220\n0x6e5227"]
    BB7["Block 7\n0x6e5228\n0x6e522f"]
    BB8["Block 8\n0x6e5230\n0x6e5273"]
    BB9["Block 9\n0x6e5274\n0x6e527b"]
    BB10["Block 10\n0x6e527c\n0x6e528f"]
    BB11["Block 11\n0x6e5290\n0x6e52c7"]
    BB12["Block 12\n0x6e52c8\n0x6e52d7"]
    BB13["Block 13\n0x6e52d8\n0x6e530b"]
    BB14["Block 14\n0x6e530c\n0x6e5337"]
    BB15["Block 15\n0x6e5338\n0x6e53bf"]
    BB16["Block 16\n0x6e53c0\n0x6e53cb"]
    BB17["Block 17\n0x6e53cc\n0x6e53d7"]
    BB18["Block 18\n0x6e53d8\n0x6e53ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e5168 | 0x6e518f | 10 |
| 1 | 0x6e5190 | 0x6e5197 | 2 |
| 2 | 0x6e5198 | 0x6e519f | 2 |
| 3 | 0x6e51a0 | 0x6e51a7 | 2 |
| 4 | 0x6e51a8 | 0x6e5217 | 28 |
| 5 | 0x6e5218 | 0x6e521f | 2 |
| 6 | 0x6e5220 | 0x6e5227 | 2 |
| 7 | 0x6e5228 | 0x6e522f | 2 |
| 8 | 0x6e5230 | 0x6e5273 | 17 |
| 9 | 0x6e5274 | 0x6e527b | 2 |
| 10 | 0x6e527c | 0x6e528f | 5 |
| 11 | 0x6e5290 | 0x6e52c7 | 14 |
| 12 | 0x6e52c8 | 0x6e52d7 | 4 |
| 13 | 0x6e52d8 | 0x6e530b | 13 |
| 14 | 0x6e530c | 0x6e5337 | 11 |
| 15 | 0x6e5338 | 0x6e53bf | 34 |
| 16 | 0x6e53c0 | 0x6e53cb | 3 |
| 17 | 0x6e53cc | 0x6e53d7 | 3 |
| 18 | 0x6e53d8 | 0x6e53ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexKillPedOnFootMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003ee, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000426, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000044e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000356, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    CreateSubTask -->|"call"| CTaskSimpleShakeFist_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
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
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e53f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6e51b4` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6e51bc` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6e51c4` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x6e51e8` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6e51f4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6e51fc` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x6e5204` | No | Yes | CTaskSimpleShakeFist |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6e5210` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6e523c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e524c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e5278` | No | Yes | RegisterReference |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e52a4` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e52b0` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e52b8` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e52dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e52e4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6e5318` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e5330` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e5344` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e5350` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e53c4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f000` | — | — | INDIRECTION | No | Yes |
| `0x8ebab0` | — | — | DATA | No | Yes |
| `0x6e5550` | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
