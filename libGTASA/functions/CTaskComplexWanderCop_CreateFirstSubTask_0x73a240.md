# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWanderCop::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a240` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x73a240` .. `0x73a383` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4809
DWARF DIE: fc7574
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a240
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: CTaskComplexPolicePursuit @ 0x329140 | CTaskComplexPolicePursuit
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: CreateSubTask @ 0x736d70 | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CTask * | CTask
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4809
   DWARF DIE: fc7574
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWanderCop * this, CPed * pPed)
    */

CTask * __thiscall CTaskComplexWanderCop::CreateFirstSubTask(CTaskComplexWanderCop *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleStandStill *this_00;
  CWanted *pCVar4;
  CTask *pCVar5;
  CTaskComplexPolicePursuit *this_01;
  
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (pPed->m_nPedType == 6) {
    if (pPed->field_0x984 != '\0') {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,100000,true,false,8.0);
      return (CTask *)this_00;
    }
                    /* Begin: inline bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed *
                       pPed) */
    pCVar4 = FindPlayerWanted(-1);
    if ((0 < (int)pCVar4->m_WantedLevel) &&
       ((pCVar5 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask,
        pCVar5 == (CTask *)0x0 || (iVar2 = (*pCVar5->_vptr_CTask[5])(), iVar2 != 0x44f)))) {
      pCVar4 = FindPlayerWanted(-1);
      bVar1 = CWanted::CanCopJoinPursuit(pCVar4,(CCopPed *)pPed);
      if (bVar1) {
        this_01 = CTask::operator_new(0x30);
        CTaskComplexPolicePursuit::CTaskComplexPolicePursuit(this_01);
        return (CTask *)this_01;
      }
    }
    if (this->m_pTaskToPerform != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0073a318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*this->m_pTaskToPerform->_vptr_CTask[2])();
      return (CTask *)(ulong)uVar3;
    }
  }
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed *
                       pPed) */
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[0xf])(this,pPed);
    (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[0x10])
              (this,pPed,(ulong)(this->super_CTaskComplexWander).m_iDir,
               &(this->super_CTaskComplexWander).m_LastNode,
               &(this->super_CTaskComplexWander).m_NextNode);
    iVar2 = 900;
  }
  else {
    iVar2 = 0x2c0;
  }
  pCVar5 = CTaskComplexWander::CreateSubTask(&this->super_CTaskComplexWander,pPed,iVar2);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x73a254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a25c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3 | `0x73a260` | **CBRANCH** | `` | `(ram, 0x73a31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73a264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73a264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73a268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x73a268` | **CBRANCH** | `` | `(ram, 0x73a2a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x73a270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 9 | `0x73a28c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x186a0, 4), (cons...` | Direct function call |
| 10 | `0x73a290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x73a290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x73a2a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019f, 8)` | Return from current function |
| 13 | `0x73a2a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b3, 8)` | Return from current function |
| 14 | `0x73a2a0` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x73a2a0` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x73a2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x73a2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x73a2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73a2b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001a7, 4)` | Signed integer less-than (<) |
| 20 | `0x73a2b4` | **CBRANCH** | `` | `(ram, 0x73a2fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x73a2b4` | **CAST** | `(unique, 0x100001a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x73a2b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x73a2b8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73a2b8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73a2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73a2bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x73a2bc` | **CBRANCH** | `` | `(ram, 0x73a2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73a2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 29 | `0x73a2c0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73a2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x73a2c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x73a2c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x73a2cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer inequality comparison (!=) |
| 34 | `0x73a2d0` | **CBRANCH** | `` | `(ram, 0x73a2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x73a2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x73a2e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 37 | `0x73a2e0` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x73a2e4` | **CBRANCH** | `` | `(ram, 0x73a2fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x73a2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 40 | `0x73a2f4` | **CALL** | `` | `(ram, 0x329140, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x73a2fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x73a2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73a300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x73a300` | **CBRANCH** | `` | `(ram, 0x73a31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x73a304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 46 | `0x73a304` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73a310` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x73a310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x73a318` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x73a318` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x73a318` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x73a318` | **INT_ZEXT** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x73a318` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 54 | `0x73a31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x73a31c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73a31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73a320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x73a320` | **CBRANCH** | `` | `(ram, 0x73a368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x73a320` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x73a328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 61 | `0x73a328` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73a328` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73a328` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73a328` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000d7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73a328` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73a328` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73a334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x73a334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x73a338` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x73a340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 71 | `0x73a340` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73a340` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a340` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a340` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x100000ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73a340` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73a340` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73a350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x73a350` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73a354` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 80 | `0x73a354` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x73a354` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73a354` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x10000107, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73a35c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 84 | `0x73a360` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 85 | `0x73a364` | **BRANCH** | `` | `(ram, 0x73a36c, 1)` | Unconditional jump to target address |
| 86 | `0x73a368` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 87 | `0x73a36c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x73a380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736d70, 8), (unique, 0x100001c3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 89 | `0x73a380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x73a380` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 164 | 468 | 304 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 114 | 6 |
| iVar2 | (register, 0x4010, 4) | ? | — | 219 | 704 | 485 |
| iVar2 | (register, 0x4010, 4) | ? | — | 702 | 704 | 2 |
| iVar2 | (register, 0x4010, 4) | ? | — | 703 | 704 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 183 | 837 | 654 |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 130 | 5 |
| this | (register, 0x4000, 8) | ? | — | 183 | 840 | 657 |
| this_01 | (register, 0x4000, 8) | ? | — | 135 | 798 | 663 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 99 | 805 | 706 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 219 | 220 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 82 | 802 | 720 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 122 | 125 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 62 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | (register, 0x4000, 8) |
| this_01 | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CWanted * | (register, 0x4000, 8) |
| pCVar4 | CWanted * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4010, 4) | 0x73a36c | CALL@0x73a380 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a240 | — |
| block_1 | BlockNode | B1 | 0x73a264 | — |
| block_2 | BlockNode | B2 | 0x73a26c | — |
| block_3 | BlockNode | B3 | 0x73a2a4 | — |
| block_4 | BlockNode | B4 | 0x73a2b8 | — |
| block_5 | BlockNode | B5 | 0x73a2c0 | — |
| block_6 | BlockNode | B6 | 0x73a2d4 | — |
| block_7 | BlockNode | B7 | 0x73a290 | — |
| block_8 | BlockNode | B8 | 0x73a2fc | — |
| block_9 | BlockNode | B9 | 0x73a304 | — |
| block_10 | BlockNode | B10 | 0x73a31c | — |
| block_11 | BlockNode | B11 | 0x73a368 | — |
| block_12 | BlockNode | B12 | 0x73a324 | — |
| block_13 | BlockNode | B13 | 0x73a36c | — |
| stmt_0 | StmtNode | load | 0x73a254 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a254 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a25c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x73a260 | 3 |
| expr_7 | ExprNode | None (ram, 0x73a31c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73a264 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a264 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x984, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73a268 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x73a268 | 7 |
| expr_15 | ExprNode | None (ram, 0x73a2a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x73a270 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73a28c | 9 |
| expr_19 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x186a0, 4), (const, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x73a290 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73a290 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x73a2a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_26 | StmtNode | return | 0x73a2a0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a2a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a2a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x73a2a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | load | 0x73a2ac | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73a2ac | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a2b4 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001a7, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x73a2b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x73a2fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a2b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x73a2b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73a2b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a2b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a2b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a2bc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x73a2bc | 27 |
| expr_55 | ExprNode | None (ram, 0x73a2d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x73a2c0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a2c0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x73a2c4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a2c4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x73a2c8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73a2cc | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x73a2d0 | 34 |
| expr_69 | ExprNode | None (ram, 0x73a2fc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x73a2d8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | call | 0x73a2e0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x73a2e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x73a2e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x73a2fc, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | call | 0x73a2ec | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | call | 0x73a2f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x329140, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x73a2fc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a2fc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73a300 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x73a300 | 44 |
| expr_89 | ExprNode | None (ram, 0x73a31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x73a304 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73a304 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x73a310 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73a310 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x73a318 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | return | 0x73a318 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a318 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73a318 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a318 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73a31c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73a31c | 55 |
| expr_111 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73a31c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73a320 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x73a320 | 58 |
| expr_117 | ExprNode | None (ram, 0x73a368, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x73a320 | 59 |
| expr_119 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | load | 0x73a328 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73a328 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73a328 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73a328 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73a328 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d7, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73a328 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73a328 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x73a334 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73a334 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x73a338 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | load | 0x73a340 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a340 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a340 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a340 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73a340 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 8) (unique, 0x100000ef, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73a340 | 75 |
| expr_151 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73a340 | 76 |
| expr_153 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x73a350 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73a350 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x73a354 | 79 |
| expr_159 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73a354 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 8) (unique, 0x49f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x73a354 | 81 |
| expr_163 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73a354 | 82 |
| expr_165 | ExprNode | (register, 0x4028, 8) (unique, 0x10000107, 8), (const, 0x1c, 8) | — | — |
| stmt_166 | StmtNode | call | 0x73a35c | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_168 | StmtNode | assignment | 0x73a360 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 4) (const, 0x384, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x73a364 | 85 |
| expr_171 | ExprNode | None (ram, 0x73a36c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x73a368 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 4) (const, 0x2c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a36c | 87 |
| expr_175 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_176 | StmtNode | call | 0x73a380 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x736d70, 8), (unique, 0x100001c3, 8), (register,... | — | — |
| stmt_178 | StmtNode | return | 0x73a380 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73a380 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x73a254 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x73a25c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x73a260 | if ((register, 0x108, 1)) goto (ram, 0x73a31c, 1) |  | (ram, 0x73a31c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x73a264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73a264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x984, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x984, 8) | inferred |
| 6 | 0x73a268 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x73a268 | if ((unique, 0x31500, 1)) goto (ram, 0x73a2a4, 1) |  | (ram, 0x73a2a4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x73a270 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 9 | 0x73a28c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x186a0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x186a0, 4), (co... | inferred |
| 10 | 0x73a290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x73a290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x73a2a0 | return (unique, 0x1000019f, 8) |  | (const, 0x0, 8), (unique, 0x1000019f, 8) | inferred |
| 13 | 0x73a2a0 | return (unique, 0x100001b3, 8) |  | (const, 0x0, 8), (unique, 0x100001b3, 8) | inferred |
| 14 | 0x73a2a0 | (unique, 0x1000019f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x73a2a0 | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x73a2a8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x73a2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x73a2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x73a2b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001a7, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001a7, 4) | inferred |
| 20 | 0x73a2b4 | if ((unique, 0x2400, 1)) goto (ram, 0x73a2fc, 1) |  | (ram, 0x73a2fc, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x73a2b4 | (unique, 0x100001a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001a7, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x73a2b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x73a2b8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73a2b8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73a2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x10, 8) | inferred |
| 26 | 0x73a2bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73a2bc | if ((unique, 0x31600, 1)) goto (ram, 0x73a2d4, 1) |  | (ram, 0x73a2d4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x73a2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 29 | 0x73a2c0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73a2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x73a2c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x73a2c8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x73a2cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 34 | 0x73a2d0 | if ((register, 0x108, 1)) goto (ram, 0x73a2fc, 1) |  | (ram, 0x73a2fc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x73a2d8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x73a2e0 | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x100001ab, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100001ab, 8) | inferred |
| 37 | 0x73a2e0 | (unique, 0x100001ab, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ab, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x73a2e4 | if ((register, 0x4000, 1)) goto (ram, 0x73a2fc, 1) |  | (ram, 0x73a2fc, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x73a2ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 40 | 0x73a2f4 | (ram, 0x329140, 8)((register, 0x4000, 8)) |  | (ram, 0x329140, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x73a2fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x73a2fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x73a300 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73a300 | if ((unique, 0x31600, 1)) goto (ram, 0x73a31c, 1) |  | (ram, 0x73a31c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x73a304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 46 | 0x73a304 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73a310 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x73a310 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 49 | 0x73a318 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 50 | 0x73a318 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 51 | 0x73a318 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x73a318 | (unique, 0x100001bb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001bb, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x73a318 | (register, 0x4000, 8) = cast((unique, 0x100001bb, 8)) | (register, 0x4000, 8) | (unique, 0x100001bb, 8) | inferred |
| 54 | 0x73a31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x73a31c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 56 | 0x73a31c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x1, 8) | inferred |
| 57 | 0x73a320 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000080, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 1), (const, 0x0, 1) | inferred |
| 58 | 0x73a320 | if ((unique, 0x30c00, 1)) goto (ram, 0x73a368, 1) |  | (ram, 0x73a368, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x73a320 | (unique, 0x10000080, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 60 | 0x73a328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 61 | 0x73a328 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73a328 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73a328 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73a328 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d7, 8), (const, 0x24, 8) | inferred |
| 65 | 0x73a328 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73a328 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73a334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x73a334 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 69 | 0x73a338 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x73a340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 71 | 0x73a340 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73a340 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a340 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73a340 | (register, 0x4020, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x28, 8)) | (register, 0x4020, 8) | (unique, 0x100000ef, 8), (const, 0x28, 8) | inferred |
| 75 | 0x73a340 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73a340 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73a350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x73a350 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 79 | 0x73a354 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 80 | 0x73a354 | (register, 0x4010, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 8) | (unique, 0x49f00, 1) | inferred |
| 81 | 0x73a354 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73a354 | (register, 0x4028, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (unique, 0x10000107, 8), (const, 0x1c, 8) | inferred |
| 83 | 0x73a35c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 84 | 0x73a360 | (register, 0x4010, 4) = copy((const, 0x384, 4)) | (register, 0x4010, 4) | (const, 0x384, 4) | inferred |
| 85 | 0x73a364 | branch((ram, 0x73a36c, 1)) |  | (ram, 0x73a36c, 1) | inferred |
| 86 | 0x73a368 | (register, 0x4010, 4) = copy((const, 0x2c0, 4)) | (register, 0x4010, 4) | (const, 0x2c0, 4) | inferred |
| 87 | 0x73a36c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 88 | 0x73a380 | (register, 0x4000, 8) = (ram, 0x736d70, 8)((unique, 0x100001c3, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x736d70, 8), (unique, 0x100001c3, 8), (register, 0x4008, 8),... | inferred |
| 89 | 0x73a380 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x73a380 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x73a240\n0x73a260"]
    BB1["Block 1\n0x73a264\n0x73a268"]
    BB2["Block 2\n0x73a26c\n0x73a2a0"]
    BB3["Block 3\n0x73a2a4\n0x73a2b4"]
    BB4["Block 4\n0x73a2b8\n0x73a2bc"]
    BB5["Block 5\n0x73a2c0\n0x73a2d0"]
    BB6["Block 6\n0x73a2d4\n0x73a2e4"]
    BB7["Block 7\n0x73a290\n0x73a2f8"]
    BB8["Block 8\n0x73a2fc\n0x73a300"]
    BB9["Block 9\n0x73a304\n0x73a318"]
    BB10["Block 10\n0x73a31c\n0x73a320"]
    BB11["Block 11\n0x73a368\n0x73a368"]
    BB12["Block 12\n0x73a324\n0x73a364"]
    BB13["Block 13\n0x73a36c\n0x73a380"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a240 | 0x73a260 | 0 | 2 |
| 1 | 0x73a264 | 0x73a268 | 1 | 2 |
| 2 | 0x73a26c | 0x73a2a0 | 1 | 0 |
| 3 | 0x73a2a4 | 0x73a2b4 | 1 | 2 |
| 4 | 0x73a2b8 | 0x73a2bc | 1 | 2 |
| 5 | 0x73a2c0 | 0x73a2d0 | 1 | 2 |
| 6 | 0x73a2d4 | 0x73a2e4 | 2 | 2 |
| 7 | 0x73a290 | 0x73a2f8 | 1 | 0 |
| 8 | 0x73a2fc | 0x73a300 | 3 | 2 |
| 9 | 0x73a304 | 0x73a318 | 1 | 0 |
| 10 | 0x73a31c | 0x73a320 | 2 | 2 |
| 11 | 0x73a368 | 0x73a368 | 1 | 1 |
| 12 | 0x73a324 | 0x73a364 | 1 | 1 |
| 13 | 0x73a36c | 0x73a380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x73a240\n0x73a263"]
    BB1["Block 1\n0x73a264\n0x73a26b"]
    BB2["Block 2\n0x73a26c\n0x73a28f"]
    BB3["Block 3\n0x73a290\n0x73a2a3"]
    BB4["Block 4\n0x73a2a4\n0x73a2b7"]
    BB5["Block 5\n0x73a2b8\n0x73a2bf"]
    BB6["Block 6\n0x73a2c0\n0x73a2d3"]
    BB7["Block 7\n0x73a2d4\n0x73a2e7"]
    BB8["Block 8\n0x73a2e8\n0x73a2fb"]
    BB9["Block 9\n0x73a2fc\n0x73a303"]
    BB10["Block 10\n0x73a304\n0x73a31b"]
    BB11["Block 11\n0x73a31c\n0x73a323"]
    BB12["Block 12\n0x73a324\n0x73a367"]
    BB13["Block 13\n0x73a368\n0x73a36b"]
    BB14["Block 14\n0x73a36c\n0x73a383"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a240 | 0x73a263 | 9 |
| 1 | 0x73a264 | 0x73a26b | 2 |
| 2 | 0x73a26c | 0x73a28f | 9 |
| 3 | 0x73a290 | 0x73a2a3 | 5 |
| 4 | 0x73a2a4 | 0x73a2b7 | 5 |
| 5 | 0x73a2b8 | 0x73a2bf | 2 |
| 6 | 0x73a2c0 | 0x73a2d3 | 5 |
| 7 | 0x73a2d4 | 0x73a2e7 | 5 |
| 8 | 0x73a2e8 | 0x73a2fb | 5 |
| 9 | 0x73a2fc | 0x73a303 | 2 |
| 10 | 0x73a304 | 0x73a31b | 6 |
| 11 | 0x73a31c | 0x73a323 | 2 |
| 12 | 0x73a324 | 0x73a367 | 17 |
| 13 | 0x73a368 | 0x73a36b | 1 |
| 14 | 0x73a36c | 0x73a383 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019f |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b3 |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329140, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x736d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateFirstSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateFirstSubTask -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    CreateFirstSubTask -->|"call"| CanCopJoinPursuit_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexPolicePursuit_callee["CTaskComplexPolicePursuit"]
    CreateFirstSubTask -->|"call"| CTaskComplexPolicePursuit_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73a270` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x73a28c` | No | Yes | CTaskSimpleStandStill |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a2a8` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a2c8` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a2d8` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x73a2e0` | No | Yes | CanCopJoinPursuit |
| `operator_new` | `CTask` | `0x32c460` | `0x73a2ec` | No | Yes | operator_new |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x329140` | `0x73a2f4` | No | Yes | CTaskComplexPolicePursuit |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x73a318` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a338` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a35c` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` | `0x73a380` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c38` | — | — | INDIRECTION | No | Yes |
| `0x8fae68` | — | — | DATA | No | Yes |
| `0x92c330` | — | — | DATA | No | Yes |
| `0x9399e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
