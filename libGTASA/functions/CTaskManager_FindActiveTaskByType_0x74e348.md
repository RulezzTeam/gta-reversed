# Function: `FindActiveTaskByType`

> **Qualified Name:** `CTaskManager::FindActiveTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e348` |
| **Signature** | `CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x74e348` .. `0x74e55b` |

## Function Metadata

**Comment:**

TaskManager.cpp:183
DWARF DIE: 100a4d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e348
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:183
   DWARF DIE: 100a4d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * FindActiveTaskByType(CTaskManager * this, int iTaskType) */

CTask * __thiscall CTaskManager::FindActiveTaskByType(CTaskManager *this,int iTaskType)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTask * pTaskOfType@[???] */
                    /* Begin: inline CTask * GetActiveTask(CTaskManager * this) */
  pCVar4 = this->m_tasks[0];
  if ((((pCVar4 != (CTask *)0x0) || (pCVar4 = this->m_tasks[1], pCVar4 != (CTask *)0x0)) ||
      (pCVar4 = this->m_tasks[2], pCVar4 != (CTask *)0x0)) ||
     ((pCVar4 = this->m_tasks[3], pCVar4 != (CTask *)0x0 ||
      (pCVar4 = this->m_tasks[4], pCVar4 != (CTask *)0x0)))) {
    do {
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while ((pCVar3 == (CTask *)0x0) && (pCVar4 != (CTask *)0x0));
    if (pCVar3 != (CTask *)0x0) {
      return pCVar3;
    }
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  pCVar4 = this->m_tasksSecondary[0];
  if (pCVar4 == (CTask *)0x0) {
    pCVar3 = (CTask *)0x0;
  }
  else {
    do {
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while ((pCVar3 == (CTask *)0x0) && (pCVar4 != (CTask *)0x0));
  }
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = this->m_tasksSecondary[1];
    do {
      if (pCVar4 == (CTask *)0x0) break;
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while (pCVar3 == (CTask *)0x0);
  }
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = this->m_tasksSecondary[2];
    do {
      if (pCVar4 == (CTask *)0x0) break;
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while (pCVar3 == (CTask *)0x0);
  }
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = this->m_tasksSecondary[3];
    do {
      if (pCVar4 == (CTask *)0x0) break;
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while (pCVar3 == (CTask *)0x0);
  }
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = this->m_tasksSecondary[4];
    do {
      if (pCVar4 == (CTask *)0x0) break;
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while (pCVar3 == (CTask *)0x0);
  }
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = this->m_tasksSecondary[5];
    do {
      if (pCVar4 == (CTask *)0x0) {
        return (CTask *)0x0;
      }
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      pCVar3 = pCVar4;
      if (iVar1 != iTaskType) {
        pCVar3 = (CTask *)0x0;
      }
      uVar2 = (*pCVar4->_vptr_CTask[3])(pCVar4);
      pCVar4 = (CTask *)(ulong)uVar2;
    } while (pCVar3 == (CTask *)0x0);
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e35c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 1 | `0x74e35c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e364` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x74e364` | **CBRANCH** | `` | `(ram, 0x74e388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74e368` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74e368` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74e368` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74e36c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x74e36c` | **CBRANCH** | `` | `(ram, 0x74e388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x74e370` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74e370` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74e370` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74e374` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x74e374` | **CBRANCH** | `` | `(ram, 0x74e388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74e378` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x74e378` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74e378` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x74e37c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x74e37c` | **CBRANCH** | `` | `(ram, 0x74e388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74e380` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x74e380` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74e380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74e384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x74e384` | **CBRANCH** | `` | `(ram, 0x74e3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 25 | `0x74e388` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x74e388` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74e390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x74e390` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74e394` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x74e398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 31 | `0x74e398` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74e39c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 33 | `0x74e3a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x74e3a4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x74e3a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000320, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x74e3a4` | **COPY** | `(unique, 0x10000320, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 37 | `0x74e3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74e3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x74e3ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x74e3ac` | **INT_ZEXT** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x74e3ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 42 | `0x74e3b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x74e3b4` | **CBRANCH** | `` | `(ram, 0x74e3bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x74e3b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x74e3b8` | **CBRANCH** | `` | `(ram, 0x74e388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x74e3bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x74e3bc` | **CBRANCH** | `` | `(ram, 0x74e3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x74e3c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x74e3c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x74e3c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x74e3c8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 52 | `0x74e3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x74e3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x74e3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x74e3d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x74e3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74e3d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x74e3d8` | **CBRANCH** | `` | `(ram, 0x74e414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x74e3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 60 | `0x74e3dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x74e3dc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74e3e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x74e3e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x74e3e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x74e3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 66 | `0x74e3ec` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74e3f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 68 | `0x74e3f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x74e3f8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x74e3f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000318, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x74e3f8` | **COPY** | `(unique, 0x10000318, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 72 | `0x74e3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x74e3fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x74e400` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x74e400` | **INT_ZEXT** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x74e400` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 77 | `0x74e408` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x74e408` | **CBRANCH** | `` | `(ram, 0x74e418, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x74e40c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x74e40c` | **CBRANCH** | `` | `(ram, 0x74e3dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x74e414` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x74e418` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x74e418` | **CBRANCH** | `` | `(ram, 0x74e458, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x74e418` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x74e41c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x74e41c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74e41c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x74e420` | **INT_EQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x74e420` | **CBRANCH** | `` | `(ram, 0x74e458, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 90 | `0x74e420` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x74e420` | **MULTIEQUAL** | `(unique, 0x100000bb, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x74e424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 93 | `0x74e424` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74e42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x74e42c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x74e430` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000b2, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x74e434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 98 | `0x74e434` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74e438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 100 | `0x74e440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x74e440` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x74e440` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000310, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x74e440` | **COPY** | `(unique, 0x10000310, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 104 | `0x74e444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x74e444` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x74e448` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000b2, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x74e448` | **INT_ZEXT** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x74e448` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 109 | `0x74e450` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x74e450` | **CBRANCH** | `` | `(ram, 0x74e458, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x74e458` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x74e458` | **CBRANCH** | `` | `(ram, 0x74e498, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x74e458` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100000bb, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x74e45c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x74e45c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x74e45c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x74e460` | **INT_EQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x74e460` | **CBRANCH** | `` | `(ram, 0x74e498, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 119 | `0x74e460` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x74e460` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x74e464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 122 | `0x74e464` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x74e46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x74e46c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x74e470` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000c3, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x74e474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 127 | `0x74e474` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74e478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 129 | `0x74e480` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x74e480` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x74e480` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000308, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x74e480` | **COPY** | `(unique, 0x10000308, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 133 | `0x74e484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x74e484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x74e488` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000c3, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x74e488` | **INT_ZEXT** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x74e488` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000340, 8)` | Type cast without changing bit representation |
| 138 | `0x74e490` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x74e490` | **CBRANCH** | `` | `(ram, 0x74e498, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x74e498` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x74e498` | **CBRANCH** | `` | `(ram, 0x74e4d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x74e498` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100000cc, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x74e49c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x74e49c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74e49c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x74e4a0` | **INT_EQUAL** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x74e4a0` | **CBRANCH** | `` | `(ram, 0x74e4d8, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 148 | `0x74e4a0` | **MULTIEQUAL** | `(unique, 0x100000d4, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x74e4a0` | **MULTIEQUAL** | `(unique, 0x100000dd, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x74e4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 151 | `0x74e4a4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x74e4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x74e4ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x74e4b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d4, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x74e4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 156 | `0x74e4b4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74e4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 158 | `0x74e4c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x74e4c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x74e4c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000300, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x74e4c0` | **COPY** | `(unique, 0x10000300, 8)` | `(unique, 0x100000d4, 8)` | Direct copy/assignment of a value |
| 162 | `0x74e4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x74e4c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x74e4c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d4, 8)` | Indirect (virtual/computed) function call |
| 165 | `0x74e4c8` | **INT_ZEXT** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x74e4c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 167 | `0x74e4d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x74e4d0` | **CBRANCH** | `` | `(ram, 0x74e4d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x74e4d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x74e4d8` | **CBRANCH** | `` | `(ram, 0x74e518, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x74e4d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100000dd, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x74e4dc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x74e4dc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x74e4dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x74e4e0` | **INT_EQUAL** | `(unique, 0x100000ed, 1)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x74e4e0` | **CBRANCH** | `` | `(ram, 0x74e518, 1), (unique, 0x100000ed, 1)` | Conditional branch based on boolean condition |
| 177 | `0x74e4e0` | **MULTIEQUAL** | `(unique, 0x100000e5, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x74e4e0` | **MULTIEQUAL** | `(unique, 0x100000ee, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x74e4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 180 | `0x74e4e4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x74e4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x74e4ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x74e4f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000e5, 8)` | Indirect (virtual/computed) function call |
| 184 | `0x74e4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 185 | `0x74e4f4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x74e4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 187 | `0x74e500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x74e500` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 189 | `0x74e500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x74e500` | **COPY** | `(unique, 0x100002f8, 8)` | `(unique, 0x100000e5, 8)` | Direct copy/assignment of a value |
| 191 | `0x74e504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x74e504` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x74e508` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000e5, 8)` | Indirect (virtual/computed) function call |
| 194 | `0x74e508` | **INT_ZEXT** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x74e508` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 196 | `0x74e510` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x74e510` | **CBRANCH** | `` | `(ram, 0x74e518, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x74e518` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x74e518` | **CBRANCH** | `` | `(ram, 0x74e3c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x74e518` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100000ee, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x74e51c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x74e51c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x74e51c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x74e520` | **INT_EQUAL** | `(unique, 0x10000212, 1)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 205 | `0x74e520` | **CBRANCH** | `` | `(ram, 0x74e3c0, 1), (unique, 0x10000212, 1)` | Conditional branch based on boolean condition |
| 206 | `0x74e520` | **MULTIEQUAL** | `(unique, 0x1000020a, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x74e524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 208 | `0x74e524` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x74e52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x74e52c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x74e530` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x1000020a, 8)` | Indirect (virtual/computed) function call |
| 212 | `0x74e534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 213 | `0x74e534` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x74e538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 215 | `0x74e540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x74e540` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x74e540` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x74e540` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x1000020a, 8)` | Direct copy/assignment of a value |
| 219 | `0x74e544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x74e544` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x74e548` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x1000020a, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x74e548` | **INT_ZEXT** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x74e548` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 224 | `0x74e550` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x74e550` | **CBRANCH** | `` | `(ram, 0x74e3c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4008, 4) | ? | — | 61 | 324 | 263 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 61 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 116 | 123 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 157 | 164 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 197 | 204 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 237 | 244 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 277 | 284 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 317 | 324 | 7 |
| this | (register, 0x4000, 8) | ? | — | 1173 | 1203 | 30 |
| uVar2 | (register, 0x4000, 4) | ? | — | 75 | 764 | 689 |
| uVar2 | (register, 0x4000, 4) | ? | — | 137 | 768 | 631 |
| uVar2 | (register, 0x4000, 4) | ? | — | 178 | 772 | 594 |
| uVar2 | (register, 0x4000, 4) | ? | — | 218 | 776 | 558 |
| uVar2 | (register, 0x4000, 4) | ? | — | 258 | 780 | 522 |
| uVar2 | (register, 0x4000, 4) | ? | — | 298 | 784 | 486 |
| uVar2 | (register, 0x4000, 4) | ? | — | 338 | 788 | 450 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 77 | 1250 | 1173 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 69 | 471 | 402 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 340 | 898 | 558 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 332 | 453 | 121 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 300 | 1168 | 868 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 292 | 456 | 164 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 260 | 1165 | 905 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 252 | 459 | 207 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 220 | 1162 | 942 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 212 | 462 | 250 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 180 | 1159 | 979 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 172 | 465 | 293 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 139 | 908 | 769 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 131 | 468 | 337 |
| pCVar3 | (unique, 0x100000bb, 8) | ? | — | 906 | 1159 | 253 |
| pCVar3 | (unique, 0x100000cc, 8) | ? | — | 904 | 1162 | 258 |
| pCVar3 | (unique, 0x100000dd, 8) | ? | — | 902 | 1165 | 263 |
| pCVar3 | (unique, 0x100000ee, 8) | ? | — | 900 | 1168 | 268 |
| pCVar3 | (unique, 0x100002f0, 8) | ? | — | 453 | 1254 | 801 |
| pCVar3 | (unique, 0x100002f8, 8) | ? | — | 456 | 1255 | 799 |
| pCVar3 | (unique, 0x10000300, 8) | ? | — | 459 | 1256 | 797 |
| pCVar3 | (unique, 0x10000308, 8) | ? | — | 462 | 1257 | 795 |
| pCVar3 | (unique, 0x10000310, 8) | ? | — | 465 | 1258 | 793 |
| pCVar3 | (unique, 0x10000318, 8) | ? | — | 468 | 1259 | 791 |
| pCVar3 | (unique, 0x10000320, 8) | ? | — | 471 | 1260 | 789 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 95 | 898 | 803 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 304 | 900 | 596 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 264 | 1168 | 904 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 224 | 1165 | 941 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 184 | 1162 | 978 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 144 | 1159 | 1015 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 345 | 908 | 563 |
| pCVar4 | (unique, 0x100000b2, 8) | ? | — | 148 | 1258 | 1110 |
| pCVar4 | (unique, 0x100000c3, 8) | ? | — | 188 | 1257 | 1069 |
| pCVar4 | (unique, 0x100000d4, 8) | ? | — | 228 | 1256 | 1028 |
| pCVar4 | (unique, 0x100000e5, 8) | ? | — | 268 | 1255 | 987 |
| pCVar4 | (unique, 0x1000020a, 8) | ? | — | 308 | 1254 | 946 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 79 | 1261 | 1182 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 141 | 1262 | 1121 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1157 | 1263 | 106 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1160 | 1264 | 104 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1163 | 1265 | 102 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1166 | 1266 | 100 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1207 | 1267 | 60 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 307 | 1207 | 900 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 54 | 1260 | 1206 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 27 | 921 | 894 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 32 | 921 | 889 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 36 | 921 | 885 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 40 | 921 | 881 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 44 | 921 | 877 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 116 | 1259 | 1143 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 106 | 924 | 818 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 147 | 1157 | 1010 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 187 | 1160 | 973 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 227 | 1163 | 936 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 267 | 1166 | 899 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e3a4 | INT_EQUAL@0x74e3b4, INT_NOTEQUAL@0x74e3bc, COPY@0x74e3c8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e540 | INT_EQUAL@0x74e550, MULTIEQUAL@0x74e3c0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e500 | MULTIEQUAL@0x74e4e0, INT_EQUAL@0x74e510, MULTIEQUAL@0x74e518 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e4c0 | MULTIEQUAL@0x74e4a0, INT_EQUAL@0x74e4d0, MULTIEQUAL@0x74e4d8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e480 | MULTIEQUAL@0x74e460, INT_EQUAL@0x74e490, MULTIEQUAL@0x74e498 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e440 | MULTIEQUAL@0x74e420, INT_EQUAL@0x74e450, MULTIEQUAL@0x74e458 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74e3f8 | INT_EQUAL@0x74e408, MULTIEQUAL@0x74e418, MULTIEQUAL@0x74e418 |
| pCVar3 | (unique, 0x100000bb, 8) | 0x74e420 | MULTIEQUAL@0x74e458 |
| pCVar3 | (unique, 0x100000cc, 8) | 0x74e460 | MULTIEQUAL@0x74e498 |
| pCVar3 | (unique, 0x100000dd, 8) | 0x74e4a0 | MULTIEQUAL@0x74e4d8 |
| pCVar3 | (unique, 0x100000ee, 8) | 0x74e4e0 | MULTIEQUAL@0x74e518 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e3c0 | COPY@0x74e3c8 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e518 | INT_EQUAL@0x74e518, MULTIEQUAL@0x74e3c0 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e4d8 | INT_EQUAL@0x74e4d8, MULTIEQUAL@0x74e4e0, MULTIEQUAL@0x74e518 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e498 | INT_EQUAL@0x74e498, MULTIEQUAL@0x74e4a0, MULTIEQUAL@0x74e4d8 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e458 | INT_EQUAL@0x74e458, MULTIEQUAL@0x74e460, MULTIEQUAL@0x74e498 |
| pCVar3 | (register, 0x40a8, 8) | 0x74e418 | INT_EQUAL@0x74e418, MULTIEQUAL@0x74e420, MULTIEQUAL@0x74e458 |
| pCVar4 | (unique, 0x100000b2, 8) | 0x74e420 | INT_EQUAL@0x74e420, PTRSUB@0x74e424, CALLIND@0x74e430, PTRSUB@0x74e434, COPY@0x74e440, ... |
| pCVar4 | (unique, 0x100000c3, 8) | 0x74e460 | INT_EQUAL@0x74e460, PTRSUB@0x74e464, CALLIND@0x74e470, PTRSUB@0x74e474, COPY@0x74e480, ... |
| pCVar4 | (unique, 0x100000d4, 8) | 0x74e4a0 | INT_EQUAL@0x74e4a0, PTRSUB@0x74e4a4, CALLIND@0x74e4b0, PTRSUB@0x74e4b4, COPY@0x74e4c0, ... |
| pCVar4 | (unique, 0x100000e5, 8) | 0x74e4e0 | INT_EQUAL@0x74e4e0, PTRSUB@0x74e4e4, CALLIND@0x74e4f0, PTRSUB@0x74e4f4, COPY@0x74e500, ... |
| pCVar4 | (unique, 0x1000020a, 8) | 0x74e520 | INT_EQUAL@0x74e520, PTRSUB@0x74e524, CALLIND@0x74e530, PTRSUB@0x74e534, COPY@0x74e540, ... |
| pCVar4 | (register, 0x40b0, 8) | 0x74e388 | PTRSUB@0x74e388, CALLIND@0x74e394, PTRSUB@0x74e398, COPY@0x74e3a4, CALLIND@0x74e3ac |
| pCVar4 | (register, 0x40b0, 8) | 0x74e3dc | PTRSUB@0x74e3dc, CALLIND@0x74e3e8, PTRSUB@0x74e3ec, COPY@0x74e3f8, CALLIND@0x74e400 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 223

## Decompiler AST

Nodes: 502 | Edges: 501

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e348 | — |
| block_1 | BlockNode | B1 | 0x74e368 | — |
| block_2 | BlockNode | B2 | 0x74e370 | — |
| block_3 | BlockNode | B3 | 0x74e378 | — |
| block_4 | BlockNode | B4 | 0x74e380 | — |
| block_5 | BlockNode | B5 | 0x74e388 | — |
| block_6 | BlockNode | B6 | 0x74e3a4 | — |
| block_7 | BlockNode | B7 | 0x74e3a4 | — |
| block_8 | BlockNode | B8 | 0x74e3b8 | — |
| block_9 | BlockNode | B9 | 0x74e3bc | — |
| block_10 | BlockNode | B10 | 0x74e3c0 | — |
| block_11 | BlockNode | B11 | 0x74e3d4 | — |
| block_12 | BlockNode | B12 | 0x74e414 | — |
| block_13 | BlockNode | B13 | 0x74e3dc | — |
| block_14 | BlockNode | B14 | 0x74e3f8 | — |
| block_15 | BlockNode | B15 | 0x74e3f8 | — |
| block_16 | BlockNode | B16 | 0x74e40c | — |
| block_17 | BlockNode | B17 | 0x74e418 | — |
| block_18 | BlockNode | B18 | 0x74e41c | — |
| block_19 | BlockNode | B19 | 0x74e420 | — |
| block_20 | BlockNode | B20 | 0x74e424 | — |
| block_21 | BlockNode | B21 | 0x74e440 | — |
| block_22 | BlockNode | B22 | 0x74e440 | — |
| block_23 | BlockNode | B23 | 0x74e458 | — |
| block_24 | BlockNode | B24 | 0x74e45c | — |
| block_25 | BlockNode | B25 | 0x74e460 | — |
| block_26 | BlockNode | B26 | 0x74e464 | — |
| block_27 | BlockNode | B27 | 0x74e480 | — |
| block_28 | BlockNode | B28 | 0x74e480 | — |
| block_29 | BlockNode | B29 | 0x74e498 | — |
| block_30 | BlockNode | B30 | 0x74e49c | — |
| block_31 | BlockNode | B31 | 0x74e4a0 | — |
| block_32 | BlockNode | B32 | 0x74e4a4 | — |
| block_33 | BlockNode | B33 | 0x74e4c0 | — |
| block_34 | BlockNode | B34 | 0x74e4c0 | — |
| block_35 | BlockNode | B35 | 0x74e4d8 | — |
| block_36 | BlockNode | B36 | 0x74e4dc | — |
| block_37 | BlockNode | B37 | 0x74e4e0 | — |
| block_38 | BlockNode | B38 | 0x74e4e4 | — |
| block_39 | BlockNode | B39 | 0x74e500 | — |
| block_40 | BlockNode | B40 | 0x74e500 | — |
| block_41 | BlockNode | B41 | 0x74e518 | — |
| block_42 | BlockNode | B42 | 0x74e51c | — |
| block_43 | BlockNode | B43 | 0x74e520 | — |
| block_44 | BlockNode | B44 | 0x74e3c0 | — |
| block_45 | BlockNode | B45 | 0x74e524 | — |
| block_46 | BlockNode | B46 | 0x74e540 | — |
| block_47 | BlockNode | B47 | 0x74e540 | — |
| block_48 | BlockNode | B48 | 0x74e3c0 | — |
| stmt_0 | StmtNode | load | 0x74e35c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e35c | 1 |
| expr_3 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e364 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74e364 | 3 |
| expr_7 | ExprNode | None (ram, 0x74e388, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74e368 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e368 | 5 |
| expr_11 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e368 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e36c | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x74e36c | 8 |
| expr_17 | ExprNode | None (ram, 0x74e388, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | load | 0x74e370 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e370 | 10 |
| expr_21 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e370 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e374 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e374 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e388, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74e378 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e378 | 15 |
| expr_31 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e378 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e37c | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x74e37c | 18 |
| expr_37 | ExprNode | None (ram, 0x74e388, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x74e380 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e380 | 20 |
| expr_41 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e380 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e384 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74e384 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e3d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74e388 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e388 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x74e388 | 26 |
| expr_53 | ExprNode | (unique, 0x10000142, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74e390 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e390 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x74e394 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x74e398 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74e398 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e39c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x74e3a4 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e3a4 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74e3a4 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000320, 8), (unique, 0x3b500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74e3a4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000320, 8) (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x74e3a8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74e3a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x74e3ac | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74e3ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74e3ac | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000328, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74e3b4 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x74e3b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x74e3bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e3b8 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x74e3b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x74e388, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x74e3bc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x74e3bc | 47 |
| expr_95 | ExprNode | None (ram, 0x74e3d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x74e3c0 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74e3c8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74e3c8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74e3c8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | return | 0x74e3d0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x74e3d0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x74e3d0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x74e3d4 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74e3d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74e3d8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x74e3d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x74e414, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x74e3dc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74e3dc | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74e3dc | 61 |
| expr_123 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x74e3e4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74e3e4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x74e3e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x74e3ec | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74e3ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000162, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74e3f0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x74e3f8 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x74e3f8 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74e3f8 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000318, 8), (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74e3f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000318, 8) (register, 0x40b0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x74e3fc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74e3fc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x74e400 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74e400 | 75 |
| expr_151 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x74e400 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x10000330, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74e408 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x74e408 | 78 |
| expr_157 | ExprNode | None (ram, 0x74e418, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x74e40c | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x74e40c | 80 |
| expr_161 | ExprNode | None (ram, 0x74e3dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x74e414 | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74e418 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x74e418 | 83 |
| expr_167 | ExprNode | None (ram, 0x74e458, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x74e418 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0... | — | — |
| stmt_170 | StmtNode | load | 0x74e41c | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74e41c | 86 |
| expr_173 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74e41c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74e420 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x74e420 | 89 |
| expr_179 | ExprNode | None (ram, 0x74e458, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x74e420 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74e420 | 91 |
| expr_183 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_184 | StmtNode | load | 0x74e424 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74e424 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x74e42c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74e42c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x74e430 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_194 | StmtNode | load | 0x74e434 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74e434 | 98 |
| expr_197 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74e438 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x74e440 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x74e440 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74e440 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000310, 8), (unique, 0x3b500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74e440 | 103 |
| expr_207 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_208 | StmtNode | load | 0x74e444 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74e444 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x74e448 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74e448 | 107 |
| expr_215 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74e448 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x10000338, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x74e450 | 109 |
| expr_219 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x74e450 | 110 |
| expr_221 | ExprNode | None (ram, 0x74e458, 1), (unique, 0x31400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x74e458 | 111 |
| expr_223 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x74e458 | 112 |
| expr_225 | ExprNode | None (ram, 0x74e498, 1), (unique, 0x31400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x74e458 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x100000bb, 8), (unique... | — | — |
| stmt_228 | StmtNode | load | 0x74e45c | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74e45c | 115 |
| expr_231 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74e45c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74e460 | 117 |
| expr_235 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x74e460 | 118 |
| expr_237 | ExprNode | None (ram, 0x74e498, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x74e460 | 119 |
| expr_239 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x74e460 | 120 |
| expr_241 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_242 | StmtNode | load | 0x74e464 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x74e464 | 122 |
| expr_245 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x74e46c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74e46c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x74e470 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_252 | StmtNode | load | 0x74e474 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74e474 | 127 |
| expr_255 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74e478 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x74e480 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x74e480 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74e480 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000308, 8), (unique, 0x3b500, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74e480 | 132 |
| expr_265 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_266 | StmtNode | load | 0x74e484 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x74e484 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x74e488 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74e488 | 136 |
| expr_273 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x74e488 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x10000340, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74e490 | 138 |
| expr_277 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x74e490 | 139 |
| expr_279 | ExprNode | None (ram, 0x74e498, 1), (unique, 0x31400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x74e498 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x74e498 | 141 |
| expr_283 | ExprNode | None (ram, 0x74e4d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x74e498 | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x100000cc, 8), (unique... | — | — |
| stmt_286 | StmtNode | load | 0x74e49c | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74e49c | 144 |
| expr_289 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74e49c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74e4a0 | 146 |
| expr_293 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x74e4a0 | 147 |
| expr_295 | ExprNode | None (ram, 0x74e4d8, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x74e4a0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74e4a0 | 149 |
| expr_299 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_300 | StmtNode | load | 0x74e4a4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74e4a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x74e4ac | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74e4ac | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x74e4b0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_310 | StmtNode | load | 0x74e4b4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74e4b4 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x74e4b8 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x74e4c0 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x74e4c0 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x74e4c0 | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000300, 8), (unique, 0x3b500, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x74e4c0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_324 | StmtNode | load | 0x74e4c4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74e4c4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x74e4c8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74e4c8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74e4c8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (unique, 0x10000348, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x74e4d0 | 167 |
| expr_335 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x74e4d0 | 168 |
| expr_337 | ExprNode | None (ram, 0x74e4d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x74e4d8 | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x74e4d8 | 170 |
| expr_341 | ExprNode | None (ram, 0x74e518, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x74e4d8 | 171 |
| expr_343 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x100000dd, 8), (unique... | — | — |
| stmt_344 | StmtNode | load | 0x74e4dc | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x74e4dc | 173 |
| expr_347 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74e4dc | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x74e4e0 | 175 |
| expr_351 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x74e4e0 | 176 |
| expr_353 | ExprNode | None (ram, 0x74e518, 1), (unique, 0x100000ed, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x74e4e0 | 177 |
| expr_355 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x74e4e0 | 178 |
| expr_357 | ExprNode | (unique, 0x100000ee, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_358 | StmtNode | load | 0x74e4e4 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x74e4e4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x74e4ec | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74e4ec | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x74e4f0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_368 | StmtNode | load | 0x74e4f4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x74e4f4 | 185 |
| expr_371 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x74e4f8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x74e500 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x74e500 | 188 |
| expr_377 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74e500 | 189 |
| expr_379 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74e500 | 190 |
| expr_381 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_382 | StmtNode | load | 0x74e504 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x74e504 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x74e508 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x74e508 | 194 |
| expr_389 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x74e508 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (unique, 0x10000350, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x74e510 | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x74e510 | 197 |
| expr_395 | ExprNode | None (ram, 0x74e518, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x74e518 | 198 |
| expr_397 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x74e518 | 199 |
| expr_399 | ExprNode | None (ram, 0x74e3c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x74e518 | 200 |
| expr_401 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x100000ee, 8), (unique... | — | — |
| stmt_402 | StmtNode | load | 0x74e51c | 201 |
| expr_403 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x74e51c | 202 |
| expr_405 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x74e51c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x74e520 | 204 |
| expr_409 | ExprNode | (unique, 0x10000212, 1) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x74e520 | 205 |
| expr_411 | ExprNode | None (ram, 0x74e3c0, 1), (unique, 0x10000212, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x74e520 | 206 |
| expr_413 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | load | 0x74e524 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x74e524 | 208 |
| expr_417 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x74e52c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x74e52c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | call | 0x74e530 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_424 | StmtNode | load | 0x74e534 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x74e534 | 213 |
| expr_427 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x74e538 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x74e540 | 215 |
| expr_431 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x74e540 | 216 |
| expr_433 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x74e540 | 217 |
| expr_435 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x74e540 | 218 |
| expr_437 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_438 | StmtNode | load | 0x74e544 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x74e544 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x74e548 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x74e548 | 222 |
| expr_445 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x74e548 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (unique, 0x10000358, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x74e550 | 224 |
| expr_449 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e35c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 1 | 0x74e35c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e364 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e364 | if ((unique, 0x31400, 1)) goto (ram, 0x74e388, 1) |  | (ram, 0x74e388, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x74e368 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74e368 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74e368 | (unique, 0xc200, 8) = ptradd((unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74e36c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74e36c | if ((unique, 0x31400, 1)) goto (ram, 0x74e388, 1) |  | (ram, 0x74e388, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x74e370 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74e370 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74e370 | (unique, 0xc200, 8) = ptradd((unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74e374 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e374 | if ((unique, 0x31400, 1)) goto (ram, 0x74e388, 1) |  | (ram, 0x74e388, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x74e378 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x74e378 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74e378 | (unique, 0xc200, 8) = ptradd((unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x74e37c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74e37c | if ((unique, 0x31400, 1)) goto (ram, 0x74e388, 1) |  | (ram, 0x74e388, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x74e380 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x74e380 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74e380 | (unique, 0xc200, 8) = ptradd((unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74e384 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74e384 | if ((unique, 0x31600, 1)) goto (ram, 0x74e3d4, 1) |  | (ram, 0x74e3d4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x74e388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 25 | 0x74e388 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 26 | 0x74e388 | (unique, 0x10000142, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74e390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x74e390 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x74e394 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 30 | 0x74e398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 31 | 0x74e398 | (unique, 0x1000014a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74e39c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x74e3a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x74e3a4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x74e3a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000320, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000320, 8), (unique, 0x3b500, 8) | inferred |
| 36 | 0x74e3a4 | (unique, 0x10000320, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000320, 8) | (register, 0x40b0, 8) | inferred |
| 37 | 0x74e3a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74e3a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x74e3ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 40 | 0x74e3ac | (unique, 0x10000328, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000328, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x74e3ac | (register, 0x4000, 8) = cast((unique, 0x10000328, 8)) | (register, 0x4000, 8) | (unique, 0x10000328, 8) | inferred |
| 42 | 0x74e3b4 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x74e3b4 | if ((unique, 0x31400, 1)) goto (ram, 0x74e3bc, 1) |  | (ram, 0x74e3bc, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x74e3b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74e3b8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e388, 1) |  | (ram, 0x74e388, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x74e3bc | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74e3bc | if ((unique, 0x31600, 1)) goto (ram, 0x74e3d4, 1) |  | (ram, 0x74e3d4, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x74e3c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 49 | 0x74e3c8 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x74e3c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x74e3c8 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 52 | 0x74e3d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x74e3d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x74e3d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x74e3d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x74e3d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x74e3d8 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74e3d8 | if ((unique, 0x31600, 1)) goto (ram, 0x74e414, 1) |  | (ram, 0x74e414, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x74e3dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 60 | 0x74e3dc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x74e3dc | (unique, 0x1000015a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x74e3e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x74e3e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x74e3e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 65 | 0x74e3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 66 | 0x74e3ec | (unique, 0x10000162, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x74e3f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 68 | 0x74e3f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x74e3f8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x74e3f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000318, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000318, 8), (unique, 0x3b500, 8) | inferred |
| 71 | 0x74e3f8 | (unique, 0x10000318, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000318, 8) | (register, 0x40b0, 8) | inferred |
| 72 | 0x74e3fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x74e3fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x74e400 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 75 | 0x74e400 | (unique, 0x10000330, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000330, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x74e400 | (register, 0x4000, 8) = cast((unique, 0x10000330, 8)) | (register, 0x4000, 8) | (unique, 0x10000330, 8) | inferred |
| 77 | 0x74e408 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74e408 | if ((unique, 0x31400, 1)) goto (ram, 0x74e418, 1) |  | (ram, 0x74e418, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x74e40c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x74e40c | if ((unique, 0x31400, 1)) goto (ram, 0x74e3dc, 1) |  | (ram, 0x74e3dc, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x74e414 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x74e418 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x74e418 | if ((unique, 0x31400, 1)) goto (ram, 0x74e458, 1) |  | (ram, 0x74e458, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x74e418 | (register, 0x40a8, 8) = phi((unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 85 | 0x74e41c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x74e41c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x74e41c | (unique, 0xc200, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x74e420 | (unique, 0x100000ba, 1) = int_equal((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 1) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x74e420 | if ((unique, 0x100000ba, 1)) goto (ram, 0x74e458, 1) |  | (ram, 0x74e458, 1), (unique, 0x100000ba, 1) | inferred |
| 90 | 0x74e420 | (unique, 0x100000b2, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x74e420 | (unique, 0x100000bb, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 92 | 0x74e424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 93 | 0x74e424 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74e42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x74e42c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 96 | 0x74e430 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000b2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000b2, 8) | inferred |
| 97 | 0x74e434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 98 | 0x74e434 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 99 | 0x74e438 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 100 | 0x74e440 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x74e440 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x74e440 | (unique, 0x3b500, 8) = phi((unique, 0x10000310, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000310, 8), (unique, 0x3b500, 8) | inferred |
| 103 | 0x74e440 | (unique, 0x10000310, 8) = copy((unique, 0x100000b2, 8)) | (unique, 0x10000310, 8) | (unique, 0x100000b2, 8) | inferred |
| 104 | 0x74e444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x74e444 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 106 | 0x74e448 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000b2, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000b2, 8) | inferred |
| 107 | 0x74e448 | (unique, 0x10000338, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000338, 8) | (register, 0x4000, 4) | inferred |
| 108 | 0x74e448 | (register, 0x4000, 8) = cast((unique, 0x10000338, 8)) | (register, 0x4000, 8) | (unique, 0x10000338, 8) | inferred |
| 109 | 0x74e450 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x74e450 | if ((unique, 0x31400, 1)) goto (ram, 0x74e458, 1) |  | (ram, 0x74e458, 1), (unique, 0x31400, 1) | inferred |
| 111 | 0x74e458 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x74e458 | if ((unique, 0x31400, 1)) goto (ram, 0x74e498, 1) |  | (ram, 0x74e498, 1), (unique, 0x31400, 1) | inferred |
| 113 | 0x74e458 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100000bb, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100000bb, 8), (unique, 0x3b500, 8) | inferred |
| 114 | 0x74e45c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x74e45c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 116 | 0x74e45c | (unique, 0xc200, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 117 | 0x74e460 | (unique, 0x100000cb, 1) = int_equal((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 1) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 118 | 0x74e460 | if ((unique, 0x100000cb, 1)) goto (ram, 0x74e498, 1) |  | (ram, 0x74e498, 1), (unique, 0x100000cb, 1) | inferred |
| 119 | 0x74e460 | (unique, 0x100000c3, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x74e460 | (unique, 0x100000cc, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 121 | 0x74e464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 122 | 0x74e464 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 123 | 0x74e46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x74e46c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 125 | 0x74e470 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000c3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000c3, 8) | inferred |
| 126 | 0x74e474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 127 | 0x74e474 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74e478 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 129 | 0x74e480 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x74e480 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x74e480 | (unique, 0x3b500, 8) = phi((unique, 0x10000308, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000308, 8), (unique, 0x3b500, 8) | inferred |
| 132 | 0x74e480 | (unique, 0x10000308, 8) = copy((unique, 0x100000c3, 8)) | (unique, 0x10000308, 8) | (unique, 0x100000c3, 8) | inferred |
| 133 | 0x74e484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x74e484 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x74e488 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000c3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000c3, 8) | inferred |
| 136 | 0x74e488 | (unique, 0x10000340, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000340, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x74e488 | (register, 0x4000, 8) = cast((unique, 0x10000340, 8)) | (register, 0x4000, 8) | (unique, 0x10000340, 8) | inferred |
| 138 | 0x74e490 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x74e490 | if ((unique, 0x31400, 1)) goto (ram, 0x74e498, 1) |  | (ram, 0x74e498, 1), (unique, 0x31400, 1) | inferred |
| 140 | 0x74e498 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x74e498 | if ((unique, 0x31400, 1)) goto (ram, 0x74e4d8, 1) |  | (ram, 0x74e4d8, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x74e498 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100000cc, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100000cc, 8), (unique, 0x3b500, 8) | inferred |
| 143 | 0x74e49c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x74e49c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 145 | 0x74e49c | (unique, 0xc200, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 146 | 0x74e4a0 | (unique, 0x100000dc, 1) = int_equal((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 1) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 147 | 0x74e4a0 | if ((unique, 0x100000dc, 1)) goto (ram, 0x74e4d8, 1) |  | (ram, 0x74e4d8, 1), (unique, 0x100000dc, 1) | inferred |
| 148 | 0x74e4a0 | (unique, 0x100000d4, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (unique, 0x100000d4, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x74e4a0 | (unique, 0x100000dd, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 150 | 0x74e4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 151 | 0x74e4a4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 152 | 0x74e4ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x74e4ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 154 | 0x74e4b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d4, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d4, 8) | inferred |
| 155 | 0x74e4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 156 | 0x74e4b4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 157 | 0x74e4b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 158 | 0x74e4c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x74e4c0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x74e4c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000300, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000300, 8), (unique, 0x3b500, 8) | inferred |
| 161 | 0x74e4c0 | (unique, 0x10000300, 8) = copy((unique, 0x100000d4, 8)) | (unique, 0x10000300, 8) | (unique, 0x100000d4, 8) | inferred |
| 162 | 0x74e4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x74e4c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 164 | 0x74e4c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d4, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d4, 8) | inferred |
| 165 | 0x74e4c8 | (unique, 0x10000348, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000348, 8) | (register, 0x4000, 4) | inferred |
| 166 | 0x74e4c8 | (register, 0x4000, 8) = cast((unique, 0x10000348, 8)) | (register, 0x4000, 8) | (unique, 0x10000348, 8) | inferred |
| 167 | 0x74e4d0 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x74e4d0 | if ((unique, 0x31400, 1)) goto (ram, 0x74e4d8, 1) |  | (ram, 0x74e4d8, 1), (unique, 0x31400, 1) | inferred |
| 169 | 0x74e4d8 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 170 | 0x74e4d8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e518, 1) |  | (ram, 0x74e518, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x74e4d8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100000dd, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100000dd, 8), (unique, 0x3b500, 8) | inferred |
| 172 | 0x74e4dc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x74e4dc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 174 | 0x74e4dc | (unique, 0xc200, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 175 | 0x74e4e0 | (unique, 0x100000ed, 1) = int_equal((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 1) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 176 | 0x74e4e0 | if ((unique, 0x100000ed, 1)) goto (ram, 0x74e518, 1) |  | (ram, 0x74e518, 1), (unique, 0x100000ed, 1) | inferred |
| 177 | 0x74e4e0 | (unique, 0x100000e5, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x74e4e0 | (unique, 0x100000ee, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x100000ee, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 179 | 0x74e4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 180 | 0x74e4e4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 181 | 0x74e4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x74e4ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 183 | 0x74e4f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000e5, 8) | inferred |
| 184 | 0x74e4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 185 | 0x74e4f4 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 186 | 0x74e4f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 187 | 0x74e500 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x74e500 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 189 | 0x74e500 | (unique, 0x3b500, 8) = phi((unique, 0x100002f8, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f8, 8), (unique, 0x3b500, 8) | inferred |
| 190 | 0x74e500 | (unique, 0x100002f8, 8) = copy((unique, 0x100000e5, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100000e5, 8) | inferred |
| 191 | 0x74e504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x74e504 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 193 | 0x74e508 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000e5, 8) | inferred |
| 194 | 0x74e508 | (unique, 0x10000350, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000350, 8) | (register, 0x4000, 4) | inferred |
| 195 | 0x74e508 | (register, 0x4000, 8) = cast((unique, 0x10000350, 8)) | (register, 0x4000, 8) | (unique, 0x10000350, 8) | inferred |
| 196 | 0x74e510 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x74e510 | if ((unique, 0x31400, 1)) goto (ram, 0x74e518, 1) |  | (ram, 0x74e518, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x74e518 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 199 | 0x74e518 | if ((unique, 0x31400, 1)) goto (ram, 0x74e3c0, 1) |  | (ram, 0x74e3c0, 1), (unique, 0x31400, 1) | inferred |
| 200 | 0x74e518 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100000ee, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100000ee, 8), (unique, 0x3b500, 8) | inferred |
| 201 | 0x74e51c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x74e51c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 203 | 0x74e51c | (unique, 0xc200, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 204 | 0x74e520 | (unique, 0x10000212, 1) = int_equal((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 1) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x74e520 | if ((unique, 0x10000212, 1)) goto (ram, 0x74e3c0, 1) |  | (ram, 0x74e3c0, 1), (unique, 0x10000212, 1) | inferred |
| 206 | 0x74e520 | (unique, 0x1000020a, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x1000020a, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x74e524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 208 | 0x74e524 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 209 | 0x74e52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x74e52c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 211 | 0x74e530 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x1000020a, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x1000020a, 8) | inferred |
| 212 | 0x74e534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 213 | 0x74e534 | (unique, 0x10000202, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 214 | 0x74e538 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 215 | 0x74e540 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x74e540 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x74e540 | (unique, 0x3b500, 8) = phi((unique, 0x100002f0, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f0, 8), (unique, 0x3b500, 8) | inferred |
| 218 | 0x74e540 | (unique, 0x100002f0, 8) = copy((unique, 0x1000020a, 8)) | (unique, 0x100002f0, 8) | (unique, 0x1000020a, 8) | inferred |
| 219 | 0x74e544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x74e544 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 221 | 0x74e548 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x1000020a, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x1000020a, 8) | inferred |
| 222 | 0x74e548 | (unique, 0x10000358, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000358, 8) | (register, 0x4000, 4) | inferred |
| 223 | 0x74e548 | (register, 0x4000, 8) = cast((unique, 0x10000358, 8)) | (register, 0x4000, 8) | (unique, 0x10000358, 8) | inferred |
| 224 | 0x74e550 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x74e550 | if ((unique, 0x31400, 1)) goto (ram, 0x74e3c0, 1) |  | (ram, 0x74e3c0, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x74e348\n0x74e364"]
    BB1["Block 1\n0x74e368\n0x74e36c"]
    BB2["Block 2\n0x74e370\n0x74e374"]
    BB3["Block 3\n0x74e378\n0x74e37c"]
    BB4["Block 4\n0x74e380\n0x74e384"]
    BB5["Block 5\n0x74e388\n0x74e3a4"]
    BB6["Block 6\n0x74e3a4\n0x74e3a4"]
    BB7["Block 7\n0x74e3a4\n0x74e3b4"]
    BB8["Block 8\n0x74e3b8\n0x74e3b8"]
    BB9["Block 9\n0x74e3bc\n0x74e3bc"]
    BB10["Block 10\n0x74e3c0\n0x74e3d0"]
    BB11["Block 11\n0x74e3d4\n0x74e3d8"]
    BB12["Block 12\n0x74e414\n0x74e414"]
    BB13["Block 13\n0x74e3dc\n0x74e3f8"]
    BB14["Block 14\n0x74e3f8\n0x74e3f8"]
    BB15["Block 15\n0x74e3f8\n0x74e408"]
    BB16["Block 16\n0x74e40c\n0x74e40c"]
    BB17["Block 17\n0x74e418\n0x74e418"]
    BB18["Block 18\n0x74e41c\n0x74e420"]
    BB19["Block 19\n0x74e420\n0x74e420"]
    BB20["Block 20\n0x74e424\n0x74e440"]
    BB21["Block 21\n0x74e440\n0x74e440"]
    BB22["Block 22\n0x74e440\n0x74e450"]
    BB23["Block 23\n0x74e458\n0x74e458"]
    BB24["Block 24\n0x74e45c\n0x74e460"]
    BB25["Block 25\n0x74e460\n0x74e460"]
    BB26["Block 26\n0x74e464\n0x74e480"]
    BB27["Block 27\n0x74e480\n0x74e480"]
    BB28["Block 28\n0x74e480\n0x74e490"]
    BB29["Block 29\n0x74e498\n0x74e498"]
    BB30["Block 30\n0x74e49c\n0x74e4a0"]
    BB31["Block 31\n0x74e4a0\n0x74e4a0"]
    BB32["Block 32\n0x74e4a4\n0x74e4c0"]
    BB33["Block 33\n0x74e4c0\n0x74e4c0"]
    BB34["Block 34\n0x74e4c0\n0x74e4d0"]
    BB35["Block 35\n0x74e4d8\n0x74e4d8"]
    BB36["Block 36\n0x74e4dc\n0x74e4e0"]
    BB37["Block 37\n0x74e4e0\n0x74e4e0"]
    BB38["Block 38\n0x74e4e4\n0x74e500"]
    BB39["Block 39\n0x74e500\n0x74e500"]
    BB40["Block 40\n0x74e500\n0x74e510"]
    BB41["Block 41\n0x74e518\n0x74e518"]
    BB42["Block 42\n0x74e51c\n0x74e520"]
    BB43["Block 43\n0x74e520\n0x74e520"]
    BB44["Block 44\n0x74e3c0\n0x74e3d0"]
    BB45["Block 45\n0x74e524\n0x74e540"]
    BB46["Block 46\n0x74e540\n0x74e540"]
    BB47["Block 47\n0x74e540\n0x74e550"]
    BB48["Block 48\n0x74e3c0\n0x74e3d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB48
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB37
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e348 | 0x74e364 | 0 | 2 |
| 1 | 0x74e368 | 0x74e36c | 1 | 2 |
| 2 | 0x74e370 | 0x74e374 | 1 | 2 |
| 3 | 0x74e378 | 0x74e37c | 1 | 2 |
| 4 | 0x74e380 | 0x74e384 | 1 | 2 |
| 5 | 0x74e388 | 0x74e3a4 | 6 | 2 |
| 6 | 0x74e3a4 | 0x74e3a4 | 1 | 1 |
| 7 | 0x74e3a4 | 0x74e3b4 | 2 | 2 |
| 8 | 0x74e3b8 | 0x74e3b8 | 1 | 2 |
| 9 | 0x74e3bc | 0x74e3bc | 2 | 2 |
| 10 | 0x74e3c0 | 0x74e3d0 | 1 | 0 |
| 11 | 0x74e3d4 | 0x74e3d8 | 2 | 2 |
| 12 | 0x74e414 | 0x74e414 | 1 | 1 |
| 13 | 0x74e3dc | 0x74e3f8 | 2 | 2 |
| 14 | 0x74e3f8 | 0x74e3f8 | 1 | 1 |
| 15 | 0x74e3f8 | 0x74e408 | 2 | 2 |
| 16 | 0x74e40c | 0x74e40c | 1 | 2 |
| 17 | 0x74e418 | 0x74e418 | 3 | 2 |
| 18 | 0x74e41c | 0x74e420 | 1 | 1 |
| 19 | 0x74e420 | 0x74e420 | 2 | 2 |
| 20 | 0x74e424 | 0x74e440 | 1 | 2 |
| 21 | 0x74e440 | 0x74e440 | 1 | 1 |
| 22 | 0x74e440 | 0x74e450 | 2 | 2 |
| 23 | 0x74e458 | 0x74e458 | 3 | 2 |
| 24 | 0x74e45c | 0x74e460 | 1 | 1 |
| 25 | 0x74e460 | 0x74e460 | 2 | 2 |
| 26 | 0x74e464 | 0x74e480 | 1 | 2 |
| 27 | 0x74e480 | 0x74e480 | 1 | 1 |
| 28 | 0x74e480 | 0x74e490 | 2 | 2 |
| 29 | 0x74e498 | 0x74e498 | 3 | 2 |
| 30 | 0x74e49c | 0x74e4a0 | 1 | 1 |
| 31 | 0x74e4a0 | 0x74e4a0 | 2 | 2 |
| 32 | 0x74e4a4 | 0x74e4c0 | 1 | 2 |
| 33 | 0x74e4c0 | 0x74e4c0 | 1 | 1 |
| 34 | 0x74e4c0 | 0x74e4d0 | 2 | 2 |
| 35 | 0x74e4d8 | 0x74e4d8 | 3 | 2 |
| 36 | 0x74e4dc | 0x74e4e0 | 1 | 1 |
| 37 | 0x74e4e0 | 0x74e4e0 | 2 | 2 |
| 38 | 0x74e4e4 | 0x74e500 | 1 | 2 |
| 39 | 0x74e500 | 0x74e500 | 1 | 1 |
| 40 | 0x74e500 | 0x74e510 | 2 | 2 |
| 41 | 0x74e518 | 0x74e518 | 3 | 2 |
| 42 | 0x74e51c | 0x74e520 | 1 | 1 |
| 43 | 0x74e520 | 0x74e520 | 2 | 2 |
| 44 | 0x74e3c0 | 0x74e3d0 | 1 | 0 |
| 45 | 0x74e524 | 0x74e540 | 1 | 2 |
| 46 | 0x74e540 | 0x74e540 | 1 | 1 |
| 47 | 0x74e540 | 0x74e550 | 2 | 2 |
| 48 | 0x74e3c0 | 0x74e3d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x74e348\n0x74e367"]
    BB1["Block 1\n0x74e368\n0x74e36f"]
    BB2["Block 2\n0x74e370\n0x74e377"]
    BB3["Block 3\n0x74e378\n0x74e37f"]
    BB4["Block 4\n0x74e380\n0x74e387"]
    BB5["Block 5\n0x74e388\n0x74e3b7"]
    BB6["Block 6\n0x74e3b8\n0x74e3bb"]
    BB7["Block 7\n0x74e3bc\n0x74e3bf"]
    BB8["Block 8\n0x74e3c0\n0x74e3d3"]
    BB9["Block 9\n0x74e3d4\n0x74e3db"]
    BB10["Block 10\n0x74e3dc\n0x74e40b"]
    BB11["Block 11\n0x74e40c\n0x74e40f"]
    BB12["Block 12\n0x74e410\n0x74e413"]
    BB13["Block 13\n0x74e414\n0x74e417"]
    BB14["Block 14\n0x74e418\n0x74e41b"]
    BB15["Block 15\n0x74e41c\n0x74e423"]
    BB16["Block 16\n0x74e424\n0x74e453"]
    BB17["Block 17\n0x74e454\n0x74e457"]
    BB18["Block 18\n0x74e458\n0x74e45b"]
    BB19["Block 19\n0x74e45c\n0x74e463"]
    BB20["Block 20\n0x74e464\n0x74e493"]
    BB21["Block 21\n0x74e494\n0x74e497"]
    BB22["Block 22\n0x74e498\n0x74e49b"]
    BB23["Block 23\n0x74e49c\n0x74e4a3"]
    BB24["Block 24\n0x74e4a4\n0x74e4d3"]
    BB25["Block 25\n0x74e4d4\n0x74e4d7"]
    BB26["Block 26\n0x74e4d8\n0x74e4db"]
    BB27["Block 27\n0x74e4dc\n0x74e4e3"]
    BB28["Block 28\n0x74e4e4\n0x74e513"]
    BB29["Block 29\n0x74e514\n0x74e517"]
    BB30["Block 30\n0x74e518\n0x74e51b"]
    BB31["Block 31\n0x74e51c\n0x74e523"]
    BB32["Block 32\n0x74e524\n0x74e553"]
    BB33["Block 33\n0x74e554\n0x74e557"]
    BB34["Block 34\n0x74e558\n0x74e55b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB8
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB8
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB8
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e348 | 0x74e367 | 8 |
| 1 | 0x74e368 | 0x74e36f | 2 |
| 2 | 0x74e370 | 0x74e377 | 2 |
| 3 | 0x74e378 | 0x74e37f | 2 |
| 4 | 0x74e380 | 0x74e387 | 2 |
| 5 | 0x74e388 | 0x74e3b7 | 12 |
| 6 | 0x74e3b8 | 0x74e3bb | 1 |
| 7 | 0x74e3bc | 0x74e3bf | 1 |
| 8 | 0x74e3c0 | 0x74e3d3 | 5 |
| 9 | 0x74e3d4 | 0x74e3db | 2 |
| 10 | 0x74e3dc | 0x74e40b | 12 |
| 11 | 0x74e40c | 0x74e40f | 1 |
| 12 | 0x74e410 | 0x74e413 | 1 |
| 13 | 0x74e414 | 0x74e417 | 1 |
| 14 | 0x74e418 | 0x74e41b | 1 |
| 15 | 0x74e41c | 0x74e423 | 2 |
| 16 | 0x74e424 | 0x74e453 | 12 |
| 17 | 0x74e454 | 0x74e457 | 1 |
| 18 | 0x74e458 | 0x74e45b | 1 |
| 19 | 0x74e45c | 0x74e463 | 2 |
| 20 | 0x74e464 | 0x74e493 | 12 |
| 21 | 0x74e494 | 0x74e497 | 1 |
| 22 | 0x74e498 | 0x74e49b | 1 |
| 23 | 0x74e49c | 0x74e4a3 | 2 |
| 24 | 0x74e4a4 | 0x74e4d3 | 12 |
| 25 | 0x74e4d4 | 0x74e4d7 | 1 |
| 26 | 0x74e4d8 | 0x74e4db | 1 |
| 27 | 0x74e4dc | 0x74e4e3 | 2 |
| 28 | 0x74e4e4 | 0x74e513 | 12 |
| 29 | 0x74e514 | 0x74e517 | 1 |
| 30 | 0x74e518 | 0x74e51b | 1 |
| 31 | 0x74e51c | 0x74e523 | 2 |
| 32 | 0x74e524 | 0x74e553 | 12 |
| 33 | 0x74e554 | 0x74e557 | 1 |
| 34 | 0x74e558 | 0x74e55b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 15 | 16 |
| 17 | 18 |
| 19 | 20 |
| 23 | 24 |
| 25 | 26 |
| 29 | 30 |
| 31 | 32 |
| 35 | 36 |
| 37 | 38 |
| 41 | 42 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    FindActiveTaskByType["FindActiveTaskByType"]
    FindActiveTaskByType_caller["FindActiveTaskByType"]
    FindActiveTaskByType_caller --> FindActiveTaskByType
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindActiveTaskByType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e394` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e3ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e3e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e400` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e430` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e448` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e470` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e488` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e4b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e4c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e4f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e508` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e530` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e548` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e820` | — | — | DATA | No | Yes |
| `0x31aeec` | CTaskManager::FindActiveTaskByType | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838f0` | — | — | INDIRECTION | No | Yes |
| `0x8fe3e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::FindActiveTaskByType | CTaskManager | WRITE | Yes | Yes |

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

