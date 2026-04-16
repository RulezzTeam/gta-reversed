# Function: `SetTask`

> **Qualified Name:** `CTaskManager::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e084` |
| **Signature** | `void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool bForceNewTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x74e084` .. `0x74e197` |

## Function Metadata

**Comment:**

TaskManager.cpp:108
DWARF DIE: 100a294
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool bForceNewTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e084
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool bForceNewTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetNextSubTask @ 0x74e788 | CTaskManager
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:108
   DWARF DIE: 100a294
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool
   bForceNewTask) */

void __thiscall
CTaskManager::SetTask(CTaskManager *this,CTask *pTask,int iPriority,bool bForceNewTask)

{
  uint uVar1;
  CTask *pCVar2;
  CTask *pCVar3;
  
  pCVar2 = this->m_tasks[iPriority];
  if ((pTask != (CTask *)0x0) || (pCVar2 == (CTask *)0x0)) {
    if (pCVar2 == pTask) {
      return;
    }
    if (pCVar2 != (CTask *)0x0) {
      (*pCVar2->_vptr_CTask[1])();
    }
    this->m_tasks[iPriority] = pTask;
                    /* Begin: inline void AddSubTasks(CTaskManager * this, CTask * pTask) */
    if (pTask == (CTask *)0x0) {
      return;
    }
    uVar1 = (*pTask->_vptr_CTask[4])(pTask);
    while ((uVar1 & 1) == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
      uVar1 = (*pTask->_vptr_CTask[0xb])(pTask,this->m_pPed);
      pCVar2 = (CTask *)(ulong)uVar1;
      if (pCVar2 == (CTask *)0x0) {
        SetNextSubTask(this,pTask->m_pParent);
        break;
      }
      (*pTask->_vptr_CTask[9])(pTask,pCVar2);
      uVar1 = (*pCVar2->_vptr_CTask[4])(pCVar2);
      pTask = pCVar2;
    }
    pCVar2 = this->m_tasks[iPriority];
    if (this->m_tasks[iPriority] == (CTask *)0x0) {
      return;
    }
    do {
      pCVar3 = pCVar2;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetSimplestTask(CTask * pTask) */
      uVar1 = (*pCVar3->_vptr_CTask[3])();
      pCVar2 = (CTask *)(ulong)uVar1;
    } while ((CTask *)(ulong)uVar1 != (CTask *)0x0);
    uVar1 = (*pCVar3->_vptr_CTask[4])(pCVar3);
    if ((uVar1 & 1) != 0) {
      return;
    }
    pCVar2 = this->m_tasks[iPriority];
    if (pCVar2 == (CTask *)0x0) goto LAB_0074e138;
  }
  (*pCVar2->_vptr_CTask[1])();
LAB_0074e138:
  this->m_tasks[iPriority] = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e098` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x74e098` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x74e098` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74e098` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74e0a0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x74e0a0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x74e0a0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x74e0a0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x74e0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x74e0a4` | **CBRANCH** | `` | `(ram, 0x74e128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74e0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x74e0ac` | **CBRANCH** | `` | `(ram, 0x74e17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74e0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x74e0b0` | **CBRANCH** | `` | `(ram, 0x74e0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74e0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 15 | `0x74e0b4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74e0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x74e0b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x74e0bc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x74e0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 20 | `0x74e0c0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74e0c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000075, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74e0c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x74e0c4` | **CBRANCH** | `` | `(ram, 0x74e17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 25 | `0x74e0c8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74e0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x74e0d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x74e0d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x74e0d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x74e0d8` | **INT_EQUAL** | `(unique, 0x100000ed, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x74e0d8` | **CBRANCH** | `` | `(ram, 0x74e14c, 1), (unique, 0x100000ed, 1)` | Conditional branch based on boolean condition |
| 32 | `0x74e0d8` | **MULTIEQUAL** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000187, 8), (unique, 0x1000018f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x74e0d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x74e0d8` | **COPY** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 35 | `0x74e0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 36 | `0x74e0dc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74e0e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74e0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74e0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x74e0e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x74e0ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000ee, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x74e0ec` | **INT_ZEXT** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x74e0ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 44 | `0x74e0f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x74e0f4` | **CBRANCH** | `` | `(ram, 0x74e140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x74e0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 47 | `0x74e0f8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74e104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74e104` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74e108` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000ee, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x74e10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 52 | `0x74e10c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74e114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74e114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x74e118` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x74e120` | **COPY** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x74e128` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x74e128` | **CBRANCH** | `` | `(ram, 0x74e0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x74e12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 60 | `0x74e12c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x74e12c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74e130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x74e130` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x74e134` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x74e138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x74e138` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74e138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x74e140` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x74e140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x74e148` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x74e14c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x74e14c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74e14c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x74e150` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x74e150` | **CBRANCH** | `` | `(ram, 0x74e17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x74e150` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x74e154` | **MULTIEQUAL** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000177, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x74e154` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000017f, 8)` | Direct copy/assignment of a value |
| 79 | `0x74e158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 80 | `0x74e158` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74e15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x74e15c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x74e160` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x74e160` | **INT_ZEXT** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x74e160` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 86 | `0x74e164` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x74e164` | **CBRANCH** | `` | `(ram, 0x74e154, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x74e164` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x74e168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 90 | `0x74e168` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x74e170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x74e170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x74e174` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x74e178` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x74e178` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x74e178` | **CBRANCH** | `` | `(ram, 0x74e18c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x74e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x74e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x74e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x74e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x74e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x74e18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x74e18c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x74e18c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x74e190` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x74e190` | **CBRANCH** | `` | `(ram, 0x74e12c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 26 | 706 | 680 |
| pTask | (unique, 0x100000ee, 8) | ? | — | 84 | 680 | 596 |
| pTask | (unique, 0x10000187, 8) | ? | — | 680 | 710 | 30 |
| pTask | (unique, 0x1000018f, 8) | ? | — | 680 | 711 | 31 |
| pTask | (register, 0x4008, 8) | ? | — | 33 | 710 | 677 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 136 | 709 | 573 |
| bForceNewTask | (register, 0x4018, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 190 | 677 | 487 |
| uVar1 | (register, 0x4000, 4) | ? | — | 71 | 682 | 611 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 682 | 613 |
| uVar1 | (register, 0x4000, 4) | ? | — | 104 | 682 | 578 |
| uVar1 | (register, 0x4000, 4) | ? | — | 84 | 441 | 357 |
| uVar1 | (register, 0x4000, 4) | ? | — | 126 | 449 | 323 |
| uVar1 | (register, 0x4000, 4) | ? | — | 136 | 138 | 2 |
| pCVar2 | (unique, 0x1000016f, 8) | ? | — | 465 | 707 | 242 |
| pCVar2 | (unique, 0x10000177, 8) | ? | — | 465 | 708 | 243 |
| pCVar2 | (unique, 0x1000017f, 8) | ? | — | 465 | 709 | 244 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 461 | 671 | 210 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 167 | 461 | 294 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 663 | 633 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 86 | 712 | 626 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pTask | CTask * | 4 |
| bForceNewTask | bool | 1 |
| this | CTaskManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTask | (unique, 0x100000ee, 8) | 0x74e0d8 | PTRSUB@0x74e0dc, CALLIND@0x74e0ec, PTRSUB@0x74e140, PTRSUB@0x74e0f8, CALLIND@0x74e108 |
| uVar1 | (register, 0x4000, 4) | 0x74e0d8 | INT_AND@0x74e0d8 |
| pCVar2 | (unique, 0x1000017f, 8) | 0x74e154 | COPY@0x74e154 |
| pCVar2 | (register, 0x4000, 8) | 0x74e12c | PTRSUB@0x74e12c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 68

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e084 | — |
| block_1 | BlockNode | B1 | 0x74e128 | — |
| block_2 | BlockNode | B2 | 0x74e0a8 | — |
| block_3 | BlockNode | B3 | 0x74e17c | — |
| block_4 | BlockNode | B4 | 0x74e0b0 | — |
| block_5 | BlockNode | B5 | 0x74e0b4 | — |
| block_6 | BlockNode | B6 | 0x74e0c0 | — |
| block_7 | BlockNode | B7 | 0x74e17c | — |
| block_8 | BlockNode | B8 | 0x74e0c8 | — |
| block_9 | BlockNode | B9 | 0x74e0d8 | — |
| block_10 | BlockNode | B10 | 0x74e0dc | — |
| block_11 | BlockNode | B11 | 0x74e140 | — |
| block_12 | BlockNode | B12 | 0x74e0f8 | — |
| block_13 | BlockNode | B13 | 0x74e14c | — |
| block_14 | BlockNode | B14 | 0x74e17c | — |
| block_15 | BlockNode | B15 | 0x74e154 | — |
| block_16 | BlockNode | B16 | 0x74e168 | — |
| block_17 | BlockNode | B17 | 0x74e17c | — |
| block_18 | BlockNode | B18 | 0x74e18c | — |
| block_19 | BlockNode | B19 | 0x74e12c | — |
| block_20 | BlockNode | B20 | 0x74e138 | — |
| stmt_0 | StmtNode | assignment | 0x74e098 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74e098 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e098 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e098 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x74e0a0 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e0a0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e0a0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e0a0 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e0a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74e0a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x74e128, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e0a8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x74e0ac | 11 |
| expr_23 | ExprNode | None (ram, 0x74e17c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e0b0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e0b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74e0b4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e0b4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x74e0b8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e0b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x74e0bc | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | store | 0x74e0c0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e0c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e0c0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000075, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x74e0c4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74e0c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74e0c8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e0c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x74e0d0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74e0d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x74e0d4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74e0d8 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74e0d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x74e0d8 | 31 |
| expr_63 | ExprNode | None (ram, 0x74e14c, 1), (unique, 0x100000ed, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e0d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74e0d8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e0d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | load | 0x74e0dc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74e0dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x74e0e0 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74e0e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | load | 0x74e0e8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74e0e8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x74e0ec | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000ee, 8), (regist... | — | — |
| stmt_84 | StmtNode | assignment | 0x74e0ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74e0ec | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000197, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e0f4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x74e0f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x74e140, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x74e0f8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74e0f8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74e104 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74e104 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x74e108 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000ee, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x74e10c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74e10c | 52 |
| expr_105 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74e114 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74e114 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x74e118 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74e120 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74e128 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x74e128 | 58 |
| expr_117 | ExprNode | None (ram, 0x74e0a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x74e12c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74e12c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74e12c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x74e130 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74e130 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x74e134 | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | store | 0x74e138 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74e138 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74e138 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x74e140 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74e140 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x74e148 | 70 |
| expr_141 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | load | 0x74e14c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74e14c | 72 |
| expr_145 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74e14c | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x74e150 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x74e150 | 75 |
| expr_151 | ExprNode | None (ram, 0x74e17c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x74e150 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74e154 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74e154 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_158 | StmtNode | load | 0x74e158 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74e158 | 80 |
| expr_161 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x74e15c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74e15c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x74e160 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74e160 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74e160 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74e164 | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x74e164 | 87 |
| expr_175 | ExprNode | None (ram, 0x74e154, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x74e164 | 88 |
| expr_177 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | load | 0x74e168 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74e168 | 90 |
| expr_181 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x74e170 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74e170 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x74e174 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74e178 | 94 |
| expr_189 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74e178 | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x74e178 | 96 |
| expr_193 | ExprNode | None (ram, 0x74e18c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | return | 0x74e188 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x74e188 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | return | 0x74e188 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | return | 0x74e188 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x74e188 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x74e18c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74e18c | 103 |
| expr_207 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74e18c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x74e190 | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x74e190 | 106 |
| expr_213 | ExprNode | None (ram, 0x74e12c, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e098 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x74e098 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x74e098 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e098 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x74e0a0 | (register, 0x40b0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x74e0a0 | (register, 0x40b0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x74e0a0 | (register, 0x40b0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x74e0a0 | (register, 0x40b0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x74e0a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74e0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x74e128, 1) |  | (ram, 0x74e128, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x74e0a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x74e0ac | if ((register, 0x108, 1)) goto (ram, 0x74e17c, 1) |  | (ram, 0x74e17c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x74e0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x74e0c0, 1) |  | (ram, 0x74e0c0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x74e0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 15 | 0x74e0b4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74e0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x74e0b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x74e0bc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 19 | 0x74e0c0 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 20 | 0x74e0c0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74e0c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000075, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000075, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74e0c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74e0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x74e17c, 1) |  | (ram, 0x74e17c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x74e0c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 25 | 0x74e0c8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74e0d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x74e0d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x74e0d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x74e0d8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 30 | 0x74e0d8 | (unique, 0x100000ed, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000ed, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x74e0d8 | if ((unique, 0x100000ed, 1)) goto (ram, 0x74e14c, 1) |  | (ram, 0x74e14c, 1), (unique, 0x100000ed, 1) | inferred |
| 32 | 0x74e0d8 | (unique, 0x100000ee, 8) = phi((unique, 0x10000187, 8), (unique, 0x1000018f, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000187, 8), (unique, 0x1000018f, 8) | inferred |
| 33 | 0x74e0d8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x74e0d8 | (unique, 0x10000187, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x74e0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 36 | 0x74e0dc | (unique, 0x1000008d, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74e0e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74e0e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x74e0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x74e0e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x74e0ec | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000ee, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000ee, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x74e0ec | (unique, 0x10000197, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000197, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x74e0ec | (register, 0x4000, 8) = cast((unique, 0x10000197, 8)) | (register, 0x4000, 8) | (unique, 0x10000197, 8) | inferred |
| 44 | 0x74e0f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74e0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x74e140, 1) |  | (ram, 0x74e140, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x74e0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 47 | 0x74e0f8 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 48 | 0x74e104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74e104 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74e108 | (register, 0x4040, 8)((unique, 0x100000ee, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x100000ee, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x74e10c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 52 | 0x74e10c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74e114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74e114 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 55 | 0x74e118 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x74e120 | (unique, 0x1000018f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x74e128 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74e128 | if ((unique, 0x31600, 1)) goto (ram, 0x74e0a8, 1) |  | (ram, 0x74e0a8, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x74e12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 60 | 0x74e12c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x74e12c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x74e130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x74e130 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x74e134 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 65 | 0x74e138 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 66 | 0x74e138 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x74e138 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 68 | 0x74e140 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x74e140 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 70 | 0x74e148 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x74e14c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x74e14c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x74e14c | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 74 | 0x74e150 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74e150 | if ((unique, 0x31600, 1)) goto (ram, 0x74e17c, 1) |  | (ram, 0x74e17c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x74e150 | (unique, 0x1000016f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x74e154 | (unique, 0x1000017f, 8) = phi((unique, 0x1000016f, 8), (unique, 0x10000177, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | inferred |
| 78 | 0x74e154 | (register, 0x4000, 8) = copy((unique, 0x1000017f, 8)) | (register, 0x4000, 8) | (unique, 0x1000017f, 8) | inferred |
| 79 | 0x74e158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 80 | 0x74e158 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74e15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x74e15c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x74e160 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 84 | 0x74e160 | (unique, 0x1000019f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000019f, 8) | (register, 0x4000, 4) | inferred |
| 85 | 0x74e160 | (register, 0x4000, 8) = cast((unique, 0x1000019f, 8)) | (register, 0x4000, 8) | (unique, 0x1000019f, 8) | inferred |
| 86 | 0x74e164 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x74e164 | if ((unique, 0x31400, 1)) goto (ram, 0x74e154, 1) |  | (ram, 0x74e154, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x74e164 | (unique, 0x10000177, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x74e168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 90 | 0x74e168 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x74e170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x74e170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 93 | 0x74e174 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x74e178 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 95 | 0x74e178 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x74e178 | if ((unique, 0x30c00, 1)) goto (ram, 0x74e18c, 1) |  | (ram, 0x74e18c, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x74e188 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x74e188 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x74e188 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x74e188 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x74e188 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x74e18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x74e18c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74e18c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x74e190 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x74e190 | if ((unique, 0x31400, 1)) goto (ram, 0x74e12c, 1) |  | (ram, 0x74e12c, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x74e084\n0x74e0a4"]
    BB1["Block 1\n0x74e128\n0x74e128"]
    BB2["Block 2\n0x74e0a8\n0x74e0ac"]
    BB3["Block 3\n0x74e17c\n0x74e188"]
    BB4["Block 4\n0x74e0b0\n0x74e0b0"]
    BB5["Block 5\n0x74e0b4\n0x74e0bc"]
    BB6["Block 6\n0x74e0c0\n0x74e0c4"]
    BB7["Block 7\n0x74e17c\n0x74e188"]
    BB8["Block 8\n0x74e0c8\n0x74e0d8"]
    BB9["Block 9\n0x74e0d8\n0x74e0d8"]
    BB10["Block 10\n0x74e0dc\n0x74e0f4"]
    BB11["Block 11\n0x74e140\n0x74e148"]
    BB12["Block 12\n0x74e0f8\n0x74e120"]
    BB13["Block 13\n0x74e14c\n0x74e150"]
    BB14["Block 14\n0x74e17c\n0x74e188"]
    BB15["Block 15\n0x74e154\n0x74e164"]
    BB16["Block 16\n0x74e168\n0x74e178"]
    BB17["Block 17\n0x74e17c\n0x74e188"]
    BB18["Block 18\n0x74e18c\n0x74e190"]
    BB19["Block 19\n0x74e12c\n0x74e134"]
    BB20["Block 20\n0x74e138\n0x74e188"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e084 | 0x74e0a4 | 0 | 2 |
| 1 | 0x74e128 | 0x74e128 | 1 | 2 |
| 2 | 0x74e0a8 | 0x74e0ac | 2 | 2 |
| 3 | 0x74e17c | 0x74e188 | 1 | 0 |
| 4 | 0x74e0b0 | 0x74e0b0 | 1 | 2 |
| 5 | 0x74e0b4 | 0x74e0bc | 1 | 1 |
| 6 | 0x74e0c0 | 0x74e0c4 | 2 | 2 |
| 7 | 0x74e17c | 0x74e188 | 1 | 0 |
| 8 | 0x74e0c8 | 0x74e0d8 | 1 | 1 |
| 9 | 0x74e0d8 | 0x74e0d8 | 2 | 2 |
| 10 | 0x74e0dc | 0x74e0f4 | 1 | 2 |
| 11 | 0x74e140 | 0x74e148 | 1 | 1 |
| 12 | 0x74e0f8 | 0x74e120 | 1 | 1 |
| 13 | 0x74e14c | 0x74e150 | 2 | 2 |
| 14 | 0x74e17c | 0x74e188 | 1 | 0 |
| 15 | 0x74e154 | 0x74e164 | 2 | 2 |
| 16 | 0x74e168 | 0x74e178 | 1 | 2 |
| 17 | 0x74e17c | 0x74e188 | 1 | 0 |
| 18 | 0x74e18c | 0x74e190 | 1 | 2 |
| 19 | 0x74e12c | 0x74e134 | 2 | 1 |
| 20 | 0x74e138 | 0x74e188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x74e084\n0x74e0a7"]
    BB1["Block 1\n0x74e0a8\n0x74e0af"]
    BB2["Block 2\n0x74e0b0\n0x74e0b3"]
    BB3["Block 3\n0x74e0b4\n0x74e0bf"]
    BB4["Block 4\n0x74e0c0\n0x74e0c7"]
    BB5["Block 5\n0x74e0c8\n0x74e0db"]
    BB6["Block 6\n0x74e0dc\n0x74e0f7"]
    BB7["Block 7\n0x74e0f8\n0x74e123"]
    BB8["Block 8\n0x74e124\n0x74e127"]
    BB9["Block 9\n0x74e128\n0x74e12b"]
    BB10["Block 10\n0x74e12c\n0x74e137"]
    BB11["Block 11\n0x74e138\n0x74e13f"]
    BB12["Block 12\n0x74e140\n0x74e14b"]
    BB13["Block 13\n0x74e14c\n0x74e153"]
    BB14["Block 14\n0x74e154\n0x74e167"]
    BB15["Block 15\n0x74e168\n0x74e17b"]
    BB16["Block 16\n0x74e17c\n0x74e18b"]
    BB17["Block 17\n0x74e18c\n0x74e193"]
    BB18["Block 18\n0x74e194\n0x74e197"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e084 | 0x74e0a7 | 9 |
| 1 | 0x74e0a8 | 0x74e0af | 2 |
| 2 | 0x74e0b0 | 0x74e0b3 | 1 |
| 3 | 0x74e0b4 | 0x74e0bf | 3 |
| 4 | 0x74e0c0 | 0x74e0c7 | 2 |
| 5 | 0x74e0c8 | 0x74e0db | 5 |
| 6 | 0x74e0dc | 0x74e0f7 | 7 |
| 7 | 0x74e0f8 | 0x74e123 | 11 |
| 8 | 0x74e124 | 0x74e127 | 1 |
| 9 | 0x74e128 | 0x74e12b | 1 |
| 10 | 0x74e12c | 0x74e137 | 3 |
| 11 | 0x74e138 | 0x74e13f | 2 |
| 12 | 0x74e140 | 0x74e14b | 3 |
| 13 | 0x74e14c | 0x74e153 | 2 |
| 14 | 0x74e154 | 0x74e167 | 5 |
| 15 | 0x74e168 | 0x74e17b | 5 |
| 16 | 0x74e17c | 0x74e18b | 4 |
| 17 | 0x74e18c | 0x74e193 | 2 |
| 18 | 0x74e194 | 0x74e197 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 15 |
| 15 | 16 |
| 2 | 17 |
| 16 | 18 |
| 0 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pTask | CTask * |
| parameter | bForceNewTask | bool |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x74e788, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    SetTask_caller["SetTask"]
    SetTask_caller --> SetTask
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    SetTask -->|"call"| SetNextSubTask_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTask` | `CTaskManager` | `0x324b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e0bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e0d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e0ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e108` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e118` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e134` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74e148` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e160` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e174` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943648` | — | — | DATA | No | Yes |
| `0x324b3c` | CTaskManager::SetTask | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838c0` | — | — | INDIRECTION | No | Yes |
| `0x8fe320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::SetTask | CTaskManager | WRITE | Yes | Yes |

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

