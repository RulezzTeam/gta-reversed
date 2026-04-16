# Function: `SetTaskSecondary`

> **Qualified Name:** `CTaskManager::SetTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e5c8` |
| **Signature** | `void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x74e5c8` .. `0x74e6d3` |

## Function Metadata

**Comment:**

TaskManager.cpp:237
DWARF DIE: 100a5bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e5c8
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetNextSubTask @ 0x74e788 | CTaskManager
 * TYPE: int | int
 * TYPE: CTask * * | CTask
 * TYPE: uint | uint
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:237
   DWARF DIE: 100a5bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTaskSecondary(CTaskManager * this, CTask * pTaskSecondary, int
   iType) */

void __thiscall CTaskManager::SetTaskSecondary(CTaskManager *this,CTask *pTaskSecondary,int iType)

{
  uint uVar1;
  CTask *pCVar2;
  CTask *pCVar3;
  CTask **ppCVar4;
  
  ppCVar4 = this->m_tasksSecondary + iType;
  pCVar2 = *ppCVar4;
  if (pCVar2 != pTaskSecondary) {
    if (pCVar2 != (CTask *)0x0) {
      (*pCVar2->_vptr_CTask[1])();
    }
    *ppCVar4 = pTaskSecondary;
                    /* Begin: inline void AddSubTasks(CTaskManager * this, CTask * pTask) */
    if (pTaskSecondary != (CTask *)0x0) {
      uVar1 = (*pTaskSecondary->_vptr_CTask[4])(pTaskSecondary);
      while ((uVar1 & 1) == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
        uVar1 = (*pTaskSecondary->_vptr_CTask[0xb])(pTaskSecondary,this->m_pPed);
        pCVar2 = (CTask *)(ulong)uVar1;
        if (pCVar2 == (CTask *)0x0) {
          SetNextSubTask(this,pTaskSecondary->m_pParent);
          pCVar2 = *ppCVar4;
          goto joined_r0x0074e6c0;
        }
        (*pTaskSecondary->_vptr_CTask[9])(pTaskSecondary,pCVar2);
        uVar1 = (*pCVar2->_vptr_CTask[4])(pCVar2);
        pTaskSecondary = pCVar2;
      }
      pCVar2 = *ppCVar4;
joined_r0x0074e6c0:
      if (pCVar2 != (CTask *)0x0) {
        do {
          pCVar3 = pCVar2;
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * pSimplestTask@[???]
                       Begin: inline CTask * GetSimplestTask(CTask * pTask) */
          uVar1 = (*pCVar3->_vptr_CTask[3])();
          pCVar2 = (CTask *)(ulong)uVar1;
        } while ((CTask *)(ulong)uVar1 != (CTask *)0x0);
        uVar1 = (*pCVar3->_vptr_CTask[4])(pCVar3);
        if ((uVar1 & 1) == 0) {
          if (*ppCVar4 != (CTask *)0x0) {
            (*(*ppCVar4)->_vptr_CTask[1])();
          }
          *ppCVar4 = (CTask *)0x0;
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e5dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x74e5e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 2 | `0x74e5e0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74e5e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74e5e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 5 | `0x74e5ec` | **CBRANCH** | `` | `(ram, 0x74e6c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74e5f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x74e5f0` | **CBRANCH** | `` | `(ram, 0x74e600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74e5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 9 | `0x74e5f4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74e5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x74e5f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74e5fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x74e600` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 14 | `0x74e604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x74e604` | **CBRANCH** | `` | `(ram, 0x74e6c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74e608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 17 | `0x74e608` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74e610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74e610` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74e614` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x74e618` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x74e618` | **INT_EQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x74e618` | **CBRANCH** | `` | `(ram, 0x74e664, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e618` | **MULTIEQUAL** | `(unique, 0x10000062, 8)` | `(unique, 0x10000144, 8), (unique, 0x1000014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x74e618` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x74e618` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x74e61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 28 | `0x74e61c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74e620` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x74e620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74e628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x74e628` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74e62c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000062, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x74e62c` | **INT_ZEXT** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x74e62c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 36 | `0x74e634` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x74e634` | **CBRANCH** | `` | `(ram, 0x74e6b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x74e638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 39 | `0x74e638` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74e644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x74e644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x74e648` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000062, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x74e64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 44 | `0x74e64c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74e654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x74e654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x74e658` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x74e660` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x74e664` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 50 | `0x74e66c` | **MULTIEQUAL** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x74e66c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000013c, 8)` | Direct copy/assignment of a value |
| 52 | `0x74e670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 53 | `0x74e670` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74e674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x74e674` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x74e678` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x74e678` | **INT_ZEXT** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x74e678` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 59 | `0x74e67c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x74e67c` | **CBRANCH** | `` | `(ram, 0x74e66c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x74e67c` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x74e680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 63 | `0x74e680` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74e688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x74e688` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x74e68c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x74e690` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x74e690` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x74e690` | **CBRANCH** | `` | `(ram, 0x74e6c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x74e694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 71 | `0x74e698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x74e698` | **CBRANCH** | `` | `(ram, 0x74e6a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x74e69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 74 | `0x74e69c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74e6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x74e6a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x74e6a4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x74e6a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x74e6ac` | **BRANCH** | `` | `(ram, 0x74e6c4, 1)` | Unconditional jump to target address |
| 80 | `0x74e6b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x74e6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74e6b8` | **CALL** | `` | `(ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x74e6bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 84 | `0x74e6c0` | **INT_NOTEQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x74e6c0` | **CBRANCH** | `` | `(ram, 0x74e66c, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 86 | `0x74e6c0` | **MULTIEQUAL** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x74e6c0` | **COPY** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000006b, 8)` | Direct copy/assignment of a value |
| 88 | `0x74e6d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4010, 4) | ? | — | 26 | 26 | 0 |
| ppCVar4 | (register, 0x40b0, 8) | ? | — | 37 | 608 | 571 |
| uVar1 | (register, 0x4000, 4) | ? | — | 71 | 593 | 522 |
| uVar1 | (register, 0x4000, 4) | ? | — | 69 | 593 | 524 |
| uVar1 | (register, 0x4000, 4) | ? | — | 104 | 593 | 489 |
| uVar1 | (register, 0x4000, 4) | ? | — | 84 | 396 | 312 |
| uVar1 | (register, 0x4000, 4) | ? | — | 122 | 402 | 280 |
| uVar1 | (register, 0x4000, 4) | ? | — | 132 | 134 | 2 |
| this | (register, 0x4000, 8) | ? | — | 178 | 604 | 426 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 132 | 622 | 490 |
| pTaskSecondary | (unique, 0x10000062, 8) | ? | — | 84 | 607 | 523 |
| pTaskSecondary | (unique, 0x10000144, 8) | ? | — | 591 | 623 | 32 |
| pTaskSecondary | (unique, 0x1000014c, 8) | ? | — | 591 | 624 | 33 |
| pTaskSecondary | (register, 0x4008, 8) | ? | — | 43 | 623 | 580 |
| pCVar2 | (unique, 0x1000006b, 8) | ? | — | 181 | 620 | 439 |
| pCVar2 | (unique, 0x1000012c, 8) | ? | — | 418 | 620 | 202 |
| pCVar2 | (unique, 0x10000134, 8) | ? | — | 418 | 621 | 203 |
| pCVar2 | (unique, 0x1000013c, 8) | ? | — | 418 | 622 | 204 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 601 | 564 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 86 | 625 | 539 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 180 | 595 | 415 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 112 | 595 | 483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CTaskManager * | 1 |
| pTaskSecondary | CTask * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x74e618 | INT_AND@0x74e618 |
| pTaskSecondary | (unique, 0x10000062, 8) | 0x74e618 | PTRSUB@0x74e61c, CALLIND@0x74e62c, PTRSUB@0x74e6b0, PTRSUB@0x74e638, CALLIND@0x74e648 |
| pCVar2 | (unique, 0x1000006b, 8) | 0x74e6c0 | INT_NOTEQUAL@0x74e6c0, COPY@0x74e6c0 |
| pCVar2 | (unique, 0x1000013c, 8) | 0x74e66c | COPY@0x74e66c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e5c8 | — |
| block_1 | BlockNode | B1 | 0x74e5f0 | — |
| block_2 | BlockNode | B2 | 0x74e5f4 | — |
| block_3 | BlockNode | B3 | 0x74e600 | — |
| block_4 | BlockNode | B4 | 0x74e608 | — |
| block_5 | BlockNode | B5 | 0x74e618 | — |
| block_6 | BlockNode | B6 | 0x74e61c | — |
| block_7 | BlockNode | B7 | 0x74e6b0 | — |
| block_8 | BlockNode | B8 | 0x74e638 | — |
| block_9 | BlockNode | B9 | 0x74e664 | — |
| block_10 | BlockNode | B10 | 0x74e6c0 | — |
| block_11 | BlockNode | B11 | 0x74e66c | — |
| block_12 | BlockNode | B12 | 0x74e680 | — |
| block_13 | BlockNode | B13 | 0x74e694 | — |
| block_14 | BlockNode | B14 | 0x74e69c | — |
| block_15 | BlockNode | B15 | 0x74e6a8 | — |
| block_16 | BlockNode | B16 | 0x74e6c4 | — |
| stmt_0 | StmtNode | assignment | 0x74e5dc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74e5e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e5e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e5e0 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x74e5e8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x74e5ec | 5 |
| expr_11 | ExprNode | None (ram, 0x74e6c4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e5f0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x74e5f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x74e600, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x74e5f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74e5f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x74e5f8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e5f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x74e5fc | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74e600 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e604 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x74e604 | 15 |
| expr_31 | ExprNode | None (ram, 0x74e6c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x74e608 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e608 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74e610 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74e610 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x74e614 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e618 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e618 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x74e618 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e664, 1), (unique, 0x10000061, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x74e618 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e618 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e618 | 26 |
| expr_53 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74e61c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e61c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x74e620 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74e620 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74e628 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e628 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74e62c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000062, 8), (regist... | — | — |
| stmt_68 | StmtNode | assignment | 0x74e62c | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74e62c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74e634 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x74e634 | 37 |
| expr_75 | ExprNode | None (ram, 0x74e6b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x74e638 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74e638 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x74e644 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74e644 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74e648 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000062, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x74e64c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e64c | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x74e654 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74e654 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x74e658 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74e660 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x74e664 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74e66c | 50 |
| expr_101 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74e66c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_104 | StmtNode | load | 0x74e670 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74e670 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x74e674 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74e674 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x74e678 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74e678 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74e678 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74e67c | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x74e67c | 60 |
| expr_121 | ExprNode | None (ram, 0x74e66c, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x74e67c | 61 |
| expr_123 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x74e680 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74e680 | 63 |
| expr_127 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x74e688 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74e688 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x74e68c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74e690 | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74e690 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x74e690 | 69 |
| expr_139 | ExprNode | None (ram, 0x74e6c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x74e694 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74e698 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x74e698 | 72 |
| expr_145 | ExprNode | None (ram, 0x74e6a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x74e69c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74e69c | 74 |
| expr_149 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x74e6a0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74e6a0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x74e6a4 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | store | 0x74e6a8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x74e6ac | 79 |
| expr_159 | ExprNode | None (ram, 0x74e6c4, 1) | — | — |
| stmt_160 | StmtNode | load | 0x74e6b0 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74e6b0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x74e6b8 | 82 |
| expr_165 | ExprNode | None (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | load | 0x74e6bc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74e6c0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000073, 1) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x74e6c0 | 85 |
| expr_171 | ExprNode | None (ram, 0x74e66c, 1), (unique, 0x10000073, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x74e6c0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74e6c0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_176 | StmtNode | return | 0x74e6d0 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e5dc | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x74e5e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 2 | 0x74e5e0 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x74e5e0 | (register, 0x40b0, 8) = ptradd((unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000084, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x74e5e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x74e5ec | if ((register, 0x108, 1)) goto (ram, 0x74e6c4, 1) |  | (ram, 0x74e6c4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x74e5f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74e5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x74e600, 1) |  | (ram, 0x74e600, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x74e5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 9 | 0x74e5f4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74e5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x74e5f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74e5fc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x74e600 | *((register, 0x40b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4008, 8) | exact |
| 14 | 0x74e604 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74e604 | if ((unique, 0x31600, 1)) goto (ram, 0x74e6c4, 1) |  | (ram, 0x74e6c4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x74e608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 17 | 0x74e608 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74e610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74e610 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 20 | 0x74e614 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x74e618 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x74e618 | (unique, 0x10000061, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000061, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x74e618 | if ((unique, 0x10000061, 1)) goto (ram, 0x74e664, 1) |  | (ram, 0x74e664, 1), (unique, 0x10000061, 1) | inferred |
| 24 | 0x74e618 | (unique, 0x10000062, 8) = phi((unique, 0x10000144, 8), (unique, 0x1000014c, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | inferred |
| 25 | 0x74e618 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 26 | 0x74e618 | (unique, 0x10000144, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x74e61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 28 | 0x74e61c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 29 | 0x74e620 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x74e620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 31 | 0x74e628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x74e628 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74e62c | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000062, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x74e62c | (unique, 0x10000154, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000154, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x74e62c | (register, 0x4000, 8) = cast((unique, 0x10000154, 8)) | (register, 0x4000, 8) | (unique, 0x10000154, 8) | inferred |
| 36 | 0x74e634 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74e634 | if ((unique, 0x31600, 1)) goto (ram, 0x74e6b0, 1) |  | (ram, 0x74e6b0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x74e638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 39 | 0x74e638 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74e644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x74e644 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74e648 | (register, 0x4040, 8)((unique, 0x10000062, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x10000062, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x74e64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 44 | 0x74e64c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74e654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x74e654 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 47 | 0x74e658 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x74e660 | (unique, 0x1000014c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x74e664 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 50 | 0x74e66c | (unique, 0x1000013c, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | inferred |
| 51 | 0x74e66c | (register, 0x4000, 8) = copy((unique, 0x1000013c, 8)) | (register, 0x4000, 8) | (unique, 0x1000013c, 8) | inferred |
| 52 | 0x74e670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 53 | 0x74e670 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74e674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x74e674 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 56 | 0x74e678 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 57 | 0x74e678 | (unique, 0x1000015c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000015c, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x74e678 | (register, 0x4000, 8) = cast((unique, 0x1000015c, 8)) | (register, 0x4000, 8) | (unique, 0x1000015c, 8) | inferred |
| 59 | 0x74e67c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74e67c | if ((unique, 0x31400, 1)) goto (ram, 0x74e66c, 1) |  | (ram, 0x74e66c, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x74e67c | (unique, 0x10000134, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x74e680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 63 | 0x74e680 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x74e688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x74e688 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 66 | 0x74e68c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x74e690 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 68 | 0x74e690 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x74e690 | if ((unique, 0x30c00, 1)) goto (ram, 0x74e6c4, 1) |  | (ram, 0x74e6c4, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x74e694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 71 | 0x74e698 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x74e698 | if ((unique, 0x31600, 1)) goto (ram, 0x74e6a8, 1) |  | (ram, 0x74e6a8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x74e69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 74 | 0x74e69c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74e6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x74e6a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x74e6a4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 78 | 0x74e6a8 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 79 | 0x74e6ac | branch((ram, 0x74e6c4, 1)) |  | (ram, 0x74e6c4, 1) | inferred |
| 80 | 0x74e6b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x74e6b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 82 | 0x74e6b8 | (ram, 0x74e788, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74e788, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x74e6bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 84 | 0x74e6c0 | (unique, 0x10000073, 1) = int_notequal((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 1) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x74e6c0 | if ((unique, 0x10000073, 1)) goto (ram, 0x74e66c, 1) |  | (ram, 0x74e66c, 1), (unique, 0x10000073, 1) | inferred |
| 86 | 0x74e6c0 | (unique, 0x1000006b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x74e6c0 | (unique, 0x1000012c, 8) = copy((unique, 0x1000006b, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000006b, 8) | inferred |
| 88 | 0x74e6d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x74e5c8\n0x74e5ec"]
    BB1["Block 1\n0x74e5f0\n0x74e5f0"]
    BB2["Block 2\n0x74e5f4\n0x74e5fc"]
    BB3["Block 3\n0x74e600\n0x74e604"]
    BB4["Block 4\n0x74e608\n0x74e618"]
    BB5["Block 5\n0x74e618\n0x74e618"]
    BB6["Block 6\n0x74e61c\n0x74e634"]
    BB7["Block 7\n0x74e6b0\n0x74e6c0"]
    BB8["Block 8\n0x74e638\n0x74e660"]
    BB9["Block 9\n0x74e664\n0x74e668"]
    BB10["Block 10\n0x74e6c0\n0x74e6c0"]
    BB11["Block 11\n0x74e66c\n0x74e67c"]
    BB12["Block 12\n0x74e680\n0x74e690"]
    BB13["Block 13\n0x74e694\n0x74e698"]
    BB14["Block 14\n0x74e69c\n0x74e6a4"]
    BB15["Block 15\n0x74e6a8\n0x74e6ac"]
    BB16["Block 16\n0x74e6c4\n0x74e6d0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e5c8 | 0x74e5ec | 0 | 2 |
| 1 | 0x74e5f0 | 0x74e5f0 | 1 | 2 |
| 2 | 0x74e5f4 | 0x74e5fc | 1 | 1 |
| 3 | 0x74e600 | 0x74e604 | 2 | 2 |
| 4 | 0x74e608 | 0x74e618 | 1 | 1 |
| 5 | 0x74e618 | 0x74e618 | 2 | 2 |
| 6 | 0x74e61c | 0x74e634 | 1 | 2 |
| 7 | 0x74e6b0 | 0x74e6c0 | 1 | 1 |
| 8 | 0x74e638 | 0x74e660 | 1 | 1 |
| 9 | 0x74e664 | 0x74e668 | 1 | 1 |
| 10 | 0x74e6c0 | 0x74e6c0 | 2 | 2 |
| 11 | 0x74e66c | 0x74e67c | 2 | 2 |
| 12 | 0x74e680 | 0x74e690 | 1 | 2 |
| 13 | 0x74e694 | 0x74e698 | 1 | 2 |
| 14 | 0x74e69c | 0x74e6a4 | 1 | 1 |
| 15 | 0x74e6a8 | 0x74e6ac | 2 | 1 |
| 16 | 0x74e6c4 | 0x74e6d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x74e5c8\n0x74e5ef"]
    BB1["Block 1\n0x74e5f0\n0x74e5f3"]
    BB2["Block 2\n0x74e5f4\n0x74e5ff"]
    BB3["Block 3\n0x74e600\n0x74e607"]
    BB4["Block 4\n0x74e608\n0x74e61b"]
    BB5["Block 5\n0x74e61c\n0x74e637"]
    BB6["Block 6\n0x74e638\n0x74e663"]
    BB7["Block 7\n0x74e664\n0x74e66b"]
    BB8["Block 8\n0x74e66c\n0x74e67f"]
    BB9["Block 9\n0x74e680\n0x74e693"]
    BB10["Block 10\n0x74e694\n0x74e69b"]
    BB11["Block 11\n0x74e69c\n0x74e6a7"]
    BB12["Block 12\n0x74e6a8\n0x74e6af"]
    BB13["Block 13\n0x74e6b0\n0x74e6c3"]
    BB14["Block 14\n0x74e6c4\n0x74e6d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e5c8 | 0x74e5ef | 10 |
| 1 | 0x74e5f0 | 0x74e5f3 | 1 |
| 2 | 0x74e5f4 | 0x74e5ff | 3 |
| 3 | 0x74e600 | 0x74e607 | 2 |
| 4 | 0x74e608 | 0x74e61b | 5 |
| 5 | 0x74e61c | 0x74e637 | 7 |
| 6 | 0x74e638 | 0x74e663 | 11 |
| 7 | 0x74e664 | 0x74e66b | 2 |
| 8 | 0x74e66c | 0x74e67f | 5 |
| 9 | 0x74e680 | 0x74e693 | 5 |
| 10 | 0x74e694 | 0x74e69b | 2 |
| 11 | 0x74e69c | 0x74e6a7 | 3 |
| 12 | 0x74e6a8 | 0x74e6af | 2 |
| 13 | 0x74e6b0 | 0x74e6c3 | 5 |
| 14 | 0x74e6c4 | 0x74e6d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CTaskManager * |
| parameter | pTaskSecondary | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x74e788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTaskSecondary["SetTaskSecondary"]
    SetTaskSecondary_caller["SetTaskSecondary"]
    SetTaskSecondary_caller --> SetTaskSecondary
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    None_callee[""]
    SetTaskSecondary --->|"indirect"| None_callee
    SetNextSubTask_callee["SetNextSubTask"]
    SetTaskSecondary -->|"call"| SetNextSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e5fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e614` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e62c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e648` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e658` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e678` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e68c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e6a4` | Yes | No |  |
| `SetNextSubTask` | `CTaskManager` | `0x74e788` | `0x74e6b8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe08` | — | — | DATA | No | Yes |
| `0x31dabc` | CTaskManager::SetTaskSecondary | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883900` | — | — | INDIRECTION | No | Yes |
| `0x8fe428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::SetTaskSecondary | CTaskManager | WRITE | Yes | Yes |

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

