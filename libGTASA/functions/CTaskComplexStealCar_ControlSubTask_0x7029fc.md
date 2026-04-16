# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexStealCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7029fc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexStealCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x7029fc` .. `0x702adb` |

## Function Metadata

**Comment:**

TaskCar.cpp:4669
DWARF DIE: f03804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexStealCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7029fc
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: CTask * ControlSubTask(CTaskComplexStealCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4669
   DWARF DIE: f03804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexStealCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexStealCar::ControlSubTask(CTaskComplexStealCar *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_00 = (this->super_CTaskComplex).m_pSubTask;
  iVar3 = (*this_00->_vptr_CTask[5])(this_00);
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((iVar3 == 0x2bd) && ((this->m_timer).m_bIsActive != '\0')) {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if (((this->m_timer).m_iDuration + uVar1 <= uVar2) &&
       (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
       uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar4 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexStealCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[1].m_pParent = 0;
      this_00[1]._vptr_CTask = (_func_int **)0x0;
      *(undefined4 *)((long)&this_00[1].m_pParent + 4) = 0;
      this_00->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702a10` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702a10` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x702a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x702a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 4 | `0x702a18` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x702a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x702a20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x702a24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x702a24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x702a24` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x702a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 11 | `0x702a2c` | **CBRANCH** | `` | `(ram, 0x702ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x702a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x702a30` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x702a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x702a34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x702a34` | **CBRANCH** | `` | `(ram, 0x702ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x702a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x702a38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x702a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x702a3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x702a3c` | **CBRANCH** | `` | `(ram, 0x702a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x702a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x702a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x702a4c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x702a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x702a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 27 | `0x702a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x702a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x702a54` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x702a58` | **BRANCH** | `` | `(ram, 0x702a6c, 1)` | Unconditional jump to target address |
| 31 | `0x702a58` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4)` | Direct copy/assignment of a value |
| 32 | `0x702a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 33 | `0x702a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x702a60` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x702a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x702a6c` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x10000150, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x702a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x702a6c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x702a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x702a70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000028, 4)` | Integer addition |
| 41 | `0x702a78` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000014c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x702a78` | **CBRANCH** | `` | `(ram, 0x702ac8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x702a7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x702a7c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x702a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x702a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 47 | `0x702a8c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x702a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x702a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x702a94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 51 | `0x702a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x702a98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x702a98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x702a98` | **CBRANCH** | `` | `(ram, 0x702ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x702aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 56 | `0x702aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x702aa8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000154, 8)` | Direct function call |
| 58 | `0x702aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x702aa8` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x702ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x702ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x702ab4` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x702ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x702ab4` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 65 | `0x702ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x702ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x702ab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x702ab8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x702abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x702abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x702abc` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x702abc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x702abc` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x702abc` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 75 | `0x702abc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 76 | `0x702ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 77 | `0x702ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x702ac4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x702ac4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x702ac4` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 81 | `0x702ac8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 82 | `0x702ac8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x702ac8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x702ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x702ad8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 111 | 405 | 294 |
| this_00 | (register, 0x4098, 8) | ? | — | 137 | 312 | 175 |
| this_00 | (register, 0x4098, 8) | ? | — | 24 | 371 | 347 |
| pPed | (register, 0x4008, 8) | ? | — | 103 | 103 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 103 | 105 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 93 | 386 | 293 |
| uVar2 | (unique, 0x1000014c, 4) | ? | — | 68 | 404 | 336 |
| iVar3 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| this | (register, 0x4000, 8) | ? | — | 369 | 384 | 15 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 157 | 321 | 164 |
| uVar1 | (unique, 0x10000028, 4) | ? | — | 76 | 321 | 245 |
| uVar1 | (unique, 0x10000150, 4) | ? | — | 321 | 404 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexStealCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexStealCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x702ac8 | COPY@0x702ac8 |
| uVar1 | (unique, 0x10000028, 4) | 0x702a6c | INT_ADD@0x702a70 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 42

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7029fc | — |
| block_1 | BlockNode | B1 | 0x702a30 | — |
| block_2 | BlockNode | B2 | 0x702a38 | — |
| block_3 | BlockNode | B3 | 0x702a5c | — |
| block_4 | BlockNode | B4 | 0x702a40 | — |
| block_5 | BlockNode | B5 | 0x702a6c | — |
| block_6 | BlockNode | B6 | 0x702a7c | — |
| block_7 | BlockNode | B7 | 0x702a9c | — |
| block_8 | BlockNode | B8 | 0x702ac8 | — |
| stmt_0 | StmtNode | load | 0x702a10 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702a10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x702a10 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x702a18 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x702a18 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x702a20 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702a20 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x702a24 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x702a24 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x702a24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x702a28 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x702a2c | 11 |
| expr_23 | ExprNode | None (ram, 0x702ac8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x702a30 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x702a30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x702a30 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x702a34 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x702a34 | 16 |
| expr_33 | ExprNode | None (ram, 0x702ac8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x702a38 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x702a38 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702a38 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x702a3c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x702a3c | 21 |
| expr_43 | ExprNode | None (ram, 0x702a5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | store | 0x702a4c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x702a4c | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x702a4c | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x702a4c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x702a54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x702a54 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x702a54 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x702a54 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x702a58 | 30 |
| expr_61 | ExprNode | None (ram, 0x702a6c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x702a58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000150, 4) (unique, 0x1000014c, 4) | — | — |
| stmt_64 | StmtNode | load | 0x702a60 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x702a60 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x702a60 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x702a6c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x702a6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000150, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x702a6c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x702a6c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x702a6c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x702a70 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000028, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x702a78 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x1000014c, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x702a78 | 42 |
| expr_85 | ExprNode | None (ram, 0x702ac8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x702a7c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x702a7c | 44 |
| expr_89 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x702a7c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | load | 0x702a8c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x702a8c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x702a90 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x702a90 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x702a94 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x702a94 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x702a98 | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x702a98 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x702a98 | 54 |
| expr_109 | ExprNode | None (ram, 0x702ac8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | call | 0x702aa0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x702aa0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | call | 0x702aa8 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x702aa8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x702aa8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x702ab4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x702ab4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x702ab4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x702ab4 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x702ab4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | store | 0x702ab8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x702ab8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x702ab8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x702ab8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x702abc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x702abc | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x702abc | 71 |
| expr_143 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x702abc | 72 |
| expr_145 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x702abc | 73 |
| expr_147 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x702abc | 74 |
| expr_149 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x702abc | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x702ac4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x702ac4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x702ac4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x702ac4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x702ac4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000034, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x702ac8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x702ac8 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x702ac8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_168 | StmtNode | return | 0x702ad8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x702ad8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702a10 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702a10 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x702a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x702a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 4 | 0x702a18 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x702a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x702a20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x702a24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x702a24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 9 | 0x702a24 | (unique, 0x1000014c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000014c, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x702a28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 11 | 0x702a2c | if ((register, 0x108, 1)) goto (ram, 0x702ac8, 1) |  | (ram, 0x702ac8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x702a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x702a30 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x702a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 15 | 0x702a34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x702a34 | if ((unique, 0x31500, 1)) goto (ram, 0x702ac8, 1) |  | (ram, 0x702ac8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x702a38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x702a38 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x702a38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8), (const, 0x9, 8) | inferred |
| 20 | 0x702a3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x702a3c | if ((unique, 0x31500, 1)) goto (ram, 0x702a5c, 1) |  | (ram, 0x702a5c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x702a4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x702a4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 24 | 0x702a4c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x702a4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x9, 8) | inferred |
| 26 | 0x702a54 | *((unique, 0x1000008c, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000014c, 4) | exact |
| 27 | 0x702a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 28 | 0x702a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x702a54 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x702a58 | branch((ram, 0x702a6c, 1)) |  | (ram, 0x702a6c, 1) | inferred |
| 31 | 0x702a58 | (unique, 0x10000150, 4) = copy((unique, 0x1000014c, 4)) | (unique, 0x10000150, 4) | (unique, 0x1000014c, 4) | inferred |
| 32 | 0x702a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 33 | 0x702a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x702a60 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x702a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x702a6c | (unique, 0x10000028, 4) = phi((unique, 0x10000150, 4), (unique, 0x48f00, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000150, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x702a6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x702a6c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x702a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | inferred |
| 40 | 0x702a70 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000028, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000028, 4) | exact |
| 41 | 0x702a78 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000014c, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x1000014c, 4) | inferred |
| 42 | 0x702a78 | if ((unique, 0x1d00, 1)) goto (ram, 0x702ac8, 1) |  | (ram, 0x702ac8, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x702a7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x702a7c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x702a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x702a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 47 | 0x702a8c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x702a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x702a90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x702a94 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 51 | 0x702a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 52 | 0x702a98 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 53 | 0x702a98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x702a98 | if ((unique, 0x30c00, 1)) goto (ram, 0x702ac8, 1) |  | (ram, 0x702ac8, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x702aa0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 56 | 0x702aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x702aa8 | (ram, 0x32b7f0, 8)((unique, 0x10000154, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000154, 8) | inferred |
| 58 | 0x702aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 59 | 0x702aa8 | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x702ab4 | *((unique, 0x1000015c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 2) | exact |
| 61 | 0x702ab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 62 | 0x702ab4 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x702ab4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 64 | 0x702ab4 | (unique, 0x1000015c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbe00, 8) | inferred |
| 65 | 0x702ab8 | *((unique, 0x100000e4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8) | exact |
| 66 | 0x702ab8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 67 | 0x702ab8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x702ab8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x702abc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 70 | 0x702abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 71 | 0x702abc | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x702abc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 73 | 0x702abc | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x4, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | exact |
| 74 | 0x702abc | (unique, 0x10000164, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000f4, 8) | inferred |
| 75 | 0x702abc | (unique, 0xc000, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8) | inferred |
| 76 | 0x702ac4 | *((unique, 0x10000104, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000174, 8) | exact |
| 77 | 0x702ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 78 | 0x702ac4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 79 | 0x702ac4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x702ac4 | (unique, 0x10000174, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000034, 8) | inferred |
| 81 | 0x702ac8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 82 | 0x702ac8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 83 | 0x702ac8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 84 | 0x702ad8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x702ad8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7029fc\n0x702a2c"]
    BB1["Block 1\n0x702a30\n0x702a34"]
    BB2["Block 2\n0x702a38\n0x702a3c"]
    BB3["Block 3\n0x702a5c\n0x702a68"]
    BB4["Block 4\n0x702a40\n0x702a58"]
    BB5["Block 5\n0x702a6c\n0x702a78"]
    BB6["Block 6\n0x702a7c\n0x702a98"]
    BB7["Block 7\n0x702a9c\n0x702ac4"]
    BB8["Block 8\n0x702ac8\n0x702ad8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7029fc | 0x702a2c | 0 | 2 |
| 1 | 0x702a30 | 0x702a34 | 1 | 2 |
| 2 | 0x702a38 | 0x702a3c | 1 | 2 |
| 3 | 0x702a5c | 0x702a68 | 1 | 1 |
| 4 | 0x702a40 | 0x702a58 | 1 | 1 |
| 5 | 0x702a6c | 0x702a78 | 2 | 2 |
| 6 | 0x702a7c | 0x702a98 | 1 | 2 |
| 7 | 0x702a9c | 0x702ac4 | 1 | 1 |
| 8 | 0x702ac8 | 0x702ad8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7029fc\n0x702a2f"]
    BB1["Block 1\n0x702a30\n0x702a37"]
    BB2["Block 2\n0x702a38\n0x702a3f"]
    BB3["Block 3\n0x702a40\n0x702a5b"]
    BB4["Block 4\n0x702a5c\n0x702a6b"]
    BB5["Block 5\n0x702a6c\n0x702a7b"]
    BB6["Block 6\n0x702a7c\n0x702a9b"]
    BB7["Block 7\n0x702a9c\n0x702ac7"]
    BB8["Block 8\n0x702ac8\n0x702adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7029fc | 0x702a2f | 13 |
| 1 | 0x702a30 | 0x702a37 | 2 |
| 2 | 0x702a38 | 0x702a3f | 2 |
| 3 | 0x702a40 | 0x702a5b | 7 |
| 4 | 0x702a5c | 0x702a6b | 4 |
| 5 | 0x702a6c | 0x702a7b | 4 |
| 6 | 0x702a7c | 0x702a9b | 8 |
| 7 | 0x702a9c | 0x702ac7 | 11 |
| 8 | 0x702ac8 | 0x702adb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStealCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702a24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702a94` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x702aa0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x702aa8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807e8` | — | — | INDIRECTION | No | Yes |
| `0x8f19c0` | — | — | DATA | No | Yes |
| `0x9363b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexStealCar::ControlSubTask | CTaskComplexStealCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
