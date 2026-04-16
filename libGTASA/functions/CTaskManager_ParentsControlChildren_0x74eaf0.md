# Function: `ParentsControlChildren`

> **Qualified Name:** `CTaskManager::ParentsControlChildren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eaf0` |
| **Signature** | `void ParentsControlChildren(CTaskManager * this, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x74eaf0` .. `0x74ec27` |

## Function Metadata

**Comment:**

TaskManager.cpp:783
DWARF DIE: 100aa29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ParentsControlChildren(CTaskManager * this, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74eaf0
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void ParentsControlChildren(CTaskManager * this, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetNextSubTask @ 0x74e788 | CTaskManager
 * TYPE: long * | long
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:783
   DWARF DIE: 100aa29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ParentsControlChildren(CTaskManager * this, CTask * pTask) */

void __thiscall CTaskManager::ParentsControlChildren(CTaskManager *this,CTask *pTask)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  
  while( true ) {
    if (pTask == (CTask *)0x0) {
      return;
    }
    uVar1 = (*pTask->_vptr_CTask[4])(pTask);
    if ((uVar1 & 1) != 0) break;
    uVar1 = (*pTask->_vptr_CTask[3])(pTask);
    plVar4 = (long *)(ulong)uVar1;
    uVar1 = (*pTask->_vptr_CTask[0xc])(pTask,this->m_pPed);
    plVar2 = (long *)(ulong)uVar1;
    if (plVar4 != plVar2) {
      (**(code **)(*plVar4 + 0x38))(plVar4,this->m_pPed,1,0);
      (*pTask->_vptr_CTask[9])(pTask,plVar2);
                    /* Begin: inline void AddSubTasks(CTaskManager * this, CTask * pTask) */
      if (plVar2 != (long *)0x0) {
        uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
        while ((uVar3 & 1) == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
          plVar4 = (long *)(**(code **)(*plVar2 + 0x58))(plVar2,this->m_pPed);
          if (plVar4 == (long *)0x0) {
            SetNextSubTask(this,(CTask *)plVar2[1]);
            return;
          }
          (**(code **)(*plVar2 + 0x48))(plVar2,plVar4);
          uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
          plVar2 = plVar4;
        }
      }
      return;
    }
    uVar1 = (*pTask->_vptr_CTask[3])(pTask);
    pTask = (CTask *)(ulong)uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74eb08` | **INT_EQUAL** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x74eb08` | **CBRANCH** | `` | `(ram, 0x74ec00, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74eb08` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x74eb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 4 | `0x74eb0c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74eb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x74eb14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74eb18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d8, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x74eb1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x74eb1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x74eb1c` | **CBRANCH** | `` | `(ram, 0x74ec00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x74eb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 12 | `0x74eb20` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74eb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x74eb28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74eb2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d8, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x74eb2c` | **INT_ZEXT** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x74eb2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 18 | `0x74eb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 19 | `0x74eb30` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74eb34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x74eb34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74eb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x74eb40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74eb44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x74eb44` | **INT_ZEXT** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x74eb44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 27 | `0x74eb4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 28 | `0x74eb50` | **CBRANCH** | `` | `(ram, 0x74eb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x74eb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 30 | `0x74eb54` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74eb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74eb5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74eb60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100000d8, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x74eb60` | **INT_ZEXT** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x74eb60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 36 | `0x74eb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 37 | `0x74eb74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74eb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74eb80` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 40 | `0x74eb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x74eb80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 42 | `0x74eb88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 43 | `0x74eb8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 44 | `0x74eb8c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74eb98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x74eb98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x74eb9c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000d8, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x74eba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x74eba0` | **CBRANCH** | `` | `(ram, 0x74ec00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x74eba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 51 | `0x74ebac` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 52 | `0x74ebac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x74ebac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 54 | `0x74ebb0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x74ebb4` | **INT_EQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x74ebb4` | **CBRANCH** | `` | `(ram, 0x74ec00, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 57 | `0x74ebb4` | **INT_AND** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 58 | `0x74ebb4` | **MULTIEQUAL** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x74ebb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x74ebb4` | **COPY** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x74ebb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 62 | `0x74ebbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x74ebbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74ebc4` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 65 | `0x74ebc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x74ebc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 67 | `0x74ebc8` | **CALLIND** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (unique, 0x1000007f, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x74ebc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 69 | `0x74ebd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x74ebd0` | **CBRANCH** | `` | `(ram, 0x74ec10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74ebd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 72 | `0x74ebe0` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 73 | `0x74ebe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x74ebe0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 75 | `0x74ebe4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000007f, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x74ebe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 77 | `0x74ebf0` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 78 | `0x74ebf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x74ebf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 80 | `0x74ebf4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x74ebfc` | **COPY** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x74ec0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x74ec0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x74ec0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x74ec10` | **LOAD** | `(unique, 0x10000149, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x74ec10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x74ec10` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 88 | `0x74ec24` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 89 | `0x74ec24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar4 | (register, 0x4000, 8) | ? | — | 66 | 597 | 531 |
| plVar4 | (register, 0x4000, 8) | ? | — | 153 | 602 | 449 |
| pTask | (unique, 0x100000d8, 8) | ? | — | 27 | 586 | 559 |
| pTask | (register, 0x4000, 8) | ? | — | 586 | 606 | 20 |
| pTask | (register, 0x4008, 8) | ? | — | 586 | 586 | 0 |
| uVar3 | (register, 0x4000, 8) | ? | — | 483 | 575 | 92 |
| uVar3 | (register, 0x4000, 8) | ? | — | 136 | 575 | 439 |
| uVar3 | (register, 0x4000, 8) | ? | — | 171 | 575 | 404 |
| plVar2 | (unique, 0x1000007f, 8) | ? | — | 143 | 584 | 441 |
| plVar2 | (unique, 0x10000109, 8) | ? | — | 573 | 595 | 22 |
| plVar2 | (unique, 0x10000111, 8) | ? | — | 573 | 596 | 23 |
| plVar2 | (register, 0x4000, 8) | ? | — | 66 | 598 | 532 |
| this | (register, 0x4000, 8) | ? | — | 200 | 583 | 383 |
| uVar1 | (register, 0x4000, 4) | ? | — | 36 | 38 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 49 | 392 | 343 |
| uVar1 | (register, 0x4000, 4) | ? | — | 60 | 394 | 334 |
| uVar1 | (register, 0x4000, 4) | ? | — | 80 | 396 | 316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 3 |
| this | CTaskManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTask | (unique, 0x100000d8, 8) | 0x74eb08 | INT_EQUAL@0x74eb08, PTRSUB@0x74eb0c, CALLIND@0x74eb18, PTRSUB@0x74eb20, CALLIND@0x74eb2... |
| uVar3 | (register, 0x4000, 8) | 0x74ebb4 | INT_AND@0x74ebb4 |
| plVar2 | (unique, 0x1000007f, 8) | 0x74ebb4 | LOAD@0x74ebb8, CALLIND@0x74ebc8, PTRADD@0x74ec10, LOAD@0x74ebd4, CALLIND@0x74ebe4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74eaf0 | — |
| block_1 | BlockNode | B1 | 0x74eb08 | — |
| block_2 | BlockNode | B2 | 0x74ec00 | — |
| block_3 | BlockNode | B3 | 0x74eb0c | — |
| block_4 | BlockNode | B4 | 0x74ec00 | — |
| block_5 | BlockNode | B5 | 0x74eb20 | — |
| block_6 | BlockNode | B6 | 0x74eb70 | — |
| block_7 | BlockNode | B7 | 0x74eba4 | — |
| block_8 | BlockNode | B8 | 0x74ebb4 | — |
| block_9 | BlockNode | B9 | 0x74ebb8 | — |
| block_10 | BlockNode | B10 | 0x74ec10 | — |
| block_11 | BlockNode | B11 | 0x74ebd4 | — |
| block_12 | BlockNode | B12 | 0x74ec00 | — |
| block_13 | BlockNode | B13 | 0x74eb54 | — |
| stmt_0 | StmtNode | assignment | 0x74eb08 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x74eb08 | 1 |
| expr_3 | ExprNode | None (ram, 0x74ec00, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x74eb08 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x74eb0c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74eb0c | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74eb14 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74eb14 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74eb18 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74eb1c | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74eb1c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x74eb1c | 10 |
| expr_21 | ExprNode | None (ram, 0x74ec00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x74eb20 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74eb20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000097, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x74eb28 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74eb28 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x74eb2c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74eb2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x74eb2c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74eb30 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74eb30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x74eb34 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74eb34 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | load | 0x74eb40 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74eb40 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x74eb44 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d8, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x74eb44 | 25 |
| expr_51 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74eb44 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000121, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74eb4c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x74eb50 | 28 |
| expr_57 | ExprNode | None (ram, 0x74eb70, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x74eb54 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74eb54 | 30 |
| expr_61 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74eb5c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74eb5c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74eb60 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74eb60 | 34 |
| expr_69 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74eb60 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000161, 8) | — | — |
| stmt_72 | StmtNode | load | 0x74eb70 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x74eb74 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74eb74 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74eb80 | 39 |
| expr_79 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | load | 0x74eb80 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74eb80 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74eb88 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_86 | StmtNode | load | 0x74eb8c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74eb8c | 44 |
| expr_89 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x74eb98 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74eb98 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x74eb9c | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000d8, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74eba0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x74eba0 | 49 |
| expr_99 | ExprNode | None (ram, 0x74ec00, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x74eba4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74ebac | 51 |
| expr_103 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | load | 0x74ebac | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74ebac | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_108 | StmtNode | call | 0x74ebb0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74ebb4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x74ebb4 | 56 |
| expr_113 | ExprNode | None (ram, 0x74ec00, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x74ebb4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74ebb4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000109, 8), (unique, 0x10000111, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74ebb4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74ebb4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x74ebb8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_124 | StmtNode | load | 0x74ebbc | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74ebbc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74ebc4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_130 | StmtNode | load | 0x74ebc4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74ebc4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_134 | StmtNode | call | 0x74ebc8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (unique, 0x1000007f, 8), (regi... | — | — |
| stmt_136 | StmtNode | assignment | 0x74ebc8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74ebd0 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x74ebd0 | 70 |
| expr_141 | ExprNode | None (ram, 0x74ec10, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x74ebd4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74ebe0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | load | 0x74ebe0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74ebe0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8) | — | — |
| stmt_150 | StmtNode | call | 0x74ebe4 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000007f, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x74ebe8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74ebf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | load | 0x74ebf0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74ebf0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8) | — | — |
| stmt_160 | StmtNode | call | 0x74ebf4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74ebfc | 81 |
| expr_163 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x74ec0c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x74ec0c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | return | 0x74ec0c | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x74ec10 | 85 |
| expr_171 | ExprNode | (unique, 0x10000149, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74ec10 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74ec10 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x10000149, 8) | — | — |
| stmt_176 | StmtNode | call | 0x74ec24 | 88 |
| expr_177 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | return | 0x74ec24 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74eb08 | (unique, 0x100000d7, 1) = int_equal((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 1) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x74eb08 | if ((unique, 0x100000d7, 1)) goto (ram, 0x74ec00, 1) |  | (ram, 0x74ec00, 1), (unique, 0x100000d7, 1) | inferred |
| 2 | 0x74eb08 | (unique, 0x100000d8, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x74eb0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 4 | 0x74eb0c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74eb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x74eb14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74eb18 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d8, 8) | inferred |
| 8 | 0x74eb1c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x74eb1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x74eb1c | if ((unique, 0x30c00, 1)) goto (ram, 0x74ec00, 1) |  | (ram, 0x74ec00, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x74eb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 12 | 0x74eb20 | (unique, 0x10000097, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74eb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x74eb28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74eb2c | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d8, 8) | inferred |
| 16 | 0x74eb2c | (unique, 0x10000119, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000119, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x74eb2c | (register, 0x4000, 8) = cast((unique, 0x10000119, 8)) | (register, 0x4000, 8) | (unique, 0x10000119, 8) | inferred |
| 18 | 0x74eb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 19 | 0x74eb30 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74eb34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x74eb34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 22 | 0x74eb40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x74eb40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 24 | 0x74eb44 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d8, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x74eb44 | (unique, 0x10000121, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000121, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x74eb44 | (register, 0x4000, 8) = cast((unique, 0x10000121, 8)) | (register, 0x4000, 8) | (unique, 0x10000121, 8) | inferred |
| 27 | 0x74eb4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x74eb50 | if ((register, 0x108, 1)) goto (ram, 0x74eb70, 1) |  | (ram, 0x74eb70, 1), (register, 0x108, 1) | inferred |
| 29 | 0x74eb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 30 | 0x74eb54 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74eb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74eb5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74eb60 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100000d8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100000d8, 8) | inferred |
| 34 | 0x74eb60 | (unique, 0x10000161, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x74eb60 | (register, 0x4000, 8) = cast((unique, 0x10000161, 8)) | (register, 0x4000, 8) | (unique, 0x10000161, 8) | inferred |
| 36 | 0x74eb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 37 | 0x74eb74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74eb74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x74eb80 | (unique, 0x10000129, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 40 | 0x74eb80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x74eb80 | (unique, 0xc200, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8) | inferred |
| 42 | 0x74eb88 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 43 | 0x74eb8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 44 | 0x74eb8c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74eb98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x74eb98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x74eb9c | (register, 0x4040, 8)((unique, 0x100000d8, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x100000d8, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x74eba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74eba0 | if ((unique, 0x31600, 1)) goto (ram, 0x74ec00, 1) |  | (ram, 0x74ec00, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x74eba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 51 | 0x74ebac | (unique, 0x10000131, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 52 | 0x74ebac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x74ebac | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 54 | 0x74ebb0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x74ebb4 | (unique, 0x1000007e, 1) = int_equal((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 1) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74ebb4 | if ((unique, 0x1000007e, 1)) goto (ram, 0x74ec00, 1) |  | (ram, 0x74ec00, 1), (unique, 0x1000007e, 1) | inferred |
| 57 | 0x74ebb4 | (unique, 0x10000087, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 58 | 0x74ebb4 | (unique, 0x1000007f, 8) = phi((unique, 0x10000109, 8), (unique, 0x10000111, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000109, 8), (unique, 0x10000111, 8) | inferred |
| 59 | 0x74ebb4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x74ebb4 | (unique, 0x10000109, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x74ebb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 62 | 0x74ebbc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x74ebbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 64 | 0x74ebc4 | (unique, 0x10000139, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 65 | 0x74ebc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x74ebc4 | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 67 | 0x74ebc8 | (unique, 0x10000141, 8) = (register, 0x4040, 8)((unique, 0x1000007f, 8), (register, 0x4008, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (unique, 0x1000007f, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x74ebc8 | (register, 0x4000, 8) = cast((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (unique, 0x10000141, 8) | inferred |
| 69 | 0x74ebd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x74ebd0 | if ((unique, 0x31600, 1)) goto (ram, 0x74ec10, 1) |  | (ram, 0x74ec10, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x74ebd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 72 | 0x74ebe0 | (unique, 0x10000151, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 73 | 0x74ebe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x74ebe0 | (unique, 0xc200, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8) | inferred |
| 75 | 0x74ebe4 | (register, 0x4040, 8)((unique, 0x1000007f, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x1000007f, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x74ebe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 77 | 0x74ebf0 | (unique, 0x10000159, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 78 | 0x74ebf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x74ebf0 | (unique, 0xc200, 8) = cast((unique, 0x10000159, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8) | inferred |
| 80 | 0x74ebf4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x74ebfc | (unique, 0x10000111, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x74ec0c | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x74ec0c | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x74ec0c | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x74ec10 | (unique, 0x10000149, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000149, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x74ec10 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x74ec10 | (register, 0x4008, 8) = cast((unique, 0x10000149, 8)) | (register, 0x4008, 8) | (unique, 0x10000149, 8) | inferred |
| 88 | 0x74ec24 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x74ec24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x74eaf0\n0x74eb08"]
    BB1["Block 1\n0x74eb08\n0x74eb08"]
    BB2["Block 2\n0x74ec00\n0x74ec0c"]
    BB3["Block 3\n0x74eb0c\n0x74eb1c"]
    BB4["Block 4\n0x74ec00\n0x74ec0c"]
    BB5["Block 5\n0x74eb20\n0x74eb50"]
    BB6["Block 6\n0x74eb70\n0x74eba0"]
    BB7["Block 7\n0x74eba4\n0x74ebb4"]
    BB8["Block 8\n0x74ebb4\n0x74ebb4"]
    BB9["Block 9\n0x74ebb8\n0x74ebd0"]
    BB10["Block 10\n0x74ec10\n0x74ec24"]
    BB11["Block 11\n0x74ebd4\n0x74ebfc"]
    BB12["Block 12\n0x74ec00\n0x74ec0c"]
    BB13["Block 13\n0x74eb54\n0x74eb68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB8
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eaf0 | 0x74eb08 | 0 | 1 |
| 1 | 0x74eb08 | 0x74eb08 | 2 | 2 |
| 2 | 0x74ec00 | 0x74ec0c | 1 | 0 |
| 3 | 0x74eb0c | 0x74eb1c | 1 | 2 |
| 4 | 0x74ec00 | 0x74ec0c | 1 | 0 |
| 5 | 0x74eb20 | 0x74eb50 | 1 | 2 |
| 6 | 0x74eb70 | 0x74eba0 | 1 | 2 |
| 7 | 0x74eba4 | 0x74ebb4 | 1 | 1 |
| 8 | 0x74ebb4 | 0x74ebb4 | 2 | 2 |
| 9 | 0x74ebb8 | 0x74ebd0 | 1 | 2 |
| 10 | 0x74ec10 | 0x74ec24 | 1 | 0 |
| 11 | 0x74ebd4 | 0x74ebfc | 1 | 1 |
| 12 | 0x74ec00 | 0x74ec0c | 2 | 0 |
| 13 | 0x74eb54 | 0x74eb68 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74eaf0\n0x74eb0b"]
    BB1["Block 1\n0x74eb0c\n0x74eb1f"]
    BB2["Block 2\n0x74eb20\n0x74eb53"]
    BB3["Block 3\n0x74eb54\n0x74eb6b"]
    BB4["Block 4\n0x74eb6c\n0x74eb6f"]
    BB5["Block 5\n0x74eb70\n0x74eba3"]
    BB6["Block 6\n0x74eba4\n0x74ebb7"]
    BB7["Block 7\n0x74ebb8\n0x74ebd3"]
    BB8["Block 8\n0x74ebd4\n0x74ebff"]
    BB9["Block 9\n0x74ec00\n0x74ec0f"]
    BB10["Block 10\n0x74ec10\n0x74ec27"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74eaf0 | 0x74eb0b | 7 |
| 1 | 0x74eb0c | 0x74eb1f | 5 |
| 2 | 0x74eb20 | 0x74eb53 | 13 |
| 3 | 0x74eb54 | 0x74eb6b | 6 |
| 4 | 0x74eb6c | 0x74eb6f | 1 |
| 5 | 0x74eb70 | 0x74eba3 | 13 |
| 6 | 0x74eba4 | 0x74ebb7 | 5 |
| 7 | 0x74ebb8 | 0x74ebd3 | 7 |
| 8 | 0x74ebd4 | 0x74ebff | 11 |
| 9 | 0x74ec00 | 0x74ec0f | 4 |
| 10 | 0x74ec10 | 0x74ec27 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 1 | 12 |
| 5 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x74e788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ParentsControlChildren["ParentsControlChildren"]
    ManageTasks_caller["ManageTasks"]
    ManageTasks_caller --> ParentsControlChildren
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    None_callee[""]
    ParentsControlChildren --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    ParentsControlChildren -->|"call"| SetNextSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManageTasks` | `CTaskManager` | `0x74e870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74eb9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ebb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ebc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ebe4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74ebf4` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74ec24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883930` | — | — | INDIRECTION | No | Yes |
| `0x8fe4e8` | — | — | DATA | No | Yes |
| `0x74e90c` | CTaskManager::ManageTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ea38` | CTaskManager::ManageTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::ParentsControlChildren | CTaskManager | WRITE | Yes | Yes |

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

