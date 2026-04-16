# Function: `~CTaskManager`

> **Qualified Name:** `CTaskManager::~CTaskManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74df60` |
| **Signature** | `void ~CTaskManager(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x74df60` .. `0x74e083` |

## Function Metadata

**Comment:**

TaskManager.cpp:33
DWARF DIE: 100a1d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskManager(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74df60
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void ~CTaskManager(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:33
   DWARF DIE: 100a1d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskManager(CTaskManager * this) */

void __thiscall CTaskManager::~CTaskManager(CTaskManager *this)

{
  CTask *pCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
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
| 0 | `0x74df70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 1 | `0x74df70` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74df74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x74df74` | **CBRANCH** | `` | `(ram, 0x74df84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74df78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 5 | `0x74df78` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74df7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74df7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74df80` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x74df84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74df84` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74df84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74df88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x74df88` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74df8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x74df8c` | **CBRANCH** | `` | `(ram, 0x74df9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74df90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 17 | `0x74df90` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74df94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74df94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74df98` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x74df9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x74df9c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74df9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x74dfa0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74dfa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74dfa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x74dfa4` | **CBRANCH** | `` | `(ram, 0x74dfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x74dfa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 30 | `0x74dfa8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74dfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74dfac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74dfb0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x74dfb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x74dfb4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74dfb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x74dfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x74dfb8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74dfb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x74dfbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x74dfbc` | **CBRANCH** | `` | `(ram, 0x74dfcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x74dfc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 43 | `0x74dfc0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74dfc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x74dfc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x74dfc8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x74dfcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x74dfcc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74dfcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x74dfd0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74dfd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x74dfd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x74dfd4` | **CBRANCH** | `` | `(ram, 0x74dfe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x74dfd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 56 | `0x74dfd8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74dfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x74dfdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x74dfe0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x74dfe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74dfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74dfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x74dfe8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74dfe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x74dfec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x74dfec` | **CBRANCH** | `` | `(ram, 0x74dffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x74dff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 68 | `0x74dff0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74dff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x74dff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x74dff8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x74dffc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x74dffc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74dffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x74e000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x74e000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74e004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x74e004` | **CBRANCH** | `` | `(ram, 0x74e014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x74e008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 80 | `0x74e008` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74e00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x74e00c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x74e010` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x74e014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x74e014` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74e014` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x74e018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x74e018` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74e018` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x74e01c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x74e01c` | **CBRANCH** | `` | `(ram, 0x74e02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x74e020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 93 | `0x74e020` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74e024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x74e024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x74e028` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x74e02c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x74e02c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74e02c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x74e030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x74e030` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74e030` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x74e034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x74e034` | **CBRANCH** | `` | `(ram, 0x74e044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x74e038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 106 | `0x74e038` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x74e03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x74e03c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x74e040` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x74e044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x74e044` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x74e044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x74e048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 114 | `0x74e048` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74e048` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x74e04c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x74e04c` | **CBRANCH** | `` | `(ram, 0x74e05c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x74e050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 119 | `0x74e050` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x74e054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x74e054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x74e058` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 123 | `0x74e05c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x74e05c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x74e05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x74e060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x74e060` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74e060` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x74e064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x74e064` | **CBRANCH** | `` | `(ram, 0x74e074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x74e068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 132 | `0x74e068` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x74e06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x74e06c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x74e070` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x74e074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x74e074` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74e074` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x74e080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 516 | 487 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 535 | 450 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 99 | 539 | 440 |
| this | (register, 0x4000, 8) | ? | — | 512 | 560 | 48 |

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
| block_0 | BlockNode | B0 | 0x74df60 | — |
| block_1 | BlockNode | B1 | 0x74df78 | — |
| block_2 | BlockNode | B2 | 0x74df84 | — |
| block_3 | BlockNode | B3 | 0x74df90 | — |
| block_4 | BlockNode | B4 | 0x74df9c | — |
| block_5 | BlockNode | B5 | 0x74dfa8 | — |
| block_6 | BlockNode | B6 | 0x74dfb4 | — |
| block_7 | BlockNode | B7 | 0x74dfc0 | — |
| block_8 | BlockNode | B8 | 0x74dfcc | — |
| block_9 | BlockNode | B9 | 0x74dfd8 | — |
| block_10 | BlockNode | B10 | 0x74dfe4 | — |
| block_11 | BlockNode | B11 | 0x74dff0 | — |
| block_12 | BlockNode | B12 | 0x74dffc | — |
| block_13 | BlockNode | B13 | 0x74e008 | — |
| block_14 | BlockNode | B14 | 0x74e014 | — |
| block_15 | BlockNode | B15 | 0x74e020 | — |
| block_16 | BlockNode | B16 | 0x74e02c | — |
| block_17 | BlockNode | B17 | 0x74e038 | — |
| block_18 | BlockNode | B18 | 0x74e044 | — |
| block_19 | BlockNode | B19 | 0x74e050 | — |
| block_20 | BlockNode | B20 | 0x74e05c | — |
| block_21 | BlockNode | B21 | 0x74e068 | — |
| block_22 | BlockNode | B22 | 0x74e074 | — |
| stmt_0 | StmtNode | load | 0x74df70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74df70 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74df74 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74df74 | 3 |
| expr_7 | ExprNode | None (ram, 0x74df84, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74df78 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74df78 | 5 |
| expr_11 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74df7c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74df7c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x74df80 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74df84 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74df84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74df84 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x74df88 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74df88 | 13 |
| expr_27 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74df8c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x74df8c | 15 |
| expr_31 | ExprNode | None (ram, 0x74df9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x74df90 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74df90 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74df94 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74df94 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x74df98 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x74df9c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74df9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74df9c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x74dfa0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74dfa0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74dfa0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74dfa4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x74dfa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x74dfb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x74dfa8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74dfa8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74dfac | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74dfac | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74dfb0 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | load | 0x74dfb4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74dfb4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74dfb4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74dfb8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74dfb8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74dfb8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74dfbc | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x74dfbc | 41 |
| expr_83 | ExprNode | None (ram, 0x74dfcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x74dfc0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74dfc0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x74dfc4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74dfc4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x74dfc8 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x74dfcc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74dfcc | 48 |
| expr_97 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74dfcc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x74dfd0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74dfd0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74dfd0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74dfd4 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x74dfd4 | 54 |
| expr_109 | ExprNode | None (ram, 0x74dfe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x74dfd8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74dfd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x74dfdc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74dfdc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x74dfe0 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | load | 0x74dfe4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74dfe4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | store | 0x74dfe8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74dfe8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74dfe8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74dfec | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x74dfec | 66 |
| expr_133 | ExprNode | None (ram, 0x74dffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x74dff0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74dff0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x74dff4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74dff4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x74dff8 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x74dffc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74dffc | 73 |
| expr_147 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74dffc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x74e000 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74e000 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74e004 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x74e004 | 78 |
| expr_157 | ExprNode | None (ram, 0x74e014, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x74e008 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74e008 | 80 |
| expr_161 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x74e00c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74e00c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x74e010 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | load | 0x74e014 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74e014 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74e014 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x74e018 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74e018 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74e018 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74e01c | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x74e01c | 91 |
| expr_183 | ExprNode | None (ram, 0x74e02c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x74e020 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74e020 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x74e024 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74e024 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x74e028 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | load | 0x74e02c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74e02c | 98 |
| expr_197 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74e02c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x74e030 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74e030 | 101 |
| expr_203 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74e030 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74e034 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x74e034 | 104 |
| expr_209 | ExprNode | None (ram, 0x74e044, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x74e038 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74e038 | 106 |
| expr_213 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x74e03c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74e03c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x74e040 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | load | 0x74e044 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74e044 | 111 |
| expr_223 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74e044 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x74e048 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74e048 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74e048 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74e04c | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x74e04c | 117 |
| expr_235 | ExprNode | None (ram, 0x74e05c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x74e050 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74e050 | 119 |
| expr_239 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x74e054 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74e054 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x74e058 | 122 |
| expr_245 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | load | 0x74e05c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74e05c | 124 |
| expr_249 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74e05c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x74e060 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74e060 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74e060 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74e064 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x74e064 | 130 |
| expr_261 | ExprNode | None (ram, 0x74e074, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x74e068 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74e068 | 132 |
| expr_265 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x74e06c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74e06c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x74e070 | 135 |
| expr_271 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | store | 0x74e074 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74e074 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74e074 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | return | 0x74e080 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74df70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 1 | 0x74df70 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74df74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74df74 | if ((unique, 0x31600, 1)) goto (ram, 0x74df84, 1) |  | (ram, 0x74df84, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74df78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 5 | 0x74df78 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74df7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74df7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74df80 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x74df84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74df84 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74df84 | (unique, 0xc200, 8) = ptradd((unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74df88 | *((unique, 0x10000086, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8) | exact |
| 13 | 0x74df88 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74df8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74df8c | if ((unique, 0x31600, 1)) goto (ram, 0x74df9c, 1) |  | (ram, 0x74df9c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x74df90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 17 | 0x74df90 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74df94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74df94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x74df98 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x74df9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x74df9c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74df9c | (unique, 0xc200, 8) = ptradd((unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x74dfa0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x74dfa0 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74dfa0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74dfa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74dfa4 | if ((unique, 0x31600, 1)) goto (ram, 0x74dfb4, 1) |  | (ram, 0x74dfb4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x74dfa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 30 | 0x74dfa8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74dfac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74dfac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74dfb0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x74dfb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x74dfb4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74dfb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x74dfb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x74dfb8 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74dfb8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x74dfbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74dfbc | if ((unique, 0x31600, 1)) goto (ram, 0x74dfcc, 1) |  | (ram, 0x74dfcc, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x74dfc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 43 | 0x74dfc0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74dfc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x74dfc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x74dfc8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 47 | 0x74dfcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x74dfcc | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74dfcc | (unique, 0xc200, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74dfd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x74dfd0 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74dfd0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x74dfd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74dfd4 | if ((unique, 0x31600, 1)) goto (ram, 0x74dfe4, 1) |  | (ram, 0x74dfe4, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x74dfd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 56 | 0x74dfd8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74dfdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x74dfdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x74dfe0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x74dfe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74dfe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x74dfe8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x74dfe8 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74dfe8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 65 | 0x74dfec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x74dfec | if ((unique, 0x31600, 1)) goto (ram, 0x74dffc, 1) |  | (ram, 0x74dffc, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x74dff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 68 | 0x74dff0 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x74dff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x74dff4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x74dff8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 72 | 0x74dffc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x74dffc | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x74dffc | (unique, 0xc200, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x74e000 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x74e000 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x74e004 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74e004 | if ((unique, 0x31600, 1)) goto (ram, 0x74e014, 1) |  | (ram, 0x74e014, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x74e008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 80 | 0x74e008 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74e00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x74e00c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x74e010 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 84 | 0x74e014 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x74e014 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x74e014 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 87 | 0x74e018 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 88 | 0x74e018 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x74e018 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x74e01c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x74e01c | if ((unique, 0x31600, 1)) goto (ram, 0x74e02c, 1) |  | (ram, 0x74e02c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x74e020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 93 | 0x74e020 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74e024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x74e024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x74e028 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 97 | 0x74e02c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x74e02c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x74e02c | (unique, 0xc200, 8) = ptradd((unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 100 | 0x74e030 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x74e030 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 102 | 0x74e030 | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 103 | 0x74e034 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74e034 | if ((unique, 0x31600, 1)) goto (ram, 0x74e044, 1) |  | (ram, 0x74e044, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x74e038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 106 | 0x74e038 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x74e03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x74e03c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x74e040 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 110 | 0x74e044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x74e044 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x74e044 | (unique, 0xc200, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 113 | 0x74e048 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 114 | 0x74e048 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 115 | 0x74e048 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x74e04c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x74e04c | if ((unique, 0x31600, 1)) goto (ram, 0x74e05c, 1) |  | (ram, 0x74e05c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x74e050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 119 | 0x74e050 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x74e054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x74e054 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x74e058 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 123 | 0x74e05c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x74e05c | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x74e05c | (unique, 0xc200, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 126 | 0x74e060 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 127 | 0x74e060 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x74e060 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 129 | 0x74e064 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x74e064 | if ((unique, 0x31600, 1)) goto (ram, 0x74e074, 1) |  | (ram, 0x74e074, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x74e068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 132 | 0x74e068 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x74e06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x74e06c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 135 | 0x74e070 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 136 | 0x74e074 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 137 | 0x74e074 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x74e074 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 139 | 0x74e080 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x74df60\n0x74df74"]
    BB1["Block 1\n0x74df78\n0x74df80"]
    BB2["Block 2\n0x74df84\n0x74df8c"]
    BB3["Block 3\n0x74df90\n0x74df98"]
    BB4["Block 4\n0x74df9c\n0x74dfa4"]
    BB5["Block 5\n0x74dfa8\n0x74dfb0"]
    BB6["Block 6\n0x74dfb4\n0x74dfbc"]
    BB7["Block 7\n0x74dfc0\n0x74dfc8"]
    BB8["Block 8\n0x74dfcc\n0x74dfd4"]
    BB9["Block 9\n0x74dfd8\n0x74dfe0"]
    BB10["Block 10\n0x74dfe4\n0x74dfec"]
    BB11["Block 11\n0x74dff0\n0x74dff8"]
    BB12["Block 12\n0x74dffc\n0x74e004"]
    BB13["Block 13\n0x74e008\n0x74e010"]
    BB14["Block 14\n0x74e014\n0x74e01c"]
    BB15["Block 15\n0x74e020\n0x74e028"]
    BB16["Block 16\n0x74e02c\n0x74e034"]
    BB17["Block 17\n0x74e038\n0x74e040"]
    BB18["Block 18\n0x74e044\n0x74e04c"]
    BB19["Block 19\n0x74e050\n0x74e058"]
    BB20["Block 20\n0x74e05c\n0x74e064"]
    BB21["Block 21\n0x74e068\n0x74e070"]
    BB22["Block 22\n0x74e074\n0x74e080"]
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
| 0 | 0x74df60 | 0x74df74 | 0 | 2 |
| 1 | 0x74df78 | 0x74df80 | 1 | 1 |
| 2 | 0x74df84 | 0x74df8c | 2 | 2 |
| 3 | 0x74df90 | 0x74df98 | 1 | 1 |
| 4 | 0x74df9c | 0x74dfa4 | 2 | 2 |
| 5 | 0x74dfa8 | 0x74dfb0 | 1 | 1 |
| 6 | 0x74dfb4 | 0x74dfbc | 2 | 2 |
| 7 | 0x74dfc0 | 0x74dfc8 | 1 | 1 |
| 8 | 0x74dfcc | 0x74dfd4 | 2 | 2 |
| 9 | 0x74dfd8 | 0x74dfe0 | 1 | 1 |
| 10 | 0x74dfe4 | 0x74dfec | 2 | 2 |
| 11 | 0x74dff0 | 0x74dff8 | 1 | 1 |
| 12 | 0x74dffc | 0x74e004 | 2 | 2 |
| 13 | 0x74e008 | 0x74e010 | 1 | 1 |
| 14 | 0x74e014 | 0x74e01c | 2 | 2 |
| 15 | 0x74e020 | 0x74e028 | 1 | 1 |
| 16 | 0x74e02c | 0x74e034 | 2 | 2 |
| 17 | 0x74e038 | 0x74e040 | 1 | 1 |
| 18 | 0x74e044 | 0x74e04c | 2 | 2 |
| 19 | 0x74e050 | 0x74e058 | 1 | 1 |
| 20 | 0x74e05c | 0x74e064 | 2 | 2 |
| 21 | 0x74e068 | 0x74e070 | 1 | 1 |
| 22 | 0x74e074 | 0x74e080 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x74df60\n0x74df77"]
    BB1["Block 1\n0x74df78\n0x74df83"]
    BB2["Block 2\n0x74df84\n0x74df8f"]
    BB3["Block 3\n0x74df90\n0x74df9b"]
    BB4["Block 4\n0x74df9c\n0x74dfa7"]
    BB5["Block 5\n0x74dfa8\n0x74dfb3"]
    BB6["Block 6\n0x74dfb4\n0x74dfbf"]
    BB7["Block 7\n0x74dfc0\n0x74dfcb"]
    BB8["Block 8\n0x74dfcc\n0x74dfd7"]
    BB9["Block 9\n0x74dfd8\n0x74dfe3"]
    BB10["Block 10\n0x74dfe4\n0x74dfef"]
    BB11["Block 11\n0x74dff0\n0x74dffb"]
    BB12["Block 12\n0x74dffc\n0x74e007"]
    BB13["Block 13\n0x74e008\n0x74e013"]
    BB14["Block 14\n0x74e014\n0x74e01f"]
    BB15["Block 15\n0x74e020\n0x74e02b"]
    BB16["Block 16\n0x74e02c\n0x74e037"]
    BB17["Block 17\n0x74e038\n0x74e043"]
    BB18["Block 18\n0x74e044\n0x74e04f"]
    BB19["Block 19\n0x74e050\n0x74e05b"]
    BB20["Block 20\n0x74e05c\n0x74e067"]
    BB21["Block 21\n0x74e068\n0x74e073"]
    BB22["Block 22\n0x74e074\n0x74e083"]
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
| 0 | 0x74df60 | 0x74df77 | 6 |
| 1 | 0x74df78 | 0x74df83 | 3 |
| 2 | 0x74df84 | 0x74df8f | 3 |
| 3 | 0x74df90 | 0x74df9b | 3 |
| 4 | 0x74df9c | 0x74dfa7 | 3 |
| 5 | 0x74dfa8 | 0x74dfb3 | 3 |
| 6 | 0x74dfb4 | 0x74dfbf | 3 |
| 7 | 0x74dfc0 | 0x74dfcb | 3 |
| 8 | 0x74dfcc | 0x74dfd7 | 3 |
| 9 | 0x74dfd8 | 0x74dfe3 | 3 |
| 10 | 0x74dfe4 | 0x74dfef | 3 |
| 11 | 0x74dff0 | 0x74dffb | 3 |
| 12 | 0x74dffc | 0x74e007 | 3 |
| 13 | 0x74e008 | 0x74e013 | 3 |
| 14 | 0x74e014 | 0x74e01f | 3 |
| 15 | 0x74e020 | 0x74e02b | 3 |
| 16 | 0x74e02c | 0x74e037 | 3 |
| 17 | 0x74e038 | 0x74e043 | 3 |
| 18 | 0x74e044 | 0x74e04f | 3 |
| 19 | 0x74e050 | 0x74e05b | 3 |
| 20 | 0x74e05c | 0x74e067 | 3 |
| 21 | 0x74e068 | 0x74e073 | 3 |
| 22 | 0x74e074 | 0x74e083 | 4 |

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
    _CTaskManager["~CTaskManager"]
    _CTaskManager_caller["~CTaskManager"]
    _CTaskManager_caller --> _CTaskManager
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskManager --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskManager` | `CTaskManager` | `0x327910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74df80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74df98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dfb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dfc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dfe0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74dff8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e010` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e028` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e040` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e058` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e070` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d38` | — | — | DATA | No | Yes |
| `0x32791c` | CTaskManager::~CTaskManager | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838b8` | — | — | INDIRECTION | No | Yes |
| `0x8fe300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::~CTaskManager | CTaskManager | WRITE | Yes | Yes |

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

