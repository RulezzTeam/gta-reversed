# Function: `Flush`

> **Qualified Name:** `CTaskManager::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ec28` |
| **Signature** | `void Flush(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x74ec28` .. `0x74ed4b` |

## Function Metadata

**Comment:**

TaskManager.cpp:656
DWARF DIE: 100aadc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ec28
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void Flush(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:656
   DWARF DIE: 100aadc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CTaskManager * this) */

void __thiscall CTaskManager::Flush(CTaskManager *this)

{
  CTask *pCVar1;
  
                    /* Unresolved local var: int i@[???] */
  if (this->m_tasks[0] != (CTask *)0x0) {
    (*this->m_tasks[0]->_vptr_CTask[1])();
  }
  pCVar1 = this->m_tasks[1];
  this->m_tasks[0] = (CTask *)0x0;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  this->m_tasks[1] = (CTask *)0x0;
  if (this->m_tasks[2] != (CTask *)0x0) {
    (*this->m_tasks[2]->_vptr_CTask[1])();
  }
  this->m_tasks[2] = (CTask *)0x0;
  if (this->m_tasks[3] != (CTask *)0x0) {
    (*this->m_tasks[3]->_vptr_CTask[1])();
  }
  this->m_tasks[3] = (CTask *)0x0;
  if (this->m_tasks[4] != (CTask *)0x0) {
    (*this->m_tasks[4]->_vptr_CTask[1])();
  }
  pCVar1 = this->m_tasksSecondary[0];
  this->m_tasks[4] = (CTask *)0x0;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  pCVar1 = this->m_tasksSecondary[1];
  this->m_tasksSecondary[0] = (CTask *)0x0;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  this->m_tasksSecondary[1] = (CTask *)0x0;
  if (this->m_tasksSecondary[2] != (CTask *)0x0) {
    (*this->m_tasksSecondary[2]->_vptr_CTask[1])();
  }
  this->m_tasksSecondary[2] = (CTask *)0x0;
  if (this->m_tasksSecondary[3] != (CTask *)0x0) {
    (*this->m_tasksSecondary[3]->_vptr_CTask[1])();
  }
  this->m_tasksSecondary[3] = (CTask *)0x0;
  if (this->m_tasksSecondary[4] != (CTask *)0x0) {
    (*this->m_tasksSecondary[4]->_vptr_CTask[1])();
  }
  this->m_tasksSecondary[4] = (CTask *)0x0;
  if (this->m_tasksSecondary[5] != (CTask *)0x0) {
    (*this->m_tasksSecondary[5]->_vptr_CTask[1])();
  }
  this->m_tasksSecondary[5] = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ec38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 1 | `0x74ec38` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74ec3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x74ec3c` | **CBRANCH** | `` | `(ram, 0x74ec4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74ec40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 5 | `0x74ec40` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74ec44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74ec44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74ec48` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x74ec4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74ec4c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74ec4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74ec50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x74ec50` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74ec54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x74ec54` | **CBRANCH** | `` | `(ram, 0x74ec64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74ec58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 17 | `0x74ec58` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74ec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74ec5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74ec60` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x74ec64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x74ec64` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74ec64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74ec68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x74ec68` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74ec68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74ec6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x74ec6c` | **CBRANCH** | `` | `(ram, 0x74ec7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x74ec70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 30 | `0x74ec70` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74ec74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74ec74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74ec78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x74ec7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x74ec7c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74ec7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x74ec80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x74ec80` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74ec80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x74ec84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x74ec84` | **CBRANCH** | `` | `(ram, 0x74ec94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x74ec88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 43 | `0x74ec88` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74ec8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x74ec8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x74ec90` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x74ec94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x74ec94` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74ec94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74ec98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x74ec98` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74ec98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x74ec9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x74ec9c` | **CBRANCH** | `` | `(ram, 0x74ecac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x74eca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 56 | `0x74eca0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74eca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x74eca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x74eca8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x74ecac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74ecac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74ecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x74ecb0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74ecb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x74ecb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x74ecb4` | **CBRANCH** | `` | `(ram, 0x74ecc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x74ecb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 68 | `0x74ecb8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74ecbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x74ecbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x74ecc0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x74ecc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x74ecc4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74ecc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x74ecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x74ecc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74eccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x74eccc` | **CBRANCH** | `` | `(ram, 0x74ecdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x74ecd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 80 | `0x74ecd0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74ecd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x74ecd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x74ecd8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x74ecdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x74ecdc` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74ecdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x74ece0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x74ece0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74ece0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x74ece4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x74ece4` | **CBRANCH** | `` | `(ram, 0x74ecf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x74ece8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 93 | `0x74ece8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74ecec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x74ecec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x74ecf0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x74ecf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x74ecf4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74ecf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x74ecf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x74ecf8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74ecf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x74ecfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x74ecfc` | **CBRANCH** | `` | `(ram, 0x74ed0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x74ed00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 106 | `0x74ed00` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x74ed04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x74ed04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x74ed08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x74ed0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x74ed0c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x74ed0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x74ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x74ed10` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74ed10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x74ed14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x74ed14` | **CBRANCH** | `` | `(ram, 0x74ed24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x74ed18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 119 | `0x74ed18` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x74ed1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x74ed1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x74ed20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x74ed24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x74ed24` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74ed24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x74ed28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x74ed28` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74ed28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x74ed2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x74ed2c` | **CBRANCH** | `` | `(ram, 0x74ed3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x74ed30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 132 | `0x74ed30` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x74ed34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x74ed34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x74ed38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x74ed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x74ed3c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74ed3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x74ed48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 512 | 560 | 48 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 516 | 487 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 535 | 450 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 99 | 539 | 440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 31

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ec28 | — |
| block_1 | BlockNode | B1 | 0x74ec40 | — |
| block_2 | BlockNode | B2 | 0x74ec4c | — |
| block_3 | BlockNode | B3 | 0x74ec58 | — |
| block_4 | BlockNode | B4 | 0x74ec64 | — |
| block_5 | BlockNode | B5 | 0x74ec70 | — |
| block_6 | BlockNode | B6 | 0x74ec7c | — |
| block_7 | BlockNode | B7 | 0x74ec88 | — |
| block_8 | BlockNode | B8 | 0x74ec94 | — |
| block_9 | BlockNode | B9 | 0x74eca0 | — |
| block_10 | BlockNode | B10 | 0x74ecac | — |
| block_11 | BlockNode | B11 | 0x74ecb8 | — |
| block_12 | BlockNode | B12 | 0x74ecc4 | — |
| block_13 | BlockNode | B13 | 0x74ecd0 | — |
| block_14 | BlockNode | B14 | 0x74ecdc | — |
| block_15 | BlockNode | B15 | 0x74ece8 | — |
| block_16 | BlockNode | B16 | 0x74ecf4 | — |
| block_17 | BlockNode | B17 | 0x74ed00 | — |
| block_18 | BlockNode | B18 | 0x74ed0c | — |
| block_19 | BlockNode | B19 | 0x74ed18 | — |
| block_20 | BlockNode | B20 | 0x74ed24 | — |
| block_21 | BlockNode | B21 | 0x74ed30 | — |
| block_22 | BlockNode | B22 | 0x74ed3c | — |
| stmt_0 | StmtNode | load | 0x74ec38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74ec38 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74ec3c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74ec3c | 3 |
| expr_7 | ExprNode | None (ram, 0x74ec4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74ec40 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74ec40 | 5 |
| expr_11 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74ec44 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74ec44 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x74ec48 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74ec4c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74ec4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74ec4c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x74ec50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74ec50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74ec54 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x74ec54 | 15 |
| expr_31 | ExprNode | None (ram, 0x74ec64, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x74ec58 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74ec58 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74ec5c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74ec5c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x74ec60 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x74ec64 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74ec64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74ec64 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x74ec68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74ec68 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74ec68 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74ec6c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x74ec6c | 28 |
| expr_57 | ExprNode | None (ram, 0x74ec7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x74ec70 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74ec70 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74ec74 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74ec74 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74ec78 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | load | 0x74ec7c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74ec7c | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74ec7c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74ec80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74ec80 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74ec80 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74ec84 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x74ec84 | 41 |
| expr_83 | ExprNode | None (ram, 0x74ec94, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x74ec88 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74ec88 | 43 |
| expr_87 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x74ec8c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74ec8c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x74ec90 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x74ec94 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74ec94 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74ec94 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x74ec98 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74ec98 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74ec98 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74ec9c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x74ec9c | 54 |
| expr_109 | ExprNode | None (ram, 0x74ecac, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x74eca0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74eca0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x74eca4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74eca4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x74eca8 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | load | 0x74ecac | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74ecac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | store | 0x74ecb0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74ecb0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74ecb0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74ecb4 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x74ecb4 | 66 |
| expr_133 | ExprNode | None (ram, 0x74ecc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x74ecb8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74ecb8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x74ecbc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74ecbc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x74ecc0 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x74ecc4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74ecc4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74ecc4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x74ecc8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74ecc8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74eccc | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x74eccc | 78 |
| expr_157 | ExprNode | None (ram, 0x74ecdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x74ecd0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74ecd0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x74ecd4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74ecd4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x74ecd8 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | load | 0x74ecdc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74ecdc | 85 |
| expr_171 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74ecdc | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x74ece0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74ece0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74ece0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74ece4 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x74ece4 | 91 |
| expr_183 | ExprNode | None (ram, 0x74ecf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x74ece8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74ece8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x74ecec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74ecec | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x74ecf0 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | load | 0x74ecf4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74ecf4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74ecf4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x74ecf8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74ecf8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74ecf8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74ecfc | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x74ecfc | 104 |
| expr_209 | ExprNode | None (ram, 0x74ed0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x74ed00 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74ed00 | 106 |
| expr_213 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x74ed04 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74ed04 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x74ed08 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | load | 0x74ed0c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74ed0c | 111 |
| expr_223 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74ed0c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x74ed10 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74ed10 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74ed10 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74ed14 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x74ed14 | 117 |
| expr_235 | ExprNode | None (ram, 0x74ed24, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x74ed18 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74ed18 | 119 |
| expr_239 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x74ed1c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74ed1c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x74ed20 | 122 |
| expr_245 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | load | 0x74ed24 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74ed24 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74ed24 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x74ed28 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74ed28 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74ed28 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74ed2c | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x74ed2c | 130 |
| expr_261 | ExprNode | None (ram, 0x74ed3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x74ed30 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74ed30 | 132 |
| expr_265 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x74ed34 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74ed34 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x74ed38 | 135 |
| expr_271 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | store | 0x74ed3c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74ed3c | 137 |
| expr_275 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74ed3c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | return | 0x74ed48 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74ec38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 1 | 0x74ec38 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74ec3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74ec3c | if ((unique, 0x31600, 1)) goto (ram, 0x74ec4c, 1) |  | (ram, 0x74ec4c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74ec40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 5 | 0x74ec40 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74ec44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74ec44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74ec48 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x74ec4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74ec4c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74ec4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74ec50 | *((unique, 0x10000086, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8) | exact |
| 13 | 0x74ec50 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74ec54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74ec54 | if ((unique, 0x31600, 1)) goto (ram, 0x74ec64, 1) |  | (ram, 0x74ec64, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x74ec58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 17 | 0x74ec58 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74ec5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74ec5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x74ec60 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x74ec64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x74ec64 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74ec64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x74ec68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x74ec68 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74ec68 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74ec6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74ec6c | if ((unique, 0x31600, 1)) goto (ram, 0x74ec7c, 1) |  | (ram, 0x74ec7c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x74ec70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 30 | 0x74ec70 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74ec74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74ec74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74ec78 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x74ec7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x74ec7c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74ec7c | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x74ec80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x74ec80 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74ec80 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x74ec84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74ec84 | if ((unique, 0x31600, 1)) goto (ram, 0x74ec94, 1) |  | (ram, 0x74ec94, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x74ec88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 43 | 0x74ec88 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74ec8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x74ec8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x74ec90 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 47 | 0x74ec94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x74ec94 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74ec94 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74ec98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x74ec98 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74ec98 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x74ec9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74ec9c | if ((unique, 0x31600, 1)) goto (ram, 0x74ecac, 1) |  | (ram, 0x74ecac, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x74eca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 56 | 0x74eca0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74eca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x74eca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x74eca8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x74ecac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74ecac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x74ecb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x74ecb0 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74ecb0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 65 | 0x74ecb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x74ecb4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ecc4, 1) |  | (ram, 0x74ecc4, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x74ecb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 68 | 0x74ecb8 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x74ecbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x74ecbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x74ecc0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 72 | 0x74ecc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x74ecc4 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x74ecc4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x74ecc8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x74ecc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x74eccc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74eccc | if ((unique, 0x31600, 1)) goto (ram, 0x74ecdc, 1) |  | (ram, 0x74ecdc, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x74ecd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 80 | 0x74ecd0 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74ecd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x74ecd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x74ecd8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 84 | 0x74ecdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x74ecdc | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x74ecdc | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 87 | 0x74ece0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 88 | 0x74ece0 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x74ece0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x74ece4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x74ece4 | if ((unique, 0x31600, 1)) goto (ram, 0x74ecf4, 1) |  | (ram, 0x74ecf4, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x74ece8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 93 | 0x74ece8 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74ecec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x74ecec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x74ecf0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 97 | 0x74ecf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x74ecf4 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x74ecf4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 100 | 0x74ecf8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x74ecf8 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 102 | 0x74ecf8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 103 | 0x74ecfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74ecfc | if ((unique, 0x31600, 1)) goto (ram, 0x74ed0c, 1) |  | (ram, 0x74ed0c, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x74ed00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 106 | 0x74ed00 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x74ed04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x74ed04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x74ed08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 110 | 0x74ed0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x74ed0c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x74ed0c | (unique, 0xc200, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 113 | 0x74ed10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 114 | 0x74ed10 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 115 | 0x74ed10 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x74ed14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x74ed14 | if ((unique, 0x31600, 1)) goto (ram, 0x74ed24, 1) |  | (ram, 0x74ed24, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x74ed18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 119 | 0x74ed18 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x74ed1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x74ed1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x74ed20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 123 | 0x74ed24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x74ed24 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x74ed24 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 126 | 0x74ed28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 127 | 0x74ed28 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x74ed28 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 129 | 0x74ed2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74ed2c | if ((unique, 0x31600, 1)) goto (ram, 0x74ed3c, 1) |  | (ram, 0x74ed3c, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x74ed30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 132 | 0x74ed30 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x74ed34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x74ed34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 135 | 0x74ed38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 136 | 0x74ed3c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 137 | 0x74ed3c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x74ed3c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x74ed48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x74ec28\n0x74ec3c"]
    BB1["Block 1\n0x74ec40\n0x74ec48"]
    BB2["Block 2\n0x74ec4c\n0x74ec54"]
    BB3["Block 3\n0x74ec58\n0x74ec60"]
    BB4["Block 4\n0x74ec64\n0x74ec6c"]
    BB5["Block 5\n0x74ec70\n0x74ec78"]
    BB6["Block 6\n0x74ec7c\n0x74ec84"]
    BB7["Block 7\n0x74ec88\n0x74ec90"]
    BB8["Block 8\n0x74ec94\n0x74ec9c"]
    BB9["Block 9\n0x74eca0\n0x74eca8"]
    BB10["Block 10\n0x74ecac\n0x74ecb4"]
    BB11["Block 11\n0x74ecb8\n0x74ecc0"]
    BB12["Block 12\n0x74ecc4\n0x74eccc"]
    BB13["Block 13\n0x74ecd0\n0x74ecd8"]
    BB14["Block 14\n0x74ecdc\n0x74ece4"]
    BB15["Block 15\n0x74ece8\n0x74ecf0"]
    BB16["Block 16\n0x74ecf4\n0x74ecfc"]
    BB17["Block 17\n0x74ed00\n0x74ed08"]
    BB18["Block 18\n0x74ed0c\n0x74ed14"]
    BB19["Block 19\n0x74ed18\n0x74ed20"]
    BB20["Block 20\n0x74ed24\n0x74ed2c"]
    BB21["Block 21\n0x74ed30\n0x74ed38"]
    BB22["Block 22\n0x74ed3c\n0x74ed48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ec28 | 0x74ec3c | 0 | 2 |
| 1 | 0x74ec40 | 0x74ec48 | 1 | 1 |
| 2 | 0x74ec4c | 0x74ec54 | 2 | 2 |
| 3 | 0x74ec58 | 0x74ec60 | 1 | 1 |
| 4 | 0x74ec64 | 0x74ec6c | 2 | 2 |
| 5 | 0x74ec70 | 0x74ec78 | 1 | 1 |
| 6 | 0x74ec7c | 0x74ec84 | 2 | 2 |
| 7 | 0x74ec88 | 0x74ec90 | 1 | 1 |
| 8 | 0x74ec94 | 0x74ec9c | 2 | 2 |
| 9 | 0x74eca0 | 0x74eca8 | 1 | 1 |
| 10 | 0x74ecac | 0x74ecb4 | 2 | 2 |
| 11 | 0x74ecb8 | 0x74ecc0 | 1 | 1 |
| 12 | 0x74ecc4 | 0x74eccc | 2 | 2 |
| 13 | 0x74ecd0 | 0x74ecd8 | 1 | 1 |
| 14 | 0x74ecdc | 0x74ece4 | 2 | 2 |
| 15 | 0x74ece8 | 0x74ecf0 | 1 | 1 |
| 16 | 0x74ecf4 | 0x74ecfc | 2 | 2 |
| 17 | 0x74ed00 | 0x74ed08 | 1 | 1 |
| 18 | 0x74ed0c | 0x74ed14 | 2 | 2 |
| 19 | 0x74ed18 | 0x74ed20 | 1 | 1 |
| 20 | 0x74ed24 | 0x74ed2c | 2 | 2 |
| 21 | 0x74ed30 | 0x74ed38 | 1 | 1 |
| 22 | 0x74ed3c | 0x74ed48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x74ec28\n0x74ec3f"]
    BB1["Block 1\n0x74ec40\n0x74ec4b"]
    BB2["Block 2\n0x74ec4c\n0x74ec57"]
    BB3["Block 3\n0x74ec58\n0x74ec63"]
    BB4["Block 4\n0x74ec64\n0x74ec6f"]
    BB5["Block 5\n0x74ec70\n0x74ec7b"]
    BB6["Block 6\n0x74ec7c\n0x74ec87"]
    BB7["Block 7\n0x74ec88\n0x74ec93"]
    BB8["Block 8\n0x74ec94\n0x74ec9f"]
    BB9["Block 9\n0x74eca0\n0x74ecab"]
    BB10["Block 10\n0x74ecac\n0x74ecb7"]
    BB11["Block 11\n0x74ecb8\n0x74ecc3"]
    BB12["Block 12\n0x74ecc4\n0x74eccf"]
    BB13["Block 13\n0x74ecd0\n0x74ecdb"]
    BB14["Block 14\n0x74ecdc\n0x74ece7"]
    BB15["Block 15\n0x74ece8\n0x74ecf3"]
    BB16["Block 16\n0x74ecf4\n0x74ecff"]
    BB17["Block 17\n0x74ed00\n0x74ed0b"]
    BB18["Block 18\n0x74ed0c\n0x74ed17"]
    BB19["Block 19\n0x74ed18\n0x74ed23"]
    BB20["Block 20\n0x74ed24\n0x74ed2f"]
    BB21["Block 21\n0x74ed30\n0x74ed3b"]
    BB22["Block 22\n0x74ed3c\n0x74ed4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ec28 | 0x74ec3f | 6 |
| 1 | 0x74ec40 | 0x74ec4b | 3 |
| 2 | 0x74ec4c | 0x74ec57 | 3 |
| 3 | 0x74ec58 | 0x74ec63 | 3 |
| 4 | 0x74ec64 | 0x74ec6f | 3 |
| 5 | 0x74ec70 | 0x74ec7b | 3 |
| 6 | 0x74ec7c | 0x74ec87 | 3 |
| 7 | 0x74ec88 | 0x74ec93 | 3 |
| 8 | 0x74ec94 | 0x74ec9f | 3 |
| 9 | 0x74eca0 | 0x74ecab | 3 |
| 10 | 0x74ecac | 0x74ecb7 | 3 |
| 11 | 0x74ecb8 | 0x74ecc3 | 3 |
| 12 | 0x74ecc4 | 0x74eccf | 3 |
| 13 | 0x74ecd0 | 0x74ecdb | 3 |
| 14 | 0x74ecdc | 0x74ece7 | 3 |
| 15 | 0x74ece8 | 0x74ecf3 | 3 |
| 16 | 0x74ecf4 | 0x74ecff | 3 |
| 17 | 0x74ed00 | 0x74ed0b | 3 |
| 18 | 0x74ed0c | 0x74ed17 | 3 |
| 19 | 0x74ed18 | 0x74ed23 | 3 |
| 20 | 0x74ed24 | 0x74ed2f | 3 |
| 21 | 0x74ed30 | 0x74ed3b | 3 |
| 22 | 0x74ed3c | 0x74ed4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CTaskManager` | `0x323670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ec48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ec60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ec78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ec90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eca8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ecc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ecd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ecf0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ed08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ed20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ed38` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942be8` | — | — | DATA | No | Yes |
| `0x32367c` | CTaskManager::Flush | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883938` | — | — | INDIRECTION | No | Yes |
| `0x8fe510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::Flush | CTaskManager | WRITE | Yes | Yes |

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

