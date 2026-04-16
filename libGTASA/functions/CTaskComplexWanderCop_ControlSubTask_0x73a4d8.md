# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWanderCop::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a4d8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x73a4d8` .. `0x73a613` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4880
DWARF DIE: fc76ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a4d8
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: CTask * ControlSubTask(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: ControlSubTask @ 0x737540 | CTaskComplexWander
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPolicePursuit @ 0x329140 | CTaskComplexPolicePursuit
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CWanted * | CWanted
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4880
   DWARF DIE: fc76ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWanderCop * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWanderCop::ControlSubTask(CTaskComplexWanderCop *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  CWanted *pCVar6;
  CTask *pCVar7;
  CTaskComplexPolicePursuit *this_00;
  CTask *pCVar8;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (pPed->m_nPedType != 6) {
LAB_0073a598:
    pCVar8 = CTaskComplexWander::ControlSubTask(&this->super_CTaskComplexWander,pPed);
    return pCVar8;
  }
  pCVar8 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask;
                    /* Begin: inline bool ShouldPursuePlayer(CTaskComplexWanderCop * this, CPed *
                       pPed) */
  pCVar6 = FindPlayerWanted(-1);
  if ((0 < (int)pCVar6->m_WantedLevel) &&
     ((pCVar7 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask,
      pCVar7 == (CTask *)0x0 || (iVar4 = (*pCVar7->_vptr_CTask[5])(), iVar4 != 0x44f)))) {
    pCVar6 = FindPlayerWanted(-1);
    bVar3 = CWanted::CanCopJoinPursuit(pCVar6,(CCopPed *)pPed);
    uVar2 = CTimer::m_snTimeInMilliseconds;
    if (bVar3) {
      if ((this->m_pursuitWaitTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_pursuitWaitTimer).m_bIsStopped == '\0') {
          uVar1 = (this->m_pursuitWaitTimer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_pursuitWaitTimer).m_bIsStopped = '\0';
          (this->m_pursuitWaitTimer).m_iStartTime = uVar2;
          uVar1 = uVar2;
        }
        if (uVar2 < (this->m_pursuitWaitTimer).m_iDuration + uVar1) {
          return pCVar8;
        }
      }
      pCVar7 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask;
      uVar5 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0);
      if ((uVar5 & 1) == 0) {
        return pCVar8;
      }
      this_00 = CTask::operator_new(0x30);
      CTaskComplexPolicePursuit::CTaskComplexPolicePursuit(this_00);
      return (CTask *)this_00;
    }
  }
  iVar4 = (*((this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask)->_vptr_CTask[5])();
  if (iVar4 == 0x44f) {
    pCVar8 = (this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask;
  }
  else if (this->m_pTaskToPerform == (CTask *)0x0) goto LAB_0073a598;
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x73a4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a4f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x73a4f8` | **CBRANCH** | `` | `(ram, 0x73a598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73a4fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73a4fc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73a4fc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73a4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73a504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x73a504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x73a508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x73a508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73a510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000020a, 4)` | Signed integer less-than (<) |
| 13 | `0x73a510` | **CBRANCH** | `` | `(ram, 0x73a570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73a510` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x73a514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x73a514` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73a514` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73a514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73a518` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x73a518` | **CBRANCH** | `` | `(ram, 0x73a530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x73a51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 22 | `0x73a51c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73a520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x73a520` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73a524` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x73a524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x73a528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer inequality comparison (!=) |
| 28 | `0x73a52c` | **CBRANCH** | `` | `(ram, 0x73a570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73a530` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x73a534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 31 | `0x73a534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x73a53c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1000020e, 8)` | Direct function call |
| 33 | `0x73a53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x73a53c` | **COPY** | `(unique, 0x10000202, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x73a53c` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x73a540` | **CBRANCH** | `` | `(ram, 0x73a570, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x73a544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x73a544` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73a544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73a548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x73a548` | **CBRANCH** | `` | `(ram, 0x73a5d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x73a54c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x73a54c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73a54c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73a550` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x73a550` | **CBRANCH** | `` | `(ram, 0x73a5b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x73a560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x73a560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x73a560` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73a560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73a568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000202, 4)` | Store value to memory address |
| 52 | `0x73a568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73a568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73a568` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73a56c` | **BRANCH** | `` | `(ram, 0x73a5c0, 1)` | Unconditional jump to target address |
| 56 | `0x73a56c` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x10000202, 4)` | Direct copy/assignment of a value |
| 57 | `0x73a570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x73a570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x73a570` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73a570` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73a570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73a574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 63 | `0x73a574` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73a578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x73a578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x73a57c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x73a57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x73a580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| 69 | `0x73a584` | **CBRANCH** | `` | `(ram, 0x73a590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x73a588` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x73a588` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73a588` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a58c` | **BRANCH** | `` | `(ram, 0x73a600, 1)` | Unconditional jump to target address |
| 75 | `0x73a590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x73a590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73a594` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x73a594` | **CBRANCH** | `` | `(ram, 0x73a600, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x73a598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x73a5ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x737540, 8), (unique, 0x1000021e, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x73a5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x73a5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73a5ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x73a5ac` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x73a5b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 86 | `0x73a5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73a5b4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73a5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x73a5c0` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x10000206, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x73a5c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x73a5c0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73a5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73a5c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000061, 4)` | Integer addition |
| 94 | `0x73a5cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000202, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x73a5cc` | **CBRANCH** | `` | `(ram, 0x73a600, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x73a5d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x73a5d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x73a5d0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73a5d0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73a5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73a5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 102 | `0x73a5e0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73a5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x73a5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x73a5e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 106 | `0x73a5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x73a5ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x73a5ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x73a5ec` | **CBRANCH** | `` | `(ram, 0x73a600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x73a5f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 111 | `0x73a5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x73a5fc` | **CALL** | `` | `(ram, 0x329140, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x73a5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x73a600` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 115 | `0x73a600` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x73a600` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x73a600` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 118 | `0x73a600` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 119 | `0x73a610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 120 | `0x73a610` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 121 | `0x73a610` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x73a610` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000216, 8)` | Return from current function |
| 123 | `0x73a610` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 124 | `0x73a610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x73a610` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 126 | `0x73a610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x73a610` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 725 | 781 | 56 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 183 | 613 | 430 |
| uVar1 | (unique, 0x10000061, 4) | ? | — | 122 | 613 | 491 |
| uVar1 | (unique, 0x10000206, 4) | ? | — | 613 | 777 | 164 |
| uVar2 | (unique, 0x10000202, 4) | ? | — | 114 | 777 | 663 |
| bVar3 | (register, 0x4000, 1) | ? | — | 86 | 91 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 198 | 204 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 149 | 151 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 43 | 727 | 684 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 83 | 86 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 60 | 730 | 670 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 139 | 751 | 612 |
| this_00 | (register, 0x4000, 8) | ? | — | 159 | 711 | 552 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 163 | 593 | 430 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 212 | 593 | 381 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 40 | 721 | 681 |
| pPed | (register, 0x4008, 8) | ? | — | 149 | 779 | 630 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | (register, 0x4000, 8) |
| pCVar6 | CWanted * | (register, 0x4000, 8) |
| pCVar6 | CWanted * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000061, 4) | 0x73a5c0 | INT_ADD@0x73a5c4 |
| pCVar8 | (register, 0x4098, 8) | 0x73a600 | COPY@0x73a600 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 58

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a4d8 | — |
| block_1 | BlockNode | B1 | 0x73a4fc | — |
| block_2 | BlockNode | B2 | 0x73a514 | — |
| block_3 | BlockNode | B3 | 0x73a51c | — |
| block_4 | BlockNode | B4 | 0x73a530 | — |
| block_5 | BlockNode | B5 | 0x73a544 | — |
| block_6 | BlockNode | B6 | 0x73a54c | — |
| block_7 | BlockNode | B7 | 0x73a5b0 | — |
| block_8 | BlockNode | B8 | 0x73a554 | — |
| block_9 | BlockNode | B9 | 0x73a5c0 | — |
| block_10 | BlockNode | B10 | 0x73a600 | — |
| block_11 | BlockNode | B11 | 0x73a5d0 | — |
| block_12 | BlockNode | B12 | 0x73a5f0 | — |
| block_13 | BlockNode | B13 | 0x73a600 | — |
| block_14 | BlockNode | B14 | 0x73a570 | — |
| block_15 | BlockNode | B15 | 0x73a590 | — |
| block_16 | BlockNode | B16 | 0x73a588 | — |
| block_17 | BlockNode | B17 | 0x73a600 | — |
| block_18 | BlockNode | B18 | 0x73a598 | — |
| stmt_0 | StmtNode | load | 0x73a4ec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a4ec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a4f4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x73a4f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x73a598, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73a4fc | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a4fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73a4fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73a4fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x73a504 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73a504 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | load | 0x73a508 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73a508 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a510 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000020a, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x73a510 | 13 |
| expr_27 | ExprNode | None (ram, 0x73a570, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a510 | 14 |
| expr_29 | ExprNode | (unique, 0x1000020a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x73a514 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73a514 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a514 | 17 |
| expr_35 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73a514 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a518 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x73a518 | 20 |
| expr_41 | ExprNode | None (ram, 0x73a530, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x73a51c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a51c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73a520 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a520 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73a524 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a524 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73a528 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x73a52c | 28 |
| expr_57 | ExprNode | None (ram, 0x73a570, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a530 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | call | 0x73a534 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a534 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | call | 0x73a53c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x73a53c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73a53c | 34 |
| expr_69 | ExprNode | (unique, 0x10000202, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73a53c | 35 |
| expr_71 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x73a540 | 36 |
| expr_73 | ExprNode | None (ram, 0x73a570, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | load | 0x73a544 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73a544 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73a544 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73a548 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x73a548 | 41 |
| expr_83 | ExprNode | None (ram, 0x73a5d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x73a54c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73a54c | 43 |
| expr_87 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73a54c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0x9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73a550 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x73a550 | 46 |
| expr_93 | ExprNode | None (ram, 0x73a5b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | store | 0x73a560 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73a560 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a560 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73a560 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x9, 8) | — | — |
| stmt_102 | StmtNode | store | 0x73a568 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000202, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73a568 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a568 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73a568 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x73a56c | 55 |
| expr_111 | ExprNode | None (ram, 0x73a5c0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x73a56c | 56 |
| expr_113 | ExprNode | (unique, 0x10000206, 4) (unique, 0x10000202, 4) | — | — |
| stmt_114 | StmtNode | load | 0x73a570 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73a570 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73a570 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73a570 | 60 |
| expr_121 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73a570 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x73a574 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73a574 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x73a578 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73a578 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x73a57c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73a57c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x73a580 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x73a584 | 69 |
| expr_139 | ExprNode | None (ram, 0x73a590, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x73a588 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a588 | 71 |
| expr_143 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a588 | 72 |
| expr_145 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a588 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x73a58c | 74 |
| expr_149 | ExprNode | None (ram, 0x73a600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x73a590 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73a590 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73a594 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x73a594 | 78 |
| expr_157 | ExprNode | None (ram, 0x73a600, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x73a598 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | call | 0x73a5ac | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x737540, 8), (unique, 0x1000021e, 8), (register,... | — | — |
| stmt_162 | StmtNode | return | 0x73a5ac | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73a5ac | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73a5ac | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73a5ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x73a5b4 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73a5b4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a5b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x73a5c0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73a5c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000061, 4) (unique, 0x10000206, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73a5c0 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73a5c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73a5c0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73a5c4 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000061, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73a5cc | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000202, 4), (unique, 0x23d00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x73a5cc | 95 |
| expr_191 | ExprNode | None (ram, 0x73a600, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x73a5d0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73a5d0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73a5d0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73a5d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73a5d0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | load | 0x73a5e0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73a5e0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x73a5e4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73a5e4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x73a5e8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x73a5e8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x73a5ec | 107 |
| expr_215 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73a5ec | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x73a5ec | 109 |
| expr_219 | ExprNode | None (ram, 0x73a600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | call | 0x73a5f4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73a5f4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_224 | StmtNode | call | 0x73a5fc | 112 |
| expr_225 | ExprNode | None (ram, 0x329140, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73a5fc | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73a600 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73a600 | 115 |
| expr_231 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73a600 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73a600 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73a600 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_238 | StmtNode | return | 0x73a610 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73a610 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73a610 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | return | 0x73a610 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (unique, 0x10000216, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73a610 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | return | 0x73a610 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73a610 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | return | 0x73a610 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73a610 | 127 |
| expr_255 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a4ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x73a4ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x73a4f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x73a4f8 | if ((register, 0x108, 1)) goto (ram, 0x73a598, 1) |  | (ram, 0x73a598, 1), (register, 0x108, 1) | inferred |
| 4 | 0x73a4fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73a4fc | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73a4fc | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73a4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x10, 8) | inferred |
| 8 | 0x73a504 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x73a504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x73a508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x73a508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x73a510 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000020a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000020a, 4) | inferred |
| 13 | 0x73a510 | if ((unique, 0x2400, 1)) goto (ram, 0x73a570, 1) |  | (ram, 0x73a570, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x73a510 | (unique, 0x1000020a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000020a, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x73a514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x73a514 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73a514 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73a514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 19 | 0x73a518 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73a518 | if ((unique, 0x31600, 1)) goto (ram, 0x73a530, 1) |  | (ram, 0x73a530, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x73a51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 22 | 0x73a51c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73a520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x73a520 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73a524 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x73a524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 27 | 0x73a528 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 28 | 0x73a52c | if ((register, 0x108, 1)) goto (ram, 0x73a570, 1) |  | (ram, 0x73a570, 1), (register, 0x108, 1) | inferred |
| 29 | 0x73a530 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x73a534 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 31 | 0x73a534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 32 | 0x73a53c | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x1000020e, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1000020e, 8) | inferred |
| 33 | 0x73a53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 34 | 0x73a53c | (unique, 0x10000202, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000202, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x73a53c | (unique, 0x1000020e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020e, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x73a540 | if ((register, 0x4000, 1)) goto (ram, 0x73a570, 1) |  | (ram, 0x73a570, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x73a544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x73a544 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 39 | 0x73a544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x73a548 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x73a548 | if ((unique, 0x31500, 1)) goto (ram, 0x73a5d0, 1) |  | (ram, 0x73a5d0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x73a54c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x73a54c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 44 | 0x73a54c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0x9, 8) | inferred |
| 45 | 0x73a550 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x73a550 | if ((unique, 0x31500, 1)) goto (ram, 0x73a5b0, 1) |  | (ram, 0x73a5b0, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x73a560 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x73a560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 49 | 0x73a560 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x73a560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x9, 8) | inferred |
| 51 | 0x73a568 | *((unique, 0x100000e0, 8)) = (unique, 0x10000202, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x10000202, 4) | exact |
| 52 | 0x73a568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 53 | 0x73a568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x73a568 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73a56c | branch((ram, 0x73a5c0, 1)) |  | (ram, 0x73a5c0, 1) | inferred |
| 56 | 0x73a56c | (unique, 0x10000206, 4) = copy((unique, 0x10000202, 4)) | (unique, 0x10000206, 4) | (unique, 0x10000202, 4) | inferred |
| 57 | 0x73a570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x73a570 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x73a570 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73a570 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73a570 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x10, 8) | inferred |
| 62 | 0x73a574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 63 | 0x73a574 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73a578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x73a578 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x73a57c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 67 | 0x73a57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 68 | 0x73a580 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 69 | 0x73a584 | if ((register, 0x108, 1)) goto (ram, 0x73a590, 1) |  | (ram, 0x73a590, 1), (register, 0x108, 1) | inferred |
| 70 | 0x73a588 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x73a588 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73a588 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x10, 8) | inferred |
| 74 | 0x73a58c | branch((ram, 0x73a600, 1)) |  | (ram, 0x73a600, 1) | inferred |
| 75 | 0x73a590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x73a590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 77 | 0x73a594 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73a594 | if ((unique, 0x31400, 1)) goto (ram, 0x73a600, 1) |  | (ram, 0x73a600, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x73a598 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x73a5ac | (register, 0x4000, 8) = (ram, 0x737540, 8)((unique, 0x1000021e, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x737540, 8), (unique, 0x1000021e, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x73a5ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x73a5ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 83 | 0x73a5ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x73a5ac | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x73a5b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 86 | 0x73a5b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 87 | 0x73a5b4 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73a5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x73a5c0 | (unique, 0x10000061, 4) = phi((unique, 0x10000206, 4), (unique, 0x48f00, 4)) | (unique, 0x10000061, 4) | (unique, 0x10000206, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x73a5c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 91 | 0x73a5c0 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 92 | 0x73a5c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x4, 8) | inferred |
| 93 | 0x73a5c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000061, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000061, 4) | exact |
| 94 | 0x73a5cc | (unique, 0x1d00, 1) = int_less((unique, 0x10000202, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000202, 4), (unique, 0x23d00, 4) | inferred |
| 95 | 0x73a5cc | if ((unique, 0x1d00, 1)) goto (ram, 0x73a600, 1) |  | (ram, 0x73a600, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x73a5d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x73a5d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x73a5d0 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73a5d0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73a5d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x10, 8) | inferred |
| 101 | 0x73a5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 102 | 0x73a5e0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73a5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x73a5e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 105 | 0x73a5e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 106 | 0x73a5e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 107 | 0x73a5ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 108 | 0x73a5ec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x73a5ec | if ((unique, 0x30c00, 1)) goto (ram, 0x73a600, 1) |  | (ram, 0x73a600, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x73a5f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 111 | 0x73a5f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 112 | 0x73a5fc | (ram, 0x329140, 8)((register, 0x4000, 8)) |  | (ram, 0x329140, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x73a5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 114 | 0x73a600 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 115 | 0x73a600 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 116 | 0x73a600 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x73a600 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 118 | 0x73a600 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 119 | 0x73a610 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x73a610 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 121 | 0x73a610 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x73a610 | return (unique, 0x10000216, 8) |  | (const, 0x0, 8), (unique, 0x10000216, 8) | inferred |
| 123 | 0x73a610 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 124 | 0x73a610 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x73a610 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 126 | 0x73a610 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x73a610 | (unique, 0x10000216, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x73a4d8\n0x73a4f8"]
    BB1["Block 1\n0x73a4fc\n0x73a510"]
    BB2["Block 2\n0x73a514\n0x73a518"]
    BB3["Block 3\n0x73a51c\n0x73a52c"]
    BB4["Block 4\n0x73a530\n0x73a540"]
    BB5["Block 5\n0x73a544\n0x73a548"]
    BB6["Block 6\n0x73a54c\n0x73a550"]
    BB7["Block 7\n0x73a5b0\n0x73a5bc"]
    BB8["Block 8\n0x73a554\n0x73a56c"]
    BB9["Block 9\n0x73a5c0\n0x73a5cc"]
    BB10["Block 10\n0x73a600\n0x73a610"]
    BB11["Block 11\n0x73a5d0\n0x73a5ec"]
    BB12["Block 12\n0x73a5f0\n0x73a610"]
    BB13["Block 13\n0x73a600\n0x73a610"]
    BB14["Block 14\n0x73a570\n0x73a584"]
    BB15["Block 15\n0x73a590\n0x73a594"]
    BB16["Block 16\n0x73a588\n0x73a58c"]
    BB17["Block 17\n0x73a600\n0x73a610"]
    BB18["Block 18\n0x73a598\n0x73a5ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a4d8 | 0x73a4f8 | 0 | 2 |
| 1 | 0x73a4fc | 0x73a510 | 1 | 2 |
| 2 | 0x73a514 | 0x73a518 | 1 | 2 |
| 3 | 0x73a51c | 0x73a52c | 1 | 2 |
| 4 | 0x73a530 | 0x73a540 | 2 | 2 |
| 5 | 0x73a544 | 0x73a548 | 1 | 2 |
| 6 | 0x73a54c | 0x73a550 | 1 | 2 |
| 7 | 0x73a5b0 | 0x73a5bc | 1 | 1 |
| 8 | 0x73a554 | 0x73a56c | 1 | 1 |
| 9 | 0x73a5c0 | 0x73a5cc | 2 | 2 |
| 10 | 0x73a600 | 0x73a610 | 1 | 0 |
| 11 | 0x73a5d0 | 0x73a5ec | 2 | 2 |
| 12 | 0x73a5f0 | 0x73a610 | 1 | 0 |
| 13 | 0x73a600 | 0x73a610 | 1 | 0 |
| 14 | 0x73a570 | 0x73a584 | 3 | 2 |
| 15 | 0x73a590 | 0x73a594 | 1 | 2 |
| 16 | 0x73a588 | 0x73a58c | 1 | 1 |
| 17 | 0x73a600 | 0x73a610 | 2 | 0 |
| 18 | 0x73a598 | 0x73a5ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x73a4d8\n0x73a4fb"]
    BB1["Block 1\n0x73a4fc\n0x73a513"]
    BB2["Block 2\n0x73a514\n0x73a51b"]
    BB3["Block 3\n0x73a51c\n0x73a52f"]
    BB4["Block 4\n0x73a530\n0x73a543"]
    BB5["Block 5\n0x73a544\n0x73a54b"]
    BB6["Block 6\n0x73a54c\n0x73a553"]
    BB7["Block 7\n0x73a554\n0x73a56f"]
    BB8["Block 8\n0x73a570\n0x73a587"]
    BB9["Block 9\n0x73a588\n0x73a58f"]
    BB10["Block 10\n0x73a590\n0x73a597"]
    BB11["Block 11\n0x73a598\n0x73a5af"]
    BB12["Block 12\n0x73a5b0\n0x73a5bf"]
    BB13["Block 13\n0x73a5c0\n0x73a5cf"]
    BB14["Block 14\n0x73a5d0\n0x73a5ef"]
    BB15["Block 15\n0x73a5f0\n0x73a5ff"]
    BB16["Block 16\n0x73a600\n0x73a613"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a4d8 | 0x73a4fb | 9 |
| 1 | 0x73a4fc | 0x73a513 | 6 |
| 2 | 0x73a514 | 0x73a51b | 2 |
| 3 | 0x73a51c | 0x73a52f | 5 |
| 4 | 0x73a530 | 0x73a543 | 5 |
| 5 | 0x73a544 | 0x73a54b | 2 |
| 6 | 0x73a54c | 0x73a553 | 2 |
| 7 | 0x73a554 | 0x73a56f | 7 |
| 8 | 0x73a570 | 0x73a587 | 6 |
| 9 | 0x73a588 | 0x73a58f | 2 |
| 10 | 0x73a590 | 0x73a597 | 2 |
| 11 | 0x73a598 | 0x73a5af | 6 |
| 12 | 0x73a5b0 | 0x73a5bf | 4 |
| 13 | 0x73a5c0 | 0x73a5cf | 4 |
| 14 | 0x73a5d0 | 0x73a5ef | 8 |
| 15 | 0x73a5f0 | 0x73a5ff | 4 |
| 16 | 0x73a600 | 0x73a613 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 5 | 11 |
| 11 | 12 |
| 1 | 14 |
| 14 | 15 |
| 14 | 16 |
| 1 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCop * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x737540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000216 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    ControlSubTask -->|"call"| CanCopJoinPursuit_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexPolicePursuit_callee["CTaskComplexPolicePursuit"]
    ControlSubTask -->|"call"| CTaskComplexPolicePursuit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a504` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a524` | Yes | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x73a534` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x73a53c` | No | Yes | CanCopJoinPursuit |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a57c` | Yes | No |  |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` | `0x73a5ac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a5e8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x73a5f4` | No | Yes | operator_new |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x329140` | `0x73a5fc` | No | Yes | CTaskComplexPolicePursuit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c48` | — | — | INDIRECTION | No | Yes |
| `0x8faea8` | — | — | DATA | No | Yes |
| `0x92c338` | — | — | DATA | No | Yes |
| `0x9399e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | WRITE | Yes | Yes |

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
