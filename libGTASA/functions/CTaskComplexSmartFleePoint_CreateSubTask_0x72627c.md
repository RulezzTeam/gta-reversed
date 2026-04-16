# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSmartFleePoint::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72627c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x72627c` .. `0x7263ef` |

## Function Metadata

**Comment:**

TaskFlee.cpp:579
DWARF DIE: f7dd50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72627c
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ContinueFrom @ 0x324cf0 | CTaskComplexWander
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: undefined * | undefined
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskFlee.cpp:579
   DWARF DIE: f7dd50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexSmartFleePoint * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexSmartFleePoint::CreateSubTask
          (CTaskComplexSmartFleePoint *this,int iSubTaskType,CPed *pPed)

{
  int iVar1;
  CTaskSimpleRunAnim *this_00;
  CTaskSimpleTired *this_01;
  undefined *puVar2;
  CTaskComplexSequence *this_02;
  CTaskComplexWander *this_03;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskComplexSequence *)0x0;
  if (iSubTaskType < 0x2ca) {
    if (iSubTaskType == 0xcb) {
                    /* Begin: inline void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this,
                       CPed * pPed)
                       Unresolved local var: CTask * pTaskDefault@[???] */
      this_03 = (CTaskComplexWander *)(pPed->m_pPedIntelligence->m_taskManager).m_tasks[4];
      if ((this_03 != (CTaskComplexWander *)0x0) &&
         (iVar1 = (*(this_03->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_03),
         iVar1 == 0x390)) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CTaskComplexWander * pTaskDefaultWander@[???]
                       Unresolved local var: CTaskComplexWander * pSubTaskWander@[???] */
        CTaskComplexWander::ContinueFrom
                  (this_03,(CTaskComplexWander *)(this->super_CTaskComplex).m_pSubTask);
      }
      this_02 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_02,0,false,false,8.0);
    }
    else if (iSubTaskType == 0xf4) {
      if (this->m_iMoveState == 6) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
        this_02 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(this_02);
        this_00 = CTask::operator_new(0x30);
        CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,ANIM_STD_LOOK,4.0,false);
        CTaskComplexSequence::AddTask(this_02,(CTask *)this_00);
        this_01 = CTask::operator_new(0x28);
        CTaskSimpleTired::CTaskSimpleTired(this_01,2000);
        CTaskComplexSequence::AddTask(this_02,(CTask *)this_01);
      }
      else {
        this_02 = (CTaskComplexSequence *)0x0;
      }
    }
  }
  else {
    if (iSubTaskType == 0x390) {
      this_02 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int
                       iMoveState, UINT8 iDir) */
      CTaskComplexWander::CTaskComplexWander
                ((CTaskComplexWander *)this_02,this->m_iMoveState,this->m_iFleeDir,false,0.5);
      puVar2 = &CTaskComplexWanderFlee::vtable;
    }
    else {
      if (iSubTaskType != 0x2ca) {
        return (CTask *)0x0;
      }
      this_02 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
      CTaskComplex::CTaskComplex(&this_02->super_CTaskComplex);
      puVar2 = &CTaskComplexLeaveAnyCar::vtable;
      this_02->m_iProgress = 0;
      *(undefined2 *)&this_02->field_0x1c = 0x100;
    }
    (this_02->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar2 + 0x10);
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726290` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x726294` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2ca, 4)` | Signed integer less-than (<) |
| 2 | `0x726294` | **CBRANCH** | `` | `(ram, 0x726314, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x726298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 4 | `0x72629c` | **CBRANCH** | `` | `(ram, 0x72634c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7262a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 6 | `0x7262a4` | **CBRANCH** | `` | `(ram, 0x7263d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7262a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7262a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7262ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 10 | `0x7262b0` | **CBRANCH** | `` | `(ram, 0x7263e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7262b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 12 | `0x7262c0` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x7262c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 14 | `0x7262e0` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 15 | `0x7262ec` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 16 | `0x7262ec` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x7262f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 18 | `0x726300` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4)` | Direct function call |
| 19 | `0x72630c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000197, 8)` | Direct function call |
| 20 | `0x72630c` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x726310` | **BRANCH** | `` | `(ram, 0x7263d8, 1)` | Unconditional jump to target address |
| 22 | `0x726314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 23 | `0x726318` | **CBRANCH** | `` | `(ram, 0x7263a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72631c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2ca, 4)` | Integer inequality comparison (!=) |
| 25 | `0x726320` | **CBRANCH** | `` | `(ram, 0x7263d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x726328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 27 | `0x726330` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 28 | `0x726330` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x726338` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936b00, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x726340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x726340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x726344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x100, 2)` | Store value to memory address |
| 33 | `0x726344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x726344` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 35 | `0x726348` | **BRANCH** | `` | `(ram, 0x7263d0, 1)` | Unconditional jump to target address |
| 36 | `0x72634c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x72634c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x726350` | **LOAD** | `(unique, 0x10000177, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x726350` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x726350` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726350` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x726350` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 43 | `0x726354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x726354` | **CBRANCH** | `` | `(ram, 0x72637c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x726358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 46 | `0x726358` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x726358` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x726358` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x726360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x726360` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x726364` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x726368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 53 | `0x72636c` | **CBRANCH** | `` | `(ram, 0x72637c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x726370` | **LOAD** | `(unique, 0x1000017f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x726370` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x726370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x726370` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 58 | `0x726378` | **CALL** | `` | `(ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x726380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 60 | `0x726398` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000187, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 61 | `0x726398` | **CAST** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x72639c` | **BRANCH** | `` | `(ram, 0x7263d8, 1)` | Unconditional jump to target address |
| 63 | `0x7263a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 64 | `0x7263ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x7263ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7263b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7263b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7263c4` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10000157, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 69 | `0x7263c4` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x7263cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938408, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7263d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7263d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7263d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7263d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 75 | `0x7263d4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7263d4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7263d4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7263d4` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x7263d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7263dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 81 | `0x7263dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x7263e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019f, 8)` | Return from current function |
| 83 | `0x7263e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x7263e4` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x7263e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x7263ec` | **BRANCH** | `` | `(ram, 0x7263d8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 864 | 864 | 0 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 198 | 165 |
| iVar1 | (register, 0x4000, 4) | ? | — | 146 | 152 | 6 |
| this_01 | (register, 0x4000, 8) | ? | — | 105 | 890 | 785 |
| this | (register, 0x4000, 8) | ? | — | 861 | 871 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 889 | 804 |
| this_02 | (register, 0x4000, 8) | ? | — | 77 | 656 | 579 |
| this_02 | (register, 0x4000, 8) | ? | — | 166 | 888 | 722 |
| this_02 | (register, 0x4000, 8) | ? | — | 207 | 883 | 676 |
| this_02 | (register, 0x4000, 8) | ? | — | 235 | 882 | 647 |
| this_02 | (register, 0x4098, 8) | ? | — | 121 | 656 | 535 |
| this_02 | (register, 0x4098, 8) | ? | — | 30 | 656 | 626 |
| this_02 | (register, 0x4098, 8) | ? | — | 131 | 656 | 525 |
| this_02 | (register, 0x4098, 8) | ? | — | 656 | 872 | 216 |
| puVar2 | (register, 0x4040, 8) | ? | — | 225 | 635 | 410 |
| puVar2 | (register, 0x4040, 8) | ? | — | 213 | 635 | 422 |
| puVar2 | (register, 0x4040, 8) | ? | — | 258 | 635 | 377 |
| this_03 | (register, 0x4098, 8) | ? | — | 137 | 886 | 749 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleTired * | (register, 0x4000, 8) |
| this | CTaskComplexSmartFleePoint * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_02 | CTaskComplexSequence * | (register, 0x4000, 8) |
| this_02 | CTaskComplexSequence * | (register, 0x4000, 8) |
| this_02 | CTaskComplexSequence * | (register, 0x4000, 8) |
| this_02 | CTaskComplexSequence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4098, 8) | 0x7263d8 | COPY@0x7263dc |
| this_02 | (register, 0x4098, 8) | 0x7263d0 | PTRSUB@0x7263d4, MULTIEQUAL@0x7263d8 |
| puVar2 | (register, 0x4040, 8) | 0x7263d0 | PTRADD@0x7263d0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72627c | — |
| block_1 | BlockNode | B1 | 0x726314 | — |
| block_2 | BlockNode | B2 | 0x7263a0 | — |
| block_3 | BlockNode | B3 | 0x72631c | — |
| block_4 | BlockNode | B4 | 0x7263d8 | — |
| block_5 | BlockNode | B5 | 0x726324 | — |
| block_6 | BlockNode | B6 | 0x7263d0 | — |
| block_7 | BlockNode | B7 | 0x726298 | — |
| block_8 | BlockNode | B8 | 0x72634c | — |
| block_9 | BlockNode | B9 | 0x726358 | — |
| block_10 | BlockNode | B10 | 0x726370 | — |
| block_11 | BlockNode | B11 | 0x72637c | — |
| block_12 | BlockNode | B12 | 0x7262a0 | — |
| block_13 | BlockNode | B13 | 0x7262a8 | — |
| block_14 | BlockNode | B14 | 0x7263e8 | — |
| block_15 | BlockNode | B15 | 0x7262b4 | — |
| block_16 | BlockNode | B16 | 0x7263d8 | — |
| stmt_0 | StmtNode | assignment | 0x726290 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726294 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2ca, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x726294 | 2 |
| expr_5 | ExprNode | None (ram, 0x726314, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x726298 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x72629c | 4 |
| expr_9 | ExprNode | None (ram, 0x72634c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7262a0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7262a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7263d8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7262a8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7262a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7262ac | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7262b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7263e8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7262b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7262c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7262c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7262e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5... | — | — |
| stmt_30 | StmtNode | call | 0x7262ec | 15 |
| expr_31 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7262ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7262f4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | call | 0x726300 | 18 |
| expr_37 | ExprNode | None (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x72630c | 19 |
| expr_39 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000197, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72630c | 20 |
| expr_41 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x726310 | 21 |
| expr_43 | ExprNode | None (ram, 0x7263d8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x726314 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x726318 | 23 |
| expr_47 | ExprNode | None (ram, 0x7263a0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72631c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2ca, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x726320 | 25 |
| expr_51 | ExprNode | None (ram, 0x7263d8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x726328 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x726330 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x726330 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x726338 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x936b00, 8) | — | — |
| stmt_60 | StmtNode | store | 0x726340 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x726340 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | store | 0x726344 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x100, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x726344 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x726344 | 34 |
| expr_69 | ExprNode | (unique, 0x10000167, 8) (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x726348 | 35 |
| expr_71 | ExprNode | None (ram, 0x7263d0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x72634c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72634c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_76 | StmtNode | load | 0x726350 | 38 |
| expr_77 | ExprNode | (unique, 0x10000177, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x726350 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726350 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x726350 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726350 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (unique, 0x10000177, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x726354 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x726354 | 44 |
| expr_89 | ExprNode | None (ram, 0x72637c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x726358 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x726358 | 46 |
| expr_93 | ExprNode | (unique, 0x100000df, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x726358 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x726358 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x726360 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x726360 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x726364 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726368 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x72636c | 53 |
| expr_107 | ExprNode | None (ram, 0x72637c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x726370 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x726370 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x726370 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x726370 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_116 | StmtNode | call | 0x726378 | 58 |
| expr_117 | ExprNode | None (ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | call | 0x726380 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | call | 0x726398 | 60 |
| expr_121 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000187, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x726398 | 61 |
| expr_123 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x72639c | 62 |
| expr_125 | ExprNode | None (ram, 0x7263d8, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7263a4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7263ac | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7263ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7263b4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7263b4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7263c4 | 68 |
| expr_137 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x10000157, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_138 | StmtNode | assignment | 0x7263c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7263cc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938408, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7263d0 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7263d0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7263d0 | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7263d4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7263d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000107, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7263d4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7263d4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7263d4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7263d8 | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x7263dc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7263dc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x7263e4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_166 | StmtNode | return | 0x7263e4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7263e4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7263e8 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7263ec | 86 |
| expr_173 | ExprNode | None (ram, 0x7263d8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726290 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x726294 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2ca, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2ca, 4) | inferred |
| 2 | 0x726294 | if ((unique, 0x2800, 1)) goto (ram, 0x726314, 1) |  | (ram, 0x726314, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x726298 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 4 | 0x72629c | if ((register, 0x108, 1)) goto (ram, 0x72634c, 1) |  | (ram, 0x72634c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7262a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf4, 4) | inferred |
| 6 | 0x7262a4 | if ((register, 0x108, 1)) goto (ram, 0x7263d8, 1) |  | (ram, 0x7263d8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7262a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7262a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 9 | 0x7262ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 10 | 0x7262b0 | if ((register, 0x108, 1)) goto (ram, 0x7263e8, 1) |  | (ram, 0x7263e8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7262b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 12 | 0x7262c0 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7262c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7262e0 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 15 | 0x7262ec | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000018f, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8) | inferred |
| 16 | 0x7262ec | (unique, 0x1000018f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x7262f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 18 | 0x726300 | (ram, 0x325010, 8)((register, 0x4000, 8), (const, 0x7d0, 4)) |  | (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | inferred |
| 19 | 0x72630c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000197, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000197, 8) | inferred |
| 20 | 0x72630c | (unique, 0x10000197, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x726310 | branch((ram, 0x7263d8, 1)) |  | (ram, 0x7263d8, 1) | inferred |
| 22 | 0x726314 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 23 | 0x726318 | if ((register, 0x108, 1)) goto (ram, 0x7263a0, 1) |  | (ram, 0x7263a0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x72631c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2ca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2ca, 4) | inferred |
| 25 | 0x726320 | if ((register, 0x108, 1)) goto (ram, 0x7263d8, 1) |  | (ram, 0x7263d8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x726328 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 27 | 0x726330 | (ram, 0x329ba0, 8)((unique, 0x1000015f, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000015f, 8) | inferred |
| 28 | 0x726330 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x726338 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936b00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936b00, 8) | inferred |
| 30 | 0x726340 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x726340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x726344 | *((unique, 0x10000167, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x100, 2) | exact |
| 33 | 0x726344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x726344 | (unique, 0x10000167, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000167, 8) | (unique, 0xbe00, 8) | inferred |
| 35 | 0x726348 | branch((ram, 0x7263d0, 1)) |  | (ram, 0x7263d0, 1) | inferred |
| 36 | 0x72634c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x72634c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 38 | 0x726350 | (unique, 0x10000177, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000177, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x726350 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x726350 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 41 | 0x726350 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x726350 | (register, 0x4098, 8) = cast((unique, 0x10000177, 8)) | (register, 0x4098, 8) | (unique, 0x10000177, 8) | inferred |
| 43 | 0x726354 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x726354 | if ((unique, 0x31600, 1)) goto (ram, 0x72637c, 1) |  | (ram, 0x72637c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x726358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 46 | 0x726358 | (unique, 0x100000df, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x726358 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 48 | 0x726358 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x726360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x726360 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 51 | 0x726364 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x726368 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 53 | 0x72636c | if ((register, 0x108, 1)) goto (ram, 0x72637c, 1) |  | (ram, 0x72637c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x726370 | (unique, 0x1000017f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x726370 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x726370 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 57 | 0x726370 | (register, 0x4008, 8) = cast((unique, 0x1000017f, 8)) | (register, 0x4008, 8) | (unique, 0x1000017f, 8) | inferred |
| 58 | 0x726378 | (ram, 0x324cf0, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x726380 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 60 | 0x726398 | (ram, 0x322130, 8)((unique, 0x10000187, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000187, 8), (const, 0x0, 4), (cons... | inferred |
| 61 | 0x726398 | (unique, 0x10000187, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x72639c | branch((ram, 0x7263d8, 1)) |  | (ram, 0x7263d8, 1) | inferred |
| 63 | 0x7263a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 64 | 0x7263ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x7263ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 66 | 0x7263b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7263b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 68 | 0x7263c4 | (ram, 0x32d3a0, 8)((unique, 0x10000157, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1), (const, 0x0, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x10000157, 8), (unique, 0x48f00, 4), ... | inferred |
| 69 | 0x7263c4 | (unique, 0x10000157, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x7263cc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938408, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938408, 8) | inferred |
| 71 | 0x7263d0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 72 | 0x7263d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x7263d0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7263d4 | *((unique, 0x10000147, 8)) = (unique, 0x1000016f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x1000016f, 8) | exact |
| 75 | 0x7263d4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7263d4 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7263d4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7263d4 | (unique, 0x1000016f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x7263d8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 80 | 0x7263dc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 81 | 0x7263dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x7263e4 | return (unique, 0x1000019f, 8) |  | (const, 0x0, 8), (unique, 0x1000019f, 8) | inferred |
| 83 | 0x7263e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x7263e4 | (unique, 0x1000019f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x7263e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x7263ec | branch((ram, 0x7263d8, 1)) |  | (ram, 0x7263d8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x72627c\n0x726294"]
    BB1["Block 1\n0x726314\n0x726318"]
    BB2["Block 2\n0x7263a0\n0x7263cc"]
    BB3["Block 3\n0x72631c\n0x726320"]
    BB4["Block 4\n0x7263d8\n0x7263e4"]
    BB5["Block 5\n0x726324\n0x726348"]
    BB6["Block 6\n0x7263d0\n0x7263d4"]
    BB7["Block 7\n0x726298\n0x72629c"]
    BB8["Block 8\n0x72634c\n0x726354"]
    BB9["Block 9\n0x726358\n0x72636c"]
    BB10["Block 10\n0x726370\n0x726378"]
    BB11["Block 11\n0x72637c\n0x72639c"]
    BB12["Block 12\n0x7262a0\n0x7262a4"]
    BB13["Block 13\n0x7262a8\n0x7262b0"]
    BB14["Block 14\n0x7263e8\n0x7263ec"]
    BB15["Block 15\n0x7262b4\n0x726310"]
    BB16["Block 16\n0x7263d8\n0x7263e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72627c | 0x726294 | 0 | 2 |
| 1 | 0x726314 | 0x726318 | 1 | 2 |
| 2 | 0x7263a0 | 0x7263cc | 1 | 1 |
| 3 | 0x72631c | 0x726320 | 1 | 2 |
| 4 | 0x7263d8 | 0x7263e4 | 1 | 0 |
| 5 | 0x726324 | 0x726348 | 1 | 1 |
| 6 | 0x7263d0 | 0x7263d4 | 2 | 1 |
| 7 | 0x726298 | 0x72629c | 1 | 2 |
| 8 | 0x72634c | 0x726354 | 1 | 2 |
| 9 | 0x726358 | 0x72636c | 1 | 2 |
| 10 | 0x726370 | 0x726378 | 1 | 1 |
| 11 | 0x72637c | 0x72639c | 3 | 1 |
| 12 | 0x7262a0 | 0x7262a4 | 1 | 2 |
| 13 | 0x7262a8 | 0x7262b0 | 1 | 2 |
| 14 | 0x7263e8 | 0x7263ec | 1 | 1 |
| 15 | 0x7262b4 | 0x726310 | 1 | 1 |
| 16 | 0x7263d8 | 0x7263e4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x72627c\n0x726297"]
    BB1["Block 1\n0x726298\n0x72629f"]
    BB2["Block 2\n0x7262a0\n0x7262a7"]
    BB3["Block 3\n0x7262a8\n0x7262b3"]
    BB4["Block 4\n0x7262b4\n0x726313"]
    BB5["Block 5\n0x726314\n0x72631b"]
    BB6["Block 6\n0x72631c\n0x726323"]
    BB7["Block 7\n0x726324\n0x72634b"]
    BB8["Block 8\n0x72634c\n0x726357"]
    BB9["Block 9\n0x726358\n0x72636f"]
    BB10["Block 10\n0x726370\n0x72637b"]
    BB11["Block 11\n0x72637c\n0x72639f"]
    BB12["Block 12\n0x7263a0\n0x7263cf"]
    BB13["Block 13\n0x7263d0\n0x7263d7"]
    BB14["Block 14\n0x7263d8\n0x7263e7"]
    BB15["Block 15\n0x7263e8\n0x7263ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72627c | 0x726297 | 7 |
| 1 | 0x726298 | 0x72629f | 2 |
| 2 | 0x7262a0 | 0x7262a7 | 2 |
| 3 | 0x7262a8 | 0x7262b3 | 3 |
| 4 | 0x7262b4 | 0x726313 | 24 |
| 5 | 0x726314 | 0x72631b | 2 |
| 6 | 0x72631c | 0x726323 | 2 |
| 7 | 0x726324 | 0x72634b | 10 |
| 8 | 0x72634c | 0x726357 | 3 |
| 9 | 0x726358 | 0x72636f | 6 |
| 10 | 0x726370 | 0x72637b | 3 |
| 11 | 0x72637c | 0x72639f | 9 |
| 12 | 0x7263a0 | 0x7263cf | 12 |
| 13 | 0x7263d0 | 0x7263d7 | 2 |
| 14 | 0x7263d8 | 0x7263e7 | 4 |
| 15 | 0x7263e8 | 0x7263ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexSmartFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324cf0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019f |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateSubTask -->|"call"| CTaskSimpleTired_callee
    AddTask_callee["AddTask"]
    CreateSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    ContinueFrom_callee["ContinueFrom"]
    CreateSubTask -->|"call"| ContinueFrom_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateSubTask -->|"call"| CTaskComplexWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSmartFleePoint` | `0x7263f0` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleePoint` | `0x726490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7262b8` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7262c0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x7262c8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x7262e0` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7262ec` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7262f4` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x726300` | No | Yes | CTaskSimpleTired |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x72630c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x726328` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x726330` | No | Yes | CTaskComplex |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726364` | Yes | No |  |
| `ContinueFrom` | `CTaskComplexWander` | `0x324cf0` | `0x726378` | No | Yes | ContinueFrom |
| `operator_new` | `CTask` | `0x32c460` | `0x726380` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x726398` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7263a4` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x7263c4` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821a0` | — | — | INDIRECTION | No | Yes |
| `0x8f8208` | — | — | DATA | No | Yes |
| `0x72647c` | CTaskComplexSmartFleePoint::CreateNextSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72651c` | CTaskComplexSmartFleePoint::CreateFirstSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
