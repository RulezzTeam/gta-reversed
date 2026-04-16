# Function: `FlushImmediately`

> **Qualified Name:** `CTaskManager::FlushImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ed4c` |
| **Signature** | `void FlushImmediately(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x74ed4c` .. `0x74effb` |

## Function Metadata

**Comment:**

TaskManager.cpp:672
DWARF DIE: 100ab10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlushImmediately(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ed4c
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void FlushImmediately(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:672
   DWARF DIE: 100ab10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlushImmediately(CTaskManager * this) */

void __thiscall CTaskManager::FlushImmediately(CTaskManager *this)

{
  uint uVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: int i@[???] */
  pCVar2 = this->m_tasks[0];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasks[0] != (CTask *)0x0) {
      (*this->m_tasks[0]->_vptr_CTask[1])();
    }
    this->m_tasks[0] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasks[1];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasks[1] != (CTask *)0x0) {
      (*this->m_tasks[1]->_vptr_CTask[1])();
    }
    this->m_tasks[1] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasks[2];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasks[2] != (CTask *)0x0) {
      (*this->m_tasks[2]->_vptr_CTask[1])();
    }
    this->m_tasks[2] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasks[3];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasks[3] != (CTask *)0x0) {
      (*this->m_tasks[3]->_vptr_CTask[1])();
    }
    this->m_tasks[3] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasks[4];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasks[4] != (CTask *)0x0) {
      (*this->m_tasks[4]->_vptr_CTask[1])();
    }
    this->m_tasks[4] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[0];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[0] != (CTask *)0x0) {
      (*this->m_tasksSecondary[0]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[0] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[1];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[1] != (CTask *)0x0) {
      (*this->m_tasksSecondary[1]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[1] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[2];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[2] != (CTask *)0x0) {
      (*this->m_tasksSecondary[2]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[2] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[3];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[3] != (CTask *)0x0) {
      (*this->m_tasksSecondary[3]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[3] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[4];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[4] != (CTask *)0x0) {
      (*this->m_tasksSecondary[4]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[4] = (CTask *)0x0;
  }
  pCVar2 = this->m_tasksSecondary[5];
  if ((pCVar2 != (CTask *)0x0) &&
     (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,2,0), (uVar1 & 1) != 0)) {
    if (this->m_tasksSecondary[5] != (CTask *)0x0) {
      (*this->m_tasksSecondary[5]->_vptr_CTask[1])();
    }
    this->m_tasksSecondary[5] = (CTask *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ed5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 1 | `0x74ed5c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74ed60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x74ed60` | **CBRANCH** | `` | `(ram, 0x74ed98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74ed64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 5 | `0x74ed64` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74ed68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74ed68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74ed74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74ed74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74ed78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x74ed7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x74ed7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x74ed7c` | **CBRANCH** | `` | `(ram, 0x74ed98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74ed80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 15 | `0x74ed80` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74ed84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74ed84` | **CBRANCH** | `` | `(ram, 0x74ed94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74ed88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 19 | `0x74ed88` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74ed8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x74ed8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74ed90` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x74ed94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x74ed94` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74ed98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74ed98` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74ed98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x74ed9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x74ed9c` | **CBRANCH** | `` | `(ram, 0x74edd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x74eda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 31 | `0x74eda0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74eda4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x74eda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74edb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x74edb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x74edb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 37 | `0x74edb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x74edb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x74edb8` | **CBRANCH** | `` | `(ram, 0x74edd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x74edbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x74edbc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74edbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74edc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x74edc0` | **CBRANCH** | `` | `(ram, 0x74edd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x74edc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 46 | `0x74edc4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74edc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x74edc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x74edcc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x74edd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x74edd0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74edd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x74edd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74edd4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74edd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x74edd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x74edd8` | **CBRANCH** | `` | `(ram, 0x74ee10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x74eddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 59 | `0x74eddc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74ede0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74ede0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74edec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x74edec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x74edf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 65 | `0x74edf4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x74edf4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x74edf4` | **CBRANCH** | `` | `(ram, 0x74ee10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x74edf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x74edf8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74edf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x74edfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x74edfc` | **CBRANCH** | `` | `(ram, 0x74ee0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x74ee00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 74 | `0x74ee00` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74ee04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74ee04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x74ee08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x74ee0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x74ee0c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x74ee0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x74ee10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x74ee10` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x74ee10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x74ee14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x74ee14` | **CBRANCH** | `` | `(ram, 0x74ee4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x74ee18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 87 | `0x74ee18` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74ee1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x74ee1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74ee28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x74ee28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x74ee2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 93 | `0x74ee30` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x74ee30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x74ee30` | **CBRANCH** | `` | `(ram, 0x74ee4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x74ee34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x74ee34` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74ee34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x74ee38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x74ee38` | **CBRANCH** | `` | `(ram, 0x74ee48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x74ee3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 102 | `0x74ee3c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74ee40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x74ee40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x74ee44` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x74ee48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x74ee48` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x74ee48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x74ee4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x74ee4c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x74ee4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x74ee50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x74ee50` | **CBRANCH** | `` | `(ram, 0x74ee88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x74ee54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 115 | `0x74ee54` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x74ee58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x74ee58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x74ee64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x74ee64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x74ee68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 121 | `0x74ee6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 122 | `0x74ee6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x74ee6c` | **CBRANCH** | `` | `(ram, 0x74ee88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x74ee70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x74ee70` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x74ee70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x74ee74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x74ee74` | **CBRANCH** | `` | `(ram, 0x74ee84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x74ee78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 130 | `0x74ee78` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x74ee7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x74ee7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x74ee80` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x74ee84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x74ee84` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74ee84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x74ee88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x74ee88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74ee8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x74ee8c` | **CBRANCH** | `` | `(ram, 0x74eec4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x74ee90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 142 | `0x74ee90` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74ee94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x74ee94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74eea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x74eea0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x74eea4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 148 | `0x74eea8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 149 | `0x74eea8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x74eea8` | **CBRANCH** | `` | `(ram, 0x74eec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x74eeac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x74eeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74eeb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x74eeb0` | **CBRANCH** | `` | `(ram, 0x74eec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x74eeb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 156 | `0x74eeb4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74eeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x74eeb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x74eebc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x74eec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x74eec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x74eec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x74eec4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x74eec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x74eec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x74eec8` | **CBRANCH** | `` | `(ram, 0x74ef00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x74eecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 168 | `0x74eecc` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x74eed0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x74eed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x74eedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x74eedc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x74eee0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 174 | `0x74eee4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 175 | `0x74eee4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x74eee4` | **CBRANCH** | `` | `(ram, 0x74ef00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x74eee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x74eee8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x74eee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x74eeec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x74eeec` | **CBRANCH** | `` | `(ram, 0x74eefc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x74eef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 183 | `0x74eef0` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x74eef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x74eef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x74eef8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 187 | `0x74eefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x74eefc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x74eefc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x74ef00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x74ef00` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x74ef00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x74ef04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x74ef04` | **CBRANCH** | `` | `(ram, 0x74ef3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x74ef08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 196 | `0x74ef08` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x74ef0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x74ef0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x74ef18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x74ef18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x74ef1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 202 | `0x74ef20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 203 | `0x74ef20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x74ef20` | **CBRANCH** | `` | `(ram, 0x74ef3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x74ef24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x74ef24` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x74ef24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x74ef28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x74ef28` | **CBRANCH** | `` | `(ram, 0x74ef38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x74ef2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 211 | `0x74ef2c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x74ef30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x74ef30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x74ef34` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 215 | `0x74ef38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 216 | `0x74ef38` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x74ef38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x74ef3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x74ef3c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x74ef3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x74ef40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x74ef40` | **CBRANCH** | `` | `(ram, 0x74ef78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x74ef44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 224 | `0x74ef44` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x74ef48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x74ef48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x74ef54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x74ef54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x74ef58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 230 | `0x74ef5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 231 | `0x74ef5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x74ef5c` | **CBRANCH** | `` | `(ram, 0x74ef78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x74ef60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x74ef60` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x74ef60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x74ef64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x74ef64` | **CBRANCH** | `` | `(ram, 0x74ef74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x74ef68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 239 | `0x74ef68` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x74ef6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x74ef6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x74ef70` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 243 | `0x74ef74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 244 | `0x74ef74` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x74ef74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x74ef78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x74ef78` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x74ef78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x74ef7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x74ef7c` | **CBRANCH** | `` | `(ram, 0x74efb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x74ef80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 252 | `0x74ef80` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x74ef84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x74ef84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74ef90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x74ef90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x74ef94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 258 | `0x74ef98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 259 | `0x74ef98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x74ef98` | **CBRANCH** | `` | `(ram, 0x74efb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x74ef9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x74ef9c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x74ef9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x74efa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x74efa0` | **CBRANCH** | `` | `(ram, 0x74efb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x74efa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 267 | `0x74efa4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x74efa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x74efa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x74efac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 271 | `0x74efb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 272 | `0x74efb0` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x74efb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x74efb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x74efb4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x74efb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x74efb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x74efb8` | **CBRANCH** | `` | `(ram, 0x74eff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x74efbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 280 | `0x74efbc` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x74efc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x74efc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x74efcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x74efcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x74efd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 286 | `0x74efd4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 287 | `0x74efd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x74efd4` | **CBRANCH** | `` | `(ram, 0x74eff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x74efd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x74efd8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x74efd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000397, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x74efdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x74efdc` | **CBRANCH** | `` | `(ram, 0x74efec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x74efe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 295 | `0x74efe0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x74efe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x74efe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x74efe8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 299 | `0x74efec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 300 | `0x74efec` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x74efec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x74eff8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 31 | 33 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 65 | 67 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 99 | 101 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 133 | 135 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 167 | 169 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 201 | 203 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 235 | 237 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 269 | 271 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 303 | 305 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 337 | 339 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 371 | 373 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 18 | 1395 | 1377 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 52 | 1310 | 1258 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 86 | 1319 | 1233 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 120 | 1328 | 1208 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 154 | 1337 | 1183 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 188 | 1345 | 1157 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 222 | 1352 | 1130 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 256 | 1361 | 1105 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 290 | 1370 | 1080 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 324 | 1379 | 1055 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 358 | 1388 | 1030 |
| this | (register, 0x4000, 8) | ? | — | 1304 | 1393 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 110

## Decompiler AST

Nodes: 663 | Edges: 662

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ed4c | — |
| block_1 | BlockNode | B1 | 0x74ed64 | — |
| block_2 | BlockNode | B2 | 0x74ed80 | — |
| block_3 | BlockNode | B3 | 0x74ed88 | — |
| block_4 | BlockNode | B4 | 0x74ed94 | — |
| block_5 | BlockNode | B5 | 0x74ed98 | — |
| block_6 | BlockNode | B6 | 0x74eda0 | — |
| block_7 | BlockNode | B7 | 0x74edbc | — |
| block_8 | BlockNode | B8 | 0x74edc4 | — |
| block_9 | BlockNode | B9 | 0x74edd0 | — |
| block_10 | BlockNode | B10 | 0x74edd4 | — |
| block_11 | BlockNode | B11 | 0x74eddc | — |
| block_12 | BlockNode | B12 | 0x74edf8 | — |
| block_13 | BlockNode | B13 | 0x74ee00 | — |
| block_14 | BlockNode | B14 | 0x74ee0c | — |
| block_15 | BlockNode | B15 | 0x74ee10 | — |
| block_16 | BlockNode | B16 | 0x74ee18 | — |
| block_17 | BlockNode | B17 | 0x74ee34 | — |
| block_18 | BlockNode | B18 | 0x74ee3c | — |
| block_19 | BlockNode | B19 | 0x74ee48 | — |
| block_20 | BlockNode | B20 | 0x74ee4c | — |
| block_21 | BlockNode | B21 | 0x74ee54 | — |
| block_22 | BlockNode | B22 | 0x74ee70 | — |
| block_23 | BlockNode | B23 | 0x74ee78 | — |
| block_24 | BlockNode | B24 | 0x74ee84 | — |
| block_25 | BlockNode | B25 | 0x74ee88 | — |
| block_26 | BlockNode | B26 | 0x74ee90 | — |
| block_27 | BlockNode | B27 | 0x74eeac | — |
| block_28 | BlockNode | B28 | 0x74eeb4 | — |
| block_29 | BlockNode | B29 | 0x74eec0 | — |
| block_30 | BlockNode | B30 | 0x74eec4 | — |
| block_31 | BlockNode | B31 | 0x74eecc | — |
| block_32 | BlockNode | B32 | 0x74eee8 | — |
| block_33 | BlockNode | B33 | 0x74eef0 | — |
| block_34 | BlockNode | B34 | 0x74eefc | — |
| block_35 | BlockNode | B35 | 0x74ef00 | — |
| block_36 | BlockNode | B36 | 0x74ef08 | — |
| block_37 | BlockNode | B37 | 0x74ef24 | — |
| block_38 | BlockNode | B38 | 0x74ef2c | — |
| block_39 | BlockNode | B39 | 0x74ef38 | — |
| block_40 | BlockNode | B40 | 0x74ef3c | — |
| block_41 | BlockNode | B41 | 0x74ef44 | — |
| block_42 | BlockNode | B42 | 0x74ef60 | — |
| block_43 | BlockNode | B43 | 0x74ef68 | — |
| block_44 | BlockNode | B44 | 0x74ef74 | — |
| block_45 | BlockNode | B45 | 0x74ef78 | — |
| block_46 | BlockNode | B46 | 0x74ef80 | — |
| block_47 | BlockNode | B47 | 0x74ef9c | — |
| block_48 | BlockNode | B48 | 0x74efa4 | — |
| block_49 | BlockNode | B49 | 0x74efb0 | — |
| block_50 | BlockNode | B50 | 0x74efb4 | — |
| block_51 | BlockNode | B51 | 0x74efbc | — |
| block_52 | BlockNode | B52 | 0x74efd8 | — |
| block_53 | BlockNode | B53 | 0x74efe0 | — |
| block_54 | BlockNode | B54 | 0x74efec | — |
| block_55 | BlockNode | B55 | 0x74eff0 | — |
| stmt_0 | StmtNode | load | 0x74ed5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74ed5c | 1 |
| expr_3 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74ed60 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74ed60 | 3 |
| expr_7 | ExprNode | None (ram, 0x74ed98, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74ed64 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74ed64 | 5 |
| expr_11 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74ed68 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74ed68 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | load | 0x74ed74 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74ed74 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x74ed78 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x74ed7c | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74ed7c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x74ed7c | 13 |
| expr_27 | ExprNode | None (ram, 0x74ed98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74ed80 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74ed80 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74ed84 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74ed84 | 17 |
| expr_35 | ExprNode | None (ram, 0x74ed94, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x74ed88 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74ed88 | 19 |
| expr_39 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x74ed8c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74ed8c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x74ed90 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | store | 0x74ed94 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74ed94 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74ed98 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74ed98 | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74ed98 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74ed9c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x74ed9c | 29 |
| expr_59 | ExprNode | None (ram, 0x74edd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x74eda0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74eda0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x74eda4 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74eda4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_68 | StmtNode | load | 0x74edb0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74edb0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x74edb4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x74edb8 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74edb8 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x74edb8 | 39 |
| expr_79 | ExprNode | None (ram, 0x74edd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x74edbc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74edbc | 41 |
| expr_83 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74edbc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74edc0 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x74edc0 | 44 |
| expr_89 | ExprNode | None (ram, 0x74edd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x74edc4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74edc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x74edc8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74edc8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x74edcc | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | store | 0x74edd0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74edd0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74edd0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74edd4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74edd4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74edd4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74edd8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x74edd8 | 57 |
| expr_115 | ExprNode | None (ram, 0x74ee10, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x74eddc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74eddc | 59 |
| expr_119 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x74ede0 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74ede0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_124 | StmtNode | load | 0x74edec | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74edec | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x74edf0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x74edf4 | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74edf4 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x74edf4 | 67 |
| expr_135 | ExprNode | None (ram, 0x74ee10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x74edf8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74edf8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74edf8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74edfc | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x74edfc | 72 |
| expr_145 | ExprNode | None (ram, 0x74ee0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x74ee00 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74ee00 | 74 |
| expr_149 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x74ee04 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74ee04 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x74ee08 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | store | 0x74ee0c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74ee0c | 79 |
| expr_159 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74ee0c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x74ee10 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74ee10 | 82 |
| expr_165 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74ee10 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74ee14 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x74ee14 | 85 |
| expr_171 | ExprNode | None (ram, 0x74ee4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x74ee18 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74ee18 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x74ee1c | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74ee1c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_180 | StmtNode | load | 0x74ee28 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74ee28 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x74ee2c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x74ee30 | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74ee30 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x74ee30 | 95 |
| expr_191 | ExprNode | None (ram, 0x74ee4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x74ee34 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74ee34 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74ee34 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74ee38 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x74ee38 | 100 |
| expr_201 | ExprNode | None (ram, 0x74ee48, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x74ee3c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74ee3c | 102 |
| expr_205 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x74ee40 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74ee40 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x74ee44 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | store | 0x74ee48 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74ee48 | 107 |
| expr_215 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74ee48 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x74ee4c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74ee4c | 110 |
| expr_221 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74ee4c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74ee50 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x74ee50 | 113 |
| expr_227 | ExprNode | None (ram, 0x74ee88, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x74ee54 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74ee54 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x74ee58 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74ee58 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_236 | StmtNode | load | 0x74ee64 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74ee64 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x74ee68 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x74ee6c | 121 |
| expr_243 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74ee6c | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x74ee6c | 123 |
| expr_247 | ExprNode | None (ram, 0x74ee88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x74ee70 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74ee70 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74ee70 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74ee74 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x74ee74 | 128 |
| expr_257 | ExprNode | None (ram, 0x74ee84, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x74ee78 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x74ee78 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x74ee7c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74ee7c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x74ee80 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | store | 0x74ee84 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x74ee84 | 135 |
| expr_271 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74ee84 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x74ee88 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74ee88 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x74ee8c | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x74ee8c | 140 |
| expr_281 | ExprNode | None (ram, 0x74eec4, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x74ee90 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74ee90 | 142 |
| expr_285 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x74ee94 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74ee94 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_290 | StmtNode | load | 0x74eea0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74eea0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x74eea4 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_296 | StmtNode | assignment | 0x74eea8 | 148 |
| expr_297 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x74eea8 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x74eea8 | 150 |
| expr_301 | ExprNode | None (ram, 0x74eec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x74eeac | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74eeac | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74eeb0 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x74eeb0 | 154 |
| expr_309 | ExprNode | None (ram, 0x74eec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | load | 0x74eeb4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74eeb4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x74eeb8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x74eeb8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x74eebc | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | store | 0x74eec0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x74eec0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x74eec4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74eec4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x74eec4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74eec8 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x74eec8 | 166 |
| expr_333 | ExprNode | None (ram, 0x74ef00, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x74eecc | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x74eecc | 168 |
| expr_337 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x74eed0 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x74eed0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | load | 0x74eedc | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x74eedc | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x74eee0 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_348 | StmtNode | assignment | 0x74eee4 | 174 |
| expr_349 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x74eee4 | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x74eee4 | 176 |
| expr_353 | ExprNode | None (ram, 0x74ef00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | load | 0x74eee8 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x74eee8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x74eee8 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x74eeec | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x74eeec | 181 |
| expr_363 | ExprNode | None (ram, 0x74eefc, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | load | 0x74eef0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x74eef0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | load | 0x74eef4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x74eef4 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | call | 0x74eef8 | 186 |
| expr_373 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_374 | StmtNode | store | 0x74eefc | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x74eefc | 188 |
| expr_377 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74eefc | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x74ef00 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x74ef00 | 191 |
| expr_383 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x74ef00 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x74ef04 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x74ef04 | 194 |
| expr_389 | ExprNode | None (ram, 0x74ef3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | load | 0x74ef08 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x74ef08 | 196 |
| expr_393 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x74ef0c | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74ef0c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_398 | StmtNode | load | 0x74ef18 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x74ef18 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | call | 0x74ef1c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_404 | StmtNode | assignment | 0x74ef20 | 202 |
| expr_405 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x74ef20 | 203 |
| expr_407 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x74ef20 | 204 |
| expr_409 | ExprNode | None (ram, 0x74ef3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_410 | StmtNode | load | 0x74ef24 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x74ef24 | 206 |
| expr_413 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x74ef24 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bf, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x74ef28 | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x74ef28 | 209 |
| expr_419 | ExprNode | None (ram, 0x74ef38, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | load | 0x74ef2c | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x74ef2c | 211 |
| expr_423 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x74ef30 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x74ef30 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | call | 0x74ef34 | 214 |
| expr_429 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_430 | StmtNode | store | 0x74ef38 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x74ef38 | 216 |
| expr_433 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x74ef38 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d7, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | load | 0x74ef3c | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x74ef3c | 219 |
| expr_439 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x74ef3c | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x74ef40 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74ed5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 1 | 0x74ed5c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74ed60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74ed60 | if ((unique, 0x31600, 1)) goto (ram, 0x74ed98, 1) |  | (ram, 0x74ed98, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74ed64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 5 | 0x74ed64 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74ed68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74ed68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x74ed74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74ed74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74ed78 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x74ed7c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x74ed7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x74ed7c | if ((unique, 0x30c00, 1)) goto (ram, 0x74ed98, 1) |  | (ram, 0x74ed98, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x74ed80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 15 | 0x74ed80 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74ed84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74ed84 | if ((unique, 0x31600, 1)) goto (ram, 0x74ed94, 1) |  | (ram, 0x74ed94, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x74ed88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 19 | 0x74ed88 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74ed8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x74ed8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74ed90 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 23 | 0x74ed94 | *((unique, 0x100000ff, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 8) | exact |
| 24 | 0x74ed94 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74ed98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74ed98 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74ed98 | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x74ed9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x74ed9c | if ((unique, 0x31600, 1)) goto (ram, 0x74edd4, 1) |  | (ram, 0x74edd4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x74eda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 31 | 0x74eda0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74eda4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x74eda4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 34 | 0x74edb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x74edb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x74edb4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 37 | 0x74edb8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 38 | 0x74edb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x74edb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74edd4, 1) |  | (ram, 0x74edd4, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x74edbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x74edbc | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74edbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x74edc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74edc0 | if ((unique, 0x31600, 1)) goto (ram, 0x74edd0, 1) |  | (ram, 0x74edd0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x74edc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 46 | 0x74edc4 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74edc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x74edc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x74edcc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 50 | 0x74edd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x74edd0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74edd0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x74edd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74edd4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x74edd4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x74edd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74edd8 | if ((unique, 0x31600, 1)) goto (ram, 0x74ee10, 1) |  | (ram, 0x74ee10, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x74eddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 59 | 0x74eddc | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74ede0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74ede0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 62 | 0x74edec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x74edec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x74edf0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 65 | 0x74edf4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 66 | 0x74edf4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x74edf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ee10, 1) |  | (ram, 0x74ee10, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x74edf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x74edf8 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74edf8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 71 | 0x74edfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x74edfc | if ((unique, 0x31600, 1)) goto (ram, 0x74ee0c, 1) |  | (ram, 0x74ee0c, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x74ee00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 74 | 0x74ee00 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74ee04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74ee04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x74ee08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 78 | 0x74ee0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 79 | 0x74ee0c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x74ee0c | (unique, 0xc200, 8) = ptradd((unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x74ee10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x74ee10 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x74ee10 | (unique, 0xc200, 8) = ptradd((unique, 0x10000197, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 84 | 0x74ee14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x74ee14 | if ((unique, 0x31600, 1)) goto (ram, 0x74ee4c, 1) |  | (ram, 0x74ee4c, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x74ee18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 87 | 0x74ee18 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x74ee1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x74ee1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 90 | 0x74ee28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x74ee28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 92 | 0x74ee2c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 93 | 0x74ee30 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 94 | 0x74ee30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x74ee30 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ee4c, 1) |  | (ram, 0x74ee4c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x74ee34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x74ee34 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x74ee34 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 99 | 0x74ee38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x74ee38 | if ((unique, 0x31600, 1)) goto (ram, 0x74ee48, 1) |  | (ram, 0x74ee48, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x74ee3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 102 | 0x74ee3c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x74ee40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x74ee40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 105 | 0x74ee44 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 106 | 0x74ee48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 107 | 0x74ee48 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x74ee48 | (unique, 0xc200, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 109 | 0x74ee4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x74ee4c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x74ee4c | (unique, 0xc200, 8) = ptradd((unique, 0x100001df, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 112 | 0x74ee50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x74ee50 | if ((unique, 0x31600, 1)) goto (ram, 0x74ee88, 1) |  | (ram, 0x74ee88, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x74ee54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 115 | 0x74ee54 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x74ee58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x74ee58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 118 | 0x74ee64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x74ee64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 120 | 0x74ee68 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 121 | 0x74ee6c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 122 | 0x74ee6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x74ee6c | if ((unique, 0x30c00, 1)) goto (ram, 0x74ee88, 1) |  | (ram, 0x74ee88, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x74ee70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x74ee70 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x74ee70 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ff, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 127 | 0x74ee74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74ee74 | if ((unique, 0x31600, 1)) goto (ram, 0x74ee84, 1) |  | (ram, 0x74ee84, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x74ee78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 130 | 0x74ee78 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x74ee7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x74ee7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x74ee80 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 134 | 0x74ee84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x74ee84 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x74ee84 | (unique, 0xc200, 8) = ptradd((unique, 0x10000217, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 137 | 0x74ee88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x74ee88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x74ee8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x74ee8c | if ((unique, 0x31600, 1)) goto (ram, 0x74eec4, 1) |  | (ram, 0x74eec4, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x74ee90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 142 | 0x74ee90 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x74ee94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x74ee94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 145 | 0x74eea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x74eea0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 147 | 0x74eea4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 148 | 0x74eea8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 149 | 0x74eea8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x74eea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x74eec4, 1) |  | (ram, 0x74eec4, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x74eeac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x74eeac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 153 | 0x74eeb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x74eeb0 | if ((unique, 0x31600, 1)) goto (ram, 0x74eec0, 1) |  | (ram, 0x74eec0, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x74eeb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 156 | 0x74eeb4 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x74eeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x74eeb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x74eebc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 160 | 0x74eec0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 161 | 0x74eec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 162 | 0x74eec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x74eec4 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 164 | 0x74eec4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000257, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 165 | 0x74eec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x74eec8 | if ((unique, 0x31600, 1)) goto (ram, 0x74ef00, 1) |  | (ram, 0x74ef00, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x74eecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 168 | 0x74eecc | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x74eed0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x74eed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 171 | 0x74eedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x74eedc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 173 | 0x74eee0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 174 | 0x74eee4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 175 | 0x74eee4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x74eee4 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ef00, 1) |  | (ram, 0x74ef00, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x74eee8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x74eee8 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 179 | 0x74eee8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 180 | 0x74eeec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x74eeec | if ((unique, 0x31600, 1)) goto (ram, 0x74eefc, 1) |  | (ram, 0x74eefc, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x74eef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 183 | 0x74eef0 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x74eef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x74eef4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 186 | 0x74eef8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 187 | 0x74eefc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 188 | 0x74eefc | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 189 | 0x74eefc | (unique, 0xc200, 8) = ptradd((unique, 0x1000028f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x74ef00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x74ef00 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 192 | 0x74ef00 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 193 | 0x74ef04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x74ef04 | if ((unique, 0x31600, 1)) goto (ram, 0x74ef3c, 1) |  | (ram, 0x74ef3c, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x74ef08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 196 | 0x74ef08 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x74ef0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x74ef0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 199 | 0x74ef18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x74ef18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 201 | 0x74ef1c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 202 | 0x74ef20 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 203 | 0x74ef20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x74ef20 | if ((unique, 0x30c00, 1)) goto (ram, 0x74ef3c, 1) |  | (ram, 0x74ef3c, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x74ef24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x74ef24 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 207 | 0x74ef24 | (unique, 0xc200, 8) = ptradd((unique, 0x100002bf, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 208 | 0x74ef28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x74ef28 | if ((unique, 0x31600, 1)) goto (ram, 0x74ef38, 1) |  | (ram, 0x74ef38, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x74ef2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 211 | 0x74ef2c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x74ef30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x74ef30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 214 | 0x74ef34 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 215 | 0x74ef38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 216 | 0x74ef38 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 217 | 0x74ef38 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 218 | 0x74ef3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x74ef3c | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 220 | 0x74ef3c | (unique, 0xc200, 8) = ptradd((unique, 0x100002e7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 221 | 0x74ef40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x74ef40 | if ((unique, 0x31600, 1)) goto (ram, 0x74ef78, 1) |  | (ram, 0x74ef78, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x74ef44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 224 | 0x74ef44 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x74ef48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x74ef48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 227 | 0x74ef54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x74ef54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 229 | 0x74ef58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 230 | 0x74ef5c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 231 | 0x74ef5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x74ef5c | if ((unique, 0x30c00, 1)) goto (ram, 0x74ef78, 1) |  | (ram, 0x74ef78, 1), (unique, 0x30c00, 1) | inferred |
| 233 | 0x74ef60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x74ef60 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 235 | 0x74ef60 | (unique, 0xc200, 8) = ptradd((unique, 0x10000307, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 236 | 0x74ef64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x74ef64 | if ((unique, 0x31600, 1)) goto (ram, 0x74ef74, 1) |  | (ram, 0x74ef74, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x74ef68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 239 | 0x74ef68 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x74ef6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x74ef6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 242 | 0x74ef70 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 243 | 0x74ef74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 244 | 0x74ef74 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 245 | 0x74ef74 | (unique, 0xc200, 8) = ptradd((unique, 0x1000031f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 246 | 0x74ef78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x74ef78 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 248 | 0x74ef78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 249 | 0x74ef7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x74ef7c | if ((unique, 0x31600, 1)) goto (ram, 0x74efb4, 1) |  | (ram, 0x74efb4, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x74ef80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 252 | 0x74ef80 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x74ef84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x74ef84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 255 | 0x74ef90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x74ef90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 257 | 0x74ef94 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 258 | 0x74ef98 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 259 | 0x74ef98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x74ef98 | if ((unique, 0x30c00, 1)) goto (ram, 0x74efb4, 1) |  | (ram, 0x74efb4, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x74ef9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x74ef9c | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 263 | 0x74ef9c | (unique, 0xc200, 8) = ptradd((unique, 0x1000034f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 264 | 0x74efa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x74efa0 | if ((unique, 0x31600, 1)) goto (ram, 0x74efb0, 1) |  | (ram, 0x74efb0, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x74efa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 267 | 0x74efa4 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x74efa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x74efa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 270 | 0x74efac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 271 | 0x74efb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 272 | 0x74efb0 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 273 | 0x74efb0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000367, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 274 | 0x74efb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x74efb4 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 276 | 0x74efb4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000377, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 277 | 0x74efb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x74efb8 | if ((unique, 0x31600, 1)) goto (ram, 0x74eff0, 1) |  | (ram, 0x74eff0, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x74efbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 280 | 0x74efbc | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x74efc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x74efc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 283 | 0x74efcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x74efcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 285 | 0x74efd0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 286 | 0x74efd4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 287 | 0x74efd4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x74efd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x74eff0, 1) |  | (ram, 0x74eff0, 1), (unique, 0x30c00, 1) | inferred |
| 289 | 0x74efd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x74efd8 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 291 | 0x74efd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000397, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000397, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 292 | 0x74efdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x74efdc | if ((unique, 0x31600, 1)) goto (ram, 0x74efec, 1) |  | (ram, 0x74efec, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x74efe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 295 | 0x74efe0 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x74efe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x74efe4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 298 | 0x74efe8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 299 | 0x74efec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 300 | 0x74efec | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 301 | 0x74efec | (unique, 0xc200, 8) = ptradd((unique, 0x100003af, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 302 | 0x74eff8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x74ed4c\n0x74ed60"]
    BB1["Block 1\n0x74ed64\n0x74ed7c"]
    BB2["Block 2\n0x74ed80\n0x74ed84"]
    BB3["Block 3\n0x74ed88\n0x74ed90"]
    BB4["Block 4\n0x74ed94\n0x74ed94"]
    BB5["Block 5\n0x74ed98\n0x74ed9c"]
    BB6["Block 6\n0x74eda0\n0x74edb8"]
    BB7["Block 7\n0x74edbc\n0x74edc0"]
    BB8["Block 8\n0x74edc4\n0x74edcc"]
    BB9["Block 9\n0x74edd0\n0x74edd0"]
    BB10["Block 10\n0x74edd4\n0x74edd8"]
    BB11["Block 11\n0x74eddc\n0x74edf4"]
    BB12["Block 12\n0x74edf8\n0x74edfc"]
    BB13["Block 13\n0x74ee00\n0x74ee08"]
    BB14["Block 14\n0x74ee0c\n0x74ee0c"]
    BB15["Block 15\n0x74ee10\n0x74ee14"]
    BB16["Block 16\n0x74ee18\n0x74ee30"]
    BB17["Block 17\n0x74ee34\n0x74ee38"]
    BB18["Block 18\n0x74ee3c\n0x74ee44"]
    BB19["Block 19\n0x74ee48\n0x74ee48"]
    BB20["Block 20\n0x74ee4c\n0x74ee50"]
    BB21["Block 21\n0x74ee54\n0x74ee6c"]
    BB22["Block 22\n0x74ee70\n0x74ee74"]
    BB23["Block 23\n0x74ee78\n0x74ee80"]
    BB24["Block 24\n0x74ee84\n0x74ee84"]
    BB25["Block 25\n0x74ee88\n0x74ee8c"]
    BB26["Block 26\n0x74ee90\n0x74eea8"]
    BB27["Block 27\n0x74eeac\n0x74eeb0"]
    BB28["Block 28\n0x74eeb4\n0x74eebc"]
    BB29["Block 29\n0x74eec0\n0x74eec0"]
    BB30["Block 30\n0x74eec4\n0x74eec8"]
    BB31["Block 31\n0x74eecc\n0x74eee4"]
    BB32["Block 32\n0x74eee8\n0x74eeec"]
    BB33["Block 33\n0x74eef0\n0x74eef8"]
    BB34["Block 34\n0x74eefc\n0x74eefc"]
    BB35["Block 35\n0x74ef00\n0x74ef04"]
    BB36["Block 36\n0x74ef08\n0x74ef20"]
    BB37["Block 37\n0x74ef24\n0x74ef28"]
    BB38["Block 38\n0x74ef2c\n0x74ef34"]
    BB39["Block 39\n0x74ef38\n0x74ef38"]
    BB40["Block 40\n0x74ef3c\n0x74ef40"]
    BB41["Block 41\n0x74ef44\n0x74ef5c"]
    BB42["Block 42\n0x74ef60\n0x74ef64"]
    BB43["Block 43\n0x74ef68\n0x74ef70"]
    BB44["Block 44\n0x74ef74\n0x74ef74"]
    BB45["Block 45\n0x74ef78\n0x74ef7c"]
    BB46["Block 46\n0x74ef80\n0x74ef98"]
    BB47["Block 47\n0x74ef9c\n0x74efa0"]
    BB48["Block 48\n0x74efa4\n0x74efac"]
    BB49["Block 49\n0x74efb0\n0x74efb0"]
    BB50["Block 50\n0x74efb4\n0x74efb8"]
    BB51["Block 51\n0x74efbc\n0x74efd4"]
    BB52["Block 52\n0x74efd8\n0x74efdc"]
    BB53["Block 53\n0x74efe0\n0x74efe8"]
    BB54["Block 54\n0x74efec\n0x74efec"]
    BB55["Block 55\n0x74eff0\n0x74eff8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ed4c | 0x74ed60 | 0 | 2 |
| 1 | 0x74ed64 | 0x74ed7c | 1 | 2 |
| 2 | 0x74ed80 | 0x74ed84 | 1 | 2 |
| 3 | 0x74ed88 | 0x74ed90 | 1 | 1 |
| 4 | 0x74ed94 | 0x74ed94 | 2 | 1 |
| 5 | 0x74ed98 | 0x74ed9c | 3 | 2 |
| 6 | 0x74eda0 | 0x74edb8 | 1 | 2 |
| 7 | 0x74edbc | 0x74edc0 | 1 | 2 |
| 8 | 0x74edc4 | 0x74edcc | 1 | 1 |
| 9 | 0x74edd0 | 0x74edd0 | 2 | 1 |
| 10 | 0x74edd4 | 0x74edd8 | 3 | 2 |
| 11 | 0x74eddc | 0x74edf4 | 1 | 2 |
| 12 | 0x74edf8 | 0x74edfc | 1 | 2 |
| 13 | 0x74ee00 | 0x74ee08 | 1 | 1 |
| 14 | 0x74ee0c | 0x74ee0c | 2 | 1 |
| 15 | 0x74ee10 | 0x74ee14 | 3 | 2 |
| 16 | 0x74ee18 | 0x74ee30 | 1 | 2 |
| 17 | 0x74ee34 | 0x74ee38 | 1 | 2 |
| 18 | 0x74ee3c | 0x74ee44 | 1 | 1 |
| 19 | 0x74ee48 | 0x74ee48 | 2 | 1 |
| 20 | 0x74ee4c | 0x74ee50 | 3 | 2 |
| 21 | 0x74ee54 | 0x74ee6c | 1 | 2 |
| 22 | 0x74ee70 | 0x74ee74 | 1 | 2 |
| 23 | 0x74ee78 | 0x74ee80 | 1 | 1 |
| 24 | 0x74ee84 | 0x74ee84 | 2 | 1 |
| 25 | 0x74ee88 | 0x74ee8c | 3 | 2 |
| 26 | 0x74ee90 | 0x74eea8 | 1 | 2 |
| 27 | 0x74eeac | 0x74eeb0 | 1 | 2 |
| 28 | 0x74eeb4 | 0x74eebc | 1 | 1 |
| 29 | 0x74eec0 | 0x74eec0 | 2 | 1 |
| 30 | 0x74eec4 | 0x74eec8 | 3 | 2 |
| 31 | 0x74eecc | 0x74eee4 | 1 | 2 |
| 32 | 0x74eee8 | 0x74eeec | 1 | 2 |
| 33 | 0x74eef0 | 0x74eef8 | 1 | 1 |
| 34 | 0x74eefc | 0x74eefc | 2 | 1 |
| 35 | 0x74ef00 | 0x74ef04 | 3 | 2 |
| 36 | 0x74ef08 | 0x74ef20 | 1 | 2 |
| 37 | 0x74ef24 | 0x74ef28 | 1 | 2 |
| 38 | 0x74ef2c | 0x74ef34 | 1 | 1 |
| 39 | 0x74ef38 | 0x74ef38 | 2 | 1 |
| 40 | 0x74ef3c | 0x74ef40 | 3 | 2 |
| 41 | 0x74ef44 | 0x74ef5c | 1 | 2 |
| 42 | 0x74ef60 | 0x74ef64 | 1 | 2 |
| 43 | 0x74ef68 | 0x74ef70 | 1 | 1 |
| 44 | 0x74ef74 | 0x74ef74 | 2 | 1 |
| 45 | 0x74ef78 | 0x74ef7c | 3 | 2 |
| 46 | 0x74ef80 | 0x74ef98 | 1 | 2 |
| 47 | 0x74ef9c | 0x74efa0 | 1 | 2 |
| 48 | 0x74efa4 | 0x74efac | 1 | 1 |
| 49 | 0x74efb0 | 0x74efb0 | 2 | 1 |
| 50 | 0x74efb4 | 0x74efb8 | 3 | 2 |
| 51 | 0x74efbc | 0x74efd4 | 1 | 2 |
| 52 | 0x74efd8 | 0x74efdc | 1 | 2 |
| 53 | 0x74efe0 | 0x74efe8 | 1 | 1 |
| 54 | 0x74efec | 0x74efec | 2 | 1 |
| 55 | 0x74eff0 | 0x74eff8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x74ed4c\n0x74ed63"]
    BB1["Block 1\n0x74ed64\n0x74ed7f"]
    BB2["Block 2\n0x74ed80\n0x74ed87"]
    BB3["Block 3\n0x74ed88\n0x74ed93"]
    BB4["Block 4\n0x74ed94\n0x74ed97"]
    BB5["Block 5\n0x74ed98\n0x74ed9f"]
    BB6["Block 6\n0x74eda0\n0x74edbb"]
    BB7["Block 7\n0x74edbc\n0x74edc3"]
    BB8["Block 8\n0x74edc4\n0x74edcf"]
    BB9["Block 9\n0x74edd0\n0x74edd3"]
    BB10["Block 10\n0x74edd4\n0x74eddb"]
    BB11["Block 11\n0x74eddc\n0x74edf7"]
    BB12["Block 12\n0x74edf8\n0x74edff"]
    BB13["Block 13\n0x74ee00\n0x74ee0b"]
    BB14["Block 14\n0x74ee0c\n0x74ee0f"]
    BB15["Block 15\n0x74ee10\n0x74ee17"]
    BB16["Block 16\n0x74ee18\n0x74ee33"]
    BB17["Block 17\n0x74ee34\n0x74ee3b"]
    BB18["Block 18\n0x74ee3c\n0x74ee47"]
    BB19["Block 19\n0x74ee48\n0x74ee4b"]
    BB20["Block 20\n0x74ee4c\n0x74ee53"]
    BB21["Block 21\n0x74ee54\n0x74ee6f"]
    BB22["Block 22\n0x74ee70\n0x74ee77"]
    BB23["Block 23\n0x74ee78\n0x74ee83"]
    BB24["Block 24\n0x74ee84\n0x74ee87"]
    BB25["Block 25\n0x74ee88\n0x74ee8f"]
    BB26["Block 26\n0x74ee90\n0x74eeab"]
    BB27["Block 27\n0x74eeac\n0x74eeb3"]
    BB28["Block 28\n0x74eeb4\n0x74eebf"]
    BB29["Block 29\n0x74eec0\n0x74eec3"]
    BB30["Block 30\n0x74eec4\n0x74eecb"]
    BB31["Block 31\n0x74eecc\n0x74eee7"]
    BB32["Block 32\n0x74eee8\n0x74eeef"]
    BB33["Block 33\n0x74eef0\n0x74eefb"]
    BB34["Block 34\n0x74eefc\n0x74eeff"]
    BB35["Block 35\n0x74ef00\n0x74ef07"]
    BB36["Block 36\n0x74ef08\n0x74ef23"]
    BB37["Block 37\n0x74ef24\n0x74ef2b"]
    BB38["Block 38\n0x74ef2c\n0x74ef37"]
    BB39["Block 39\n0x74ef38\n0x74ef3b"]
    BB40["Block 40\n0x74ef3c\n0x74ef43"]
    BB41["Block 41\n0x74ef44\n0x74ef5f"]
    BB42["Block 42\n0x74ef60\n0x74ef67"]
    BB43["Block 43\n0x74ef68\n0x74ef73"]
    BB44["Block 44\n0x74ef74\n0x74ef77"]
    BB45["Block 45\n0x74ef78\n0x74ef7f"]
    BB46["Block 46\n0x74ef80\n0x74ef9b"]
    BB47["Block 47\n0x74ef9c\n0x74efa3"]
    BB48["Block 48\n0x74efa4\n0x74efaf"]
    BB49["Block 49\n0x74efb0\n0x74efb3"]
    BB50["Block 50\n0x74efb4\n0x74efbb"]
    BB51["Block 51\n0x74efbc\n0x74efd7"]
    BB52["Block 52\n0x74efd8\n0x74efdf"]
    BB53["Block 53\n0x74efe0\n0x74efeb"]
    BB54["Block 54\n0x74efec\n0x74efef"]
    BB55["Block 55\n0x74eff0\n0x74effb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ed4c | 0x74ed63 | 6 |
| 1 | 0x74ed64 | 0x74ed7f | 7 |
| 2 | 0x74ed80 | 0x74ed87 | 2 |
| 3 | 0x74ed88 | 0x74ed93 | 3 |
| 4 | 0x74ed94 | 0x74ed97 | 1 |
| 5 | 0x74ed98 | 0x74ed9f | 2 |
| 6 | 0x74eda0 | 0x74edbb | 7 |
| 7 | 0x74edbc | 0x74edc3 | 2 |
| 8 | 0x74edc4 | 0x74edcf | 3 |
| 9 | 0x74edd0 | 0x74edd3 | 1 |
| 10 | 0x74edd4 | 0x74eddb | 2 |
| 11 | 0x74eddc | 0x74edf7 | 7 |
| 12 | 0x74edf8 | 0x74edff | 2 |
| 13 | 0x74ee00 | 0x74ee0b | 3 |
| 14 | 0x74ee0c | 0x74ee0f | 1 |
| 15 | 0x74ee10 | 0x74ee17 | 2 |
| 16 | 0x74ee18 | 0x74ee33 | 7 |
| 17 | 0x74ee34 | 0x74ee3b | 2 |
| 18 | 0x74ee3c | 0x74ee47 | 3 |
| 19 | 0x74ee48 | 0x74ee4b | 1 |
| 20 | 0x74ee4c | 0x74ee53 | 2 |
| 21 | 0x74ee54 | 0x74ee6f | 7 |
| 22 | 0x74ee70 | 0x74ee77 | 2 |
| 23 | 0x74ee78 | 0x74ee83 | 3 |
| 24 | 0x74ee84 | 0x74ee87 | 1 |
| 25 | 0x74ee88 | 0x74ee8f | 2 |
| 26 | 0x74ee90 | 0x74eeab | 7 |
| 27 | 0x74eeac | 0x74eeb3 | 2 |
| 28 | 0x74eeb4 | 0x74eebf | 3 |
| 29 | 0x74eec0 | 0x74eec3 | 1 |
| 30 | 0x74eec4 | 0x74eecb | 2 |
| 31 | 0x74eecc | 0x74eee7 | 7 |
| 32 | 0x74eee8 | 0x74eeef | 2 |
| 33 | 0x74eef0 | 0x74eefb | 3 |
| 34 | 0x74eefc | 0x74eeff | 1 |
| 35 | 0x74ef00 | 0x74ef07 | 2 |
| 36 | 0x74ef08 | 0x74ef23 | 7 |
| 37 | 0x74ef24 | 0x74ef2b | 2 |
| 38 | 0x74ef2c | 0x74ef37 | 3 |
| 39 | 0x74ef38 | 0x74ef3b | 1 |
| 40 | 0x74ef3c | 0x74ef43 | 2 |
| 41 | 0x74ef44 | 0x74ef5f | 7 |
| 42 | 0x74ef60 | 0x74ef67 | 2 |
| 43 | 0x74ef68 | 0x74ef73 | 3 |
| 44 | 0x74ef74 | 0x74ef77 | 1 |
| 45 | 0x74ef78 | 0x74ef7f | 2 |
| 46 | 0x74ef80 | 0x74ef9b | 7 |
| 47 | 0x74ef9c | 0x74efa3 | 2 |
| 48 | 0x74efa4 | 0x74efaf | 3 |
| 49 | 0x74efb0 | 0x74efb3 | 1 |
| 50 | 0x74efb4 | 0x74efbb | 2 |
| 51 | 0x74efbc | 0x74efd7 | 7 |
| 52 | 0x74efd8 | 0x74efdf | 2 |
| 53 | 0x74efe0 | 0x74efeb | 3 |
| 54 | 0x74efec | 0x74efef | 1 |
| 55 | 0x74eff0 | 0x74effb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 40 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 45 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 50 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    FlushImmediately["FlushImmediately"]
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> FlushImmediately
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushImmediately` | `CTaskManager` | `0x322710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ed78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ed90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74edb4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74edcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74edf0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ee08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ee2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ee44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ee68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ee80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eea4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eebc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eee0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eef8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ef1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ef34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ef58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ef70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ef94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74efac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74efd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74efe8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942438` | — | — | DATA | No | Yes |
| `0x32271c` | CTaskManager::FlushImmediately | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883940` | — | — | INDIRECTION | No | Yes |
| `0x8fe530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::FlushImmediately | CTaskManager | WRITE | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

