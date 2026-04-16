# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleIKManager::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6dcc` |
| **Signature** | `bool ProcessPed(CTaskSimpleIKManager * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6f6dcc` .. `0x6f6f27` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4967
DWARF DIE: ee1e16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleIKManager * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6dcc
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: bool ProcessPed(CTaskSimpleIKManager * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4967
   DWARF DIE: ee1e16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleIKManager * this, CPed * pPed) */

bool __thiscall CTaskSimpleIKManager::ProcessPed(CTaskSimpleIKManager *this,CPed *pPed)

{
  undefined1 uVar1;
  uint uVar2;
  CTaskSimpleIKChain *pCVar3;
  
                    /* Unresolved local var: bool8 endTask@[???] */
  if (this->m_aborting != '\0') {
    return true;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pCVar3 = this->m_pIKChainTasks[0];
  if (pCVar3 != (CTaskSimpleIKChain *)0x0) {
    uVar2 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[9])(pCVar3,pPed);
    if ((uVar2 & 1) == 0) {
      uVar1 = false;
      pCVar3 = this->m_pIKChainTasks[1];
      goto joined_r0x006f6e30;
    }
    if (this->m_pIKChainTasks[0] != (CTaskSimpleIKChain *)0x0) {
      (*(this->m_pIKChainTasks[0]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
    }
    this->m_pIKChainTasks[0] = (CTaskSimpleIKChain *)0x0;
  }
  uVar1 = true;
  pCVar3 = this->m_pIKChainTasks[1];
joined_r0x006f6e30:
  if (pCVar3 == (CTaskSimpleIKChain *)0x0) {
    pCVar3 = this->m_pIKChainTasks[2];
  }
  else {
    uVar2 = (*(*(_func_int ***)pCVar3)[9])(pCVar3,pPed);
    if ((uVar2 & 1) == 0) {
      uVar1 = false;
      pCVar3 = this->m_pIKChainTasks[2];
    }
    else {
      if (this->m_pIKChainTasks[1] != (CTaskSimpleIKChain *)0x0) {
        (*(this->m_pIKChainTasks[1]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      }
      this->m_pIKChainTasks[1] = (CTaskSimpleIKChain *)0x0;
      pCVar3 = this->m_pIKChainTasks[2];
    }
  }
  if (pCVar3 == (CTaskSimpleIKChain *)0x0) {
    pCVar3 = this->m_pIKChainTasks[3];
  }
  else {
    uVar2 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[9])(pCVar3,pPed);
    if ((uVar2 & 1) == 0) {
      uVar1 = false;
      pCVar3 = this->m_pIKChainTasks[3];
    }
    else {
      if (this->m_pIKChainTasks[2] != (CTaskSimpleIKChain *)0x0) {
        (*(this->m_pIKChainTasks[2]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      }
      this->m_pIKChainTasks[2] = (CTaskSimpleIKChain *)0x0;
      pCVar3 = this->m_pIKChainTasks[3];
    }
  }
  if (pCVar3 != (CTaskSimpleIKChain *)0x0) {
    uVar2 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[9])(pCVar3,pPed);
    if ((uVar2 & 1) == 0) {
      uVar1 = false;
    }
    else {
      if (this->m_pIKChainTasks[3] != (CTaskSimpleIKChain *)0x0) {
        (*(this->m_pIKChainTasks[3]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      }
      this->m_pIKChainTasks[3] = (CTaskSimpleIKChain *)0x0;
    }
  }
  return (bool)uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f6de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6f6de8` | **CBRANCH** | `` | `(ram, 0x6f6df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f6df4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f6df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f6df8` | **CBRANCH** | `` | `(ram, 0x6f6e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f6dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 9 | `0x6f6dfc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6dfc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f6dfc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f6e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f6e08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6f6e0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x6f6e0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x6f6e0c` | **CBRANCH** | `` | `(ram, 0x6f6e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f6e10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f6e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f6e14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6f6e14` | **CBRANCH** | `` | `(ram, 0x6f6e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f6e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 23 | `0x6f6e18` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f6e18` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f6e18` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f6e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6f6e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f6e20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6f6e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6f6e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f6e28` | **COPY** | `(unique, 0x10000061, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x6f6e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6f6e2c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f6e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6f6e30` | **INT_EQUAL** | `(unique, 0x10000314, 1)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x6f6e30` | **CBRANCH** | `` | `(ram, 0x6f6e54, 1), (unique, 0x10000314, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6f6e30` | **MULTIEQUAL** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6f6e30` | **MULTIEQUAL** | `(unique, 0x10000315, 1)` | `(unique, 0x10000061, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6f6e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f6e34` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f6e34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f6e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6f6e3c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f6e3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6f6e48` | **COPY** | `(unique, 0x10000060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6f6e4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6f6e4c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6f6e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 50 | `0x6f6e54` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 51 | `0x6f6e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6f6e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f6e60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x1000030c, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x6f6e64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x6f6e64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x6f6e64` | **CBRANCH** | `` | `(ram, 0x6f6e8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6f6e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f6e68` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f6e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f6e6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6f6e6c` | **CBRANCH** | `` | `(ram, 0x6f6e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6f6e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 63 | `0x6f6e70` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f6e70` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f6e70` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f6e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6f6e74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6f6e78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x6f6e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x6f6e7c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f6e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6f6e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6f6e80` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f6e80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6f6e84` | **INT_EQUAL** | `(unique, 0x10000308, 1)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6f6e84` | **CBRANCH** | `` | `(ram, 0x6f6e98, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6f6e84` | **MULTIEQUAL** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6f6e84` | **MULTIEQUAL** | `(unique, 0x10000309, 1)` | `(unique, 0x10000315, 1), (unique, 0x1000005e, 1), (unique, 0x10000315...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6f6e8c` | **COPY** | `(unique, 0x1000005e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x6f6e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6f6e90` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f6e90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6f6e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 84 | `0x6f6e98` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f6e98` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f6e98` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f6ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6f6ea0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6f6ea4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000300, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x6f6ea8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x6f6ea8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x6f6ea8` | **CBRANCH** | `` | `(ram, 0x6f6ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6f6eac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6f6eac` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f6eac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6f6eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6f6eb0` | **CBRANCH** | `` | `(ram, 0x6f6ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6f6eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 99 | `0x6f6eb4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f6eb4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f6eb4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f6eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6f6eb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6f6ebc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 105 | `0x6f6ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x6f6ec0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f6ec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6f6ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6f6ec4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f6ec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6f6ed0` | **COPY** | `(unique, 0x1000005c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x6f6ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x6f6ed4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f6ed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6f6ed8` | **INT_NOTEQUAL** | `(unique, 0x100002b6, 1)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6f6ed8` | **CBRANCH** | `` | `(ram, 0x6f6f10, 1), (unique, 0x100002b6, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6f6ed8` | **MULTIEQUAL** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6f6ed8` | **MULTIEQUAL** | `(unique, 0x100002b7, 1)` | `(unique, 0x1000005c, 1), (unique, 0x10000309, 1), (unique, 0x10000309...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6f6edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 120 | `0x6f6edc` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f6edc` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f6edc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f6ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6f6ee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6f6ee8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100002ae, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x6f6eec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 127 | `0x6f6eec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x6f6eec` | **CBRANCH** | `` | `(ram, 0x6f6f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6f6ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6f6ef0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f6ef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6f6ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x6f6ef4` | **CBRANCH** | `` | `(ram, 0x6f6f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6f6ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 135 | `0x6f6ef8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f6ef8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f6ef8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f6efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6f6efc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6f6f00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x6f6f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 142 | `0x6f6f04` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f6f04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6f6f08` | **BRANCH** | `` | `(ram, 0x6f6f10, 1)` | Unconditional jump to target address |
| 145 | `0x6f6f0c` | **COPY** | `(unique, 0x10000063, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x6f6f18` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100002b7, 1), (unique, 0x10000063, 1), (unique, 0x100002b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6f6f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x6f6f24` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000320, 1)` | Direct copy/assignment of a value |
| 149 | `0x6f6f24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 150 | `0x6f6f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x6f6f24` | **CAST** | `(unique, 0x10000320, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |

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
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 59 | 61 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 180 | 182 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 142 | 144 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 112 | 114 | 2 |
| uVar1 | (unique, 0x1000005c, 1) | ? | — | 761 | 853 | 92 |
| uVar1 | (unique, 0x1000005e, 1) | ? | — | 763 | 875 | 112 |
| uVar1 | (unique, 0x10000060, 1) | ? | — | 765 | 880 | 115 |
| uVar1 | (unique, 0x10000061, 1) | ? | — | 766 | 880 | 114 |
| uVar1 | (unique, 0x10000063, 1) | ? | — | 643 | 768 | 125 |
| uVar1 | (unique, 0x100002b7, 1) | ? | — | 643 | 853 | 210 |
| uVar1 | (unique, 0x10000309, 1) | ? | — | 853 | 875 | 22 |
| uVar1 | (unique, 0x10000315, 1) | ? | — | 875 | 880 | 5 |
| uVar1 | (register, 0x4000, 1) | ? | — | 643 | 884 | 241 |
| pCVar3 | (unique, 0x100002ae, 8) | ? | — | 112 | 851 | 739 |
| pCVar3 | (unique, 0x10000300, 8) | ? | — | 142 | 873 | 731 |
| pCVar3 | (unique, 0x1000030c, 8) | ? | — | 82 | 883 | 801 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 773 | 724 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 81 | 878 | 797 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 214 | 878 | 664 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 201 | 873 | 672 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 208 | 873 | 665 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 85 | 873 | 788 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 170 | 851 | 681 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 163 | 851 | 688 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 89 | 851 | 762 |
| pPed | (register, 0x4008, 8) | ? | — | 59 | 180 | 121 |
| this | (register, 0x4000, 8) | ? | — | 771 | 822 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleIKManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | undefined1 | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x100002b7, 1) | 0x6f6ed8 | MULTIEQUAL@0x6f6f18, MULTIEQUAL@0x6f6f18 |
| uVar1 | (unique, 0x10000309, 1) | 0x6f6e84 | MULTIEQUAL@0x6f6ed8, MULTIEQUAL@0x6f6ed8 |
| uVar1 | (unique, 0x10000315, 1) | 0x6f6e30 | MULTIEQUAL@0x6f6e84, MULTIEQUAL@0x6f6e84 |
| uVar1 | (register, 0x4000, 1) | 0x6f6f18 | CAST@0x6f6f24 |
| pCVar3 | (unique, 0x100002ae, 8) | 0x6f6ed8 | INT_NOTEQUAL@0x6f6ed8, PTRSUB@0x6f6edc, CALLIND@0x6f6ee8 |
| pCVar3 | (unique, 0x10000300, 8) | 0x6f6e84 | INT_EQUAL@0x6f6e84, PTRSUB@0x6f6e98, CALLIND@0x6f6ea4 |
| pCVar3 | (unique, 0x1000030c, 8) | 0x6f6e30 | INT_EQUAL@0x6f6e30, CAST@0x6f6e54, CALLIND@0x6f6e60 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 83

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6dcc | — |
| block_1 | BlockNode | B1 | 0x6f6dec | — |
| block_2 | BlockNode | B2 | 0x6f6df4 | — |
| block_3 | BlockNode | B3 | 0x6f6dfc | — |
| block_4 | BlockNode | B4 | 0x6f6e10 | — |
| block_5 | BlockNode | B5 | 0x6f6e18 | — |
| block_6 | BlockNode | B6 | 0x6f6e24 | — |
| block_7 | BlockNode | B7 | 0x6f6e28 | — |
| block_8 | BlockNode | B8 | 0x6f6e48 | — |
| block_9 | BlockNode | B9 | 0x6f6e30 | — |
| block_10 | BlockNode | B10 | 0x6f6e54 | — |
| block_11 | BlockNode | B11 | 0x6f6e68 | — |
| block_12 | BlockNode | B12 | 0x6f6e70 | — |
| block_13 | BlockNode | B13 | 0x6f6e7c | — |
| block_14 | BlockNode | B14 | 0x6f6e8c | — |
| block_15 | BlockNode | B15 | 0x6f6e34 | — |
| block_16 | BlockNode | B16 | 0x6f6e84 | — |
| block_17 | BlockNode | B17 | 0x6f6e3c | — |
| block_18 | BlockNode | B18 | 0x6f6e98 | — |
| block_19 | BlockNode | B19 | 0x6f6eac | — |
| block_20 | BlockNode | B20 | 0x6f6eb4 | — |
| block_21 | BlockNode | B21 | 0x6f6ec0 | — |
| block_22 | BlockNode | B22 | 0x6f6ed0 | — |
| block_23 | BlockNode | B23 | 0x6f6ed8 | — |
| block_24 | BlockNode | B24 | 0x6f6edc | — |
| block_25 | BlockNode | B25 | 0x6f6f0c | — |
| block_26 | BlockNode | B26 | 0x6f6ef0 | — |
| block_27 | BlockNode | B27 | 0x6f6ef8 | — |
| block_28 | BlockNode | B28 | 0x6f6f04 | — |
| block_29 | BlockNode | B29 | 0x6f6f18 | — |
| stmt_0 | StmtNode | load | 0x6f6de0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6de0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6de8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f6de8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f6df4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f6df4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6df4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6df8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f6df8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f6e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6f6dfc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6dfc | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6dfc | 10 |
| expr_21 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6dfc | 11 |
| expr_23 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f6e04 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6e04 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f6e08 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6e0c | 15 |
| expr_31 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6e0c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f6e0c | 17 |
| expr_35 | ExprNode | None (ram, 0x6f6e48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6f6e10 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6e10 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6e14 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f6e14 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f6e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f6e18 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6e18 | 23 |
| expr_47 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6e18 | 24 |
| expr_49 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6e18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f6e1c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6e1c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6f6e20 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f6e24 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6e24 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6e28 | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6f6e2c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f6e2c | 33 |
| expr_67 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f6e2c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f6e30 | 35 |
| expr_71 | ExprNode | (unique, 0x10000314, 1) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6f6e30 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f6e54, 1), (unique, 0x10000314, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6e30 | 37 |
| expr_75 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f6e30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000315, 1) (unique, 0x10000061, 1), (unique, 0x10000060, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6f6e34 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f6e34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f6e34 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6f6e3c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6e3c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6e3c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f6e48 | 45 |
| expr_91 | ExprNode | (unique, 0x10000060, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f6e4c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6e4c | 47 |
| expr_95 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6e4c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6f6e54 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f6e54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000318, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6f6e5c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f6e5c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f6e60 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x1000030c, 8), (regist... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f6e64 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f6e64 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6f6e64 | 56 |
| expr_113 | ExprNode | None (ram, 0x6f6e8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6f6e68 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f6e68 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f6e68 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f6e6c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6f6e6c | 61 |
| expr_123 | ExprNode | None (ram, 0x6f6e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6f6e70 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f6e70 | 63 |
| expr_127 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f6e70 | 64 |
| expr_129 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f6e70 | 65 |
| expr_131 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6f6e74 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f6e74 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6f6e78 | 68 |
| expr_137 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6f6e7c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f6e7c | 70 |
| expr_141 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f6e7c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6f6e80 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f6e80 | 73 |
| expr_147 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f6e80 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f6e84 | 75 |
| expr_151 | ExprNode | (unique, 0x10000308, 1) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6f6e84 | 76 |
| expr_153 | ExprNode | None (ram, 0x6f6e98, 1), (unique, 0x10000308, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f6e84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_156 | StmtNode | assignment | 0x6f6e84 | 78 |
| expr_157 | ExprNode | (unique, 0x10000309, 1) (unique, 0x10000315, 1), (unique, 0x1000005e, 1), (un... | — | — |
| stmt_158 | StmtNode | assignment | 0x6f6e8c | 79 |
| expr_159 | ExprNode | (unique, 0x1000005e, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6f6e90 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f6e90 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f6e90 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6f6e98 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f6e98 | 84 |
| expr_169 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f6e98 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f6e98 | 86 |
| expr_173 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6f6ea0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f6ea0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6f6ea4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000300, 8), (regist... | — | — |
| stmt_180 | StmtNode | assignment | 0x6f6ea8 | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f6ea8 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6f6ea8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6f6ed0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6f6eac | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f6eac | 94 |
| expr_189 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f6eac | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f6eb0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6f6eb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x6f6ec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6f6eb4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f6eb4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f6eb4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f6eb4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6f6eb8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f6eb8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6f6ebc | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6f6ec0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f6ec0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f6ec0 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6f6ec4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f6ec4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f6ec4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f6ed0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000005c, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6f6ed4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f6ed4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f6ed4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f6ed8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b6, 1) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6f6ed8 | 116 |
| expr_233 | ExprNode | None (ram, 0x6f6f10, 1), (unique, 0x100002b6, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f6ed8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_236 | StmtNode | assignment | 0x6f6ed8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b7, 1) (unique, 0x1000005c, 1), (unique, 0x10000309, 1), (un... | — | — |
| stmt_238 | StmtNode | load | 0x6f6edc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f6edc | 120 |
| expr_241 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f6edc | 121 |
| expr_243 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f6edc | 122 |
| expr_245 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6f6ee4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f6ee4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6f6ee8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x100002ae, 8), (regist... | — | — |
| stmt_252 | StmtNode | assignment | 0x6f6eec | 126 |
| expr_253 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f6eec | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6f6eec | 128 |
| expr_257 | ExprNode | None (ram, 0x6f6f0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6f6ef0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f6ef0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f6ef0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f6ef4 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6f6ef4 | 133 |
| expr_267 | ExprNode | None (ram, 0x6f6f04, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6f6ef8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f6ef8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f6ef8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f6ef8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6f6efc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f6efc | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x6f6f00 | 140 |
| expr_281 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | store | 0x6f6f04 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f6f04 | 142 |
| expr_285 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f6f04 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6f6f08 | 144 |
| expr_289 | ExprNode | None (ram, 0x6f6f10, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f6f0c | 145 |
| expr_291 | ExprNode | (unique, 0x10000063, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f6f18 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (unique, 0x100002b7, 1), (unique, 0x10000063, 1), (uniq... | — | — |
| stmt_294 | StmtNode | return | 0x6f6f24 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f6f24 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (unique, 0x10000320, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f6f24 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | return | 0x6f6f24 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f6f24 | 151 |
| expr_303 | ExprNode | (unique, 0x10000320, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f6de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6f6de8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f6de8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6df4, 1) |  | (ram, 0x6f6df4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f6df4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f6df4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f6df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f6df8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6e28, 1) |  | (ram, 0x6f6e28, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f6dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 9 | 0x6f6dfc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f6dfc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f6dfc | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f6e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f6e04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6f6e08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6f6e0c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 16 | 0x6f6e0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x6f6e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6e48, 1) |  | (ram, 0x6f6e48, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x6f6e10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f6e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6f6e14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f6e14 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6e24, 1) |  | (ram, 0x6f6e24, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6f6e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 23 | 0x6f6e18 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f6e18 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f6e18 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f6e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6f6e1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6f6e20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x6f6e24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x6f6e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f6e28 | (unique, 0x10000061, 1) = copy((const, 0x1, 1)) | (unique, 0x10000061, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x6f6e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6f6e2c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6f6e2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6f6e30 | (unique, 0x10000314, 1) = int_equal((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 1) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f6e30 | if ((unique, 0x10000314, 1)) goto (ram, 0x6f6e54, 1) |  | (ram, 0x6f6e54, 1), (unique, 0x10000314, 1) | inferred |
| 37 | 0x6f6e30 | (unique, 0x1000030c, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6f6e30 | (unique, 0x10000315, 1) = phi((unique, 0x10000061, 1), (unique, 0x10000060, 1)) | (unique, 0x10000315, 1) | (unique, 0x10000061, 1), (unique, 0x10000060, 1) | inferred |
| 39 | 0x6f6e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f6e34 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6f6e34 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6f6e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6f6e3c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6f6e3c | (unique, 0xc200, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6f6e48 | (unique, 0x10000060, 1) = copy((const, 0x0, 1)) | (unique, 0x10000060, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x6f6e4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6f6e4c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6f6e4c | (unique, 0xc200, 8) = ptradd((unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6f6e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 50 | 0x6f6e54 | (unique, 0x10000318, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x10000318, 8) | (unique, 0x1000030c, 8) | inferred |
| 51 | 0x6f6e5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6f6e5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f6e60 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x1000030c, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x1000030c, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x6f6e64 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 55 | 0x6f6e64 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6f6e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6e8c, 1) |  | (ram, 0x6f6e8c, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x6f6e68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f6e68 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6f6e68 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6f6e6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f6e6c | if ((unique, 0x31600, 1)) goto (ram, 0x6f6e7c, 1) |  | (ram, 0x6f6e7c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6f6e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 63 | 0x6f6e70 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f6e70 | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f6e70 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6f6e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6f6e74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6f6e78 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 69 | 0x6f6e7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x6f6e7c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6f6e7c | (unique, 0xc200, 8) = ptradd((unique, 0x1000011e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f6e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6f6e80 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6f6e80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000136, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6f6e84 | (unique, 0x10000308, 1) = int_equal((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 1) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f6e84 | if ((unique, 0x10000308, 1)) goto (ram, 0x6f6e98, 1) |  | (ram, 0x6f6e98, 1), (unique, 0x10000308, 1) | inferred |
| 77 | 0x6f6e84 | (unique, 0x10000300, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6f6e84 | (unique, 0x10000309, 1) = phi((unique, 0x10000315, 1), (unique, 0x1000005e, 1), (unique, 0x10000315, 1)) | (unique, 0x10000309, 1) | (unique, 0x10000315, 1), (unique, 0x1000005e, 1), (unique, 0x100003... | inferred |
| 79 | 0x6f6e8c | (unique, 0x1000005e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005e, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x6f6e90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6f6e90 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6f6e90 | (unique, 0xc200, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6f6e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 84 | 0x6f6e98 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f6e98 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6f6e98 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6f6ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6f6ea0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6f6ea4 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000300, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000300, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x6f6ea8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 91 | 0x6f6ea8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6f6ea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6ed0, 1) |  | (ram, 0x6f6ed0, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x6f6eac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6f6eac | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6f6eac | (unique, 0xc200, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6f6eb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6f6eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6ec0, 1) |  | (ram, 0x6f6ec0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6f6eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 99 | 0x6f6eb4 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f6eb4 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f6eb4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6f6eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6f6eb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6f6ebc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 105 | 0x6f6ec0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 106 | 0x6f6ec0 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6f6ec0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6f6ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6f6ec4 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6f6ec4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6f6ed0 | (unique, 0x1000005c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005c, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x6f6ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x6f6ed4 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x6f6ed4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6f6ed8 | (unique, 0x100002b6, 1) = int_notequal((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 1) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6f6ed8 | if ((unique, 0x100002b6, 1)) goto (ram, 0x6f6f10, 1) |  | (ram, 0x6f6f10, 1), (unique, 0x100002b6, 1) | inferred |
| 117 | 0x6f6ed8 | (unique, 0x100002ae, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6f6ed8 | (unique, 0x100002b7, 1) = phi((unique, 0x1000005c, 1), (unique, 0x10000309, 1), (unique, 0x10000309, 1)) | (unique, 0x100002b7, 1) | (unique, 0x1000005c, 1), (unique, 0x10000309, 1), (unique, 0x100003... | inferred |
| 119 | 0x6f6edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 120 | 0x6f6edc | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6f6edc | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6f6edc | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6f6ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6f6ee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6f6ee8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x100002ae, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x100002ae, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x6f6eec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 127 | 0x6f6eec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x6f6eec | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6f0c, 1) |  | (ram, 0x6f6f0c, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x6f6ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6f6ef0 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 131 | 0x6f6ef0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6f6ef4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6f6ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6f04, 1) |  | (ram, 0x6f6f04, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x6f6ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 135 | 0x6f6ef8 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6f6ef8 | (unique, 0x10000252, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6f6ef8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6f6efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6f6efc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6f6f00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 141 | 0x6f6f04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 142 | 0x6f6f04 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 143 | 0x6f6f04 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6f6f08 | branch((ram, 0x6f6f10, 1)) |  | (ram, 0x6f6f10, 1) | inferred |
| 145 | 0x6f6f0c | (unique, 0x10000063, 1) = copy((const, 0x0, 1)) | (unique, 0x10000063, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x6f6f18 | (register, 0x4000, 1) = phi((unique, 0x100002b7, 1), (unique, 0x10000063, 1), (unique, 0x100002b7, 1)) | (register, 0x4000, 1) | (unique, 0x100002b7, 1), (unique, 0x10000063, 1), (unique, 0x100002... | inferred |
| 147 | 0x6f6f24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x6f6f24 | (register, 0x4000, 1) = copy((unique, 0x10000320, 1)) | (register, 0x4000, 1) | (unique, 0x10000320, 1) | inferred |
| 149 | 0x6f6f24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 150 | 0x6f6f24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x6f6f24 | (unique, 0x10000320, 1) = cast((register, 0x4000, 1)) | (unique, 0x10000320, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6dcc\n0x6f6de8"]
    BB1["Block 1\n0x6f6dec\n0x6f6f24"]
    BB2["Block 2\n0x6f6df4\n0x6f6df8"]
    BB3["Block 3\n0x6f6dfc\n0x6f6e0c"]
    BB4["Block 4\n0x6f6e10\n0x6f6e14"]
    BB5["Block 5\n0x6f6e18\n0x6f6e20"]
    BB6["Block 6\n0x6f6e24\n0x6f6e24"]
    BB7["Block 7\n0x6f6e28\n0x6f6e30"]
    BB8["Block 8\n0x6f6e48\n0x6f6e50"]
    BB9["Block 9\n0x6f6e30\n0x6f6e30"]
    BB10["Block 10\n0x6f6e54\n0x6f6e64"]
    BB11["Block 11\n0x6f6e68\n0x6f6e6c"]
    BB12["Block 12\n0x6f6e70\n0x6f6e78"]
    BB13["Block 13\n0x6f6e7c\n0x6f6e84"]
    BB14["Block 14\n0x6f6e8c\n0x6f6e94"]
    BB15["Block 15\n0x6f6e34\n0x6f6e38"]
    BB16["Block 16\n0x6f6e84\n0x6f6e84"]
    BB17["Block 17\n0x6f6e3c\n0x6f6e40"]
    BB18["Block 18\n0x6f6e98\n0x6f6ea8"]
    BB19["Block 19\n0x6f6eac\n0x6f6eb0"]
    BB20["Block 20\n0x6f6eb4\n0x6f6ebc"]
    BB21["Block 21\n0x6f6ec0\n0x6f6ec8"]
    BB22["Block 22\n0x6f6ed0\n0x6f6ed8"]
    BB23["Block 23\n0x6f6ed8\n0x6f6ed8"]
    BB24["Block 24\n0x6f6edc\n0x6f6eec"]
    BB25["Block 25\n0x6f6f0c\n0x6f6f0c"]
    BB26["Block 26\n0x6f6ef0\n0x6f6ef4"]
    BB27["Block 27\n0x6f6ef8\n0x6f6f00"]
    BB28["Block 28\n0x6f6f04\n0x6f6f08"]
    BB29["Block 29\n0x6f6f18\n0x6f6f24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6dcc | 0x6f6de8 | 0 | 2 |
| 1 | 0x6f6dec | 0x6f6f24 | 1 | 0 |
| 2 | 0x6f6df4 | 0x6f6df8 | 1 | 2 |
| 3 | 0x6f6dfc | 0x6f6e0c | 1 | 2 |
| 4 | 0x6f6e10 | 0x6f6e14 | 1 | 2 |
| 5 | 0x6f6e18 | 0x6f6e20 | 1 | 1 |
| 6 | 0x6f6e24 | 0x6f6e24 | 2 | 1 |
| 7 | 0x6f6e28 | 0x6f6e30 | 2 | 1 |
| 8 | 0x6f6e48 | 0x6f6e50 | 1 | 1 |
| 9 | 0x6f6e30 | 0x6f6e30 | 2 | 2 |
| 10 | 0x6f6e54 | 0x6f6e64 | 1 | 2 |
| 11 | 0x6f6e68 | 0x6f6e6c | 1 | 2 |
| 12 | 0x6f6e70 | 0x6f6e78 | 1 | 1 |
| 13 | 0x6f6e7c | 0x6f6e84 | 2 | 1 |
| 14 | 0x6f6e8c | 0x6f6e94 | 1 | 1 |
| 15 | 0x6f6e34 | 0x6f6e38 | 1 | 1 |
| 16 | 0x6f6e84 | 0x6f6e84 | 3 | 2 |
| 17 | 0x6f6e3c | 0x6f6e40 | 1 | 1 |
| 18 | 0x6f6e98 | 0x6f6ea8 | 1 | 2 |
| 19 | 0x6f6eac | 0x6f6eb0 | 1 | 2 |
| 20 | 0x6f6eb4 | 0x6f6ebc | 1 | 1 |
| 21 | 0x6f6ec0 | 0x6f6ec8 | 2 | 1 |
| 22 | 0x6f6ed0 | 0x6f6ed8 | 1 | 1 |
| 23 | 0x6f6ed8 | 0x6f6ed8 | 3 | 2 |
| 24 | 0x6f6edc | 0x6f6eec | 1 | 2 |
| 25 | 0x6f6f0c | 0x6f6f0c | 1 | 1 |
| 26 | 0x6f6ef0 | 0x6f6ef4 | 1 | 2 |
| 27 | 0x6f6ef8 | 0x6f6f00 | 1 | 1 |
| 28 | 0x6f6f04 | 0x6f6f08 | 2 | 1 |
| 29 | 0x6f6f18 | 0x6f6f24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6dcc\n0x6f6deb"]
    BB1["Block 1\n0x6f6dec\n0x6f6df3"]
    BB2["Block 2\n0x6f6df4\n0x6f6dfb"]
    BB3["Block 3\n0x6f6dfc\n0x6f6e0f"]
    BB4["Block 4\n0x6f6e10\n0x6f6e17"]
    BB5["Block 5\n0x6f6e18\n0x6f6e23"]
    BB6["Block 6\n0x6f6e24\n0x6f6e27"]
    BB7["Block 7\n0x6f6e28\n0x6f6e33"]
    BB8["Block 8\n0x6f6e34\n0x6f6e3b"]
    BB9["Block 9\n0x6f6e3c\n0x6f6e43"]
    BB10["Block 10\n0x6f6e44\n0x6f6e47"]
    BB11["Block 11\n0x6f6e48\n0x6f6e53"]
    BB12["Block 12\n0x6f6e54\n0x6f6e67"]
    BB13["Block 13\n0x6f6e68\n0x6f6e6f"]
    BB14["Block 14\n0x6f6e70\n0x6f6e7b"]
    BB15["Block 15\n0x6f6e7c\n0x6f6e87"]
    BB16["Block 16\n0x6f6e88\n0x6f6e8b"]
    BB17["Block 17\n0x6f6e8c\n0x6f6e97"]
    BB18["Block 18\n0x6f6e98\n0x6f6eab"]
    BB19["Block 19\n0x6f6eac\n0x6f6eb3"]
    BB20["Block 20\n0x6f6eb4\n0x6f6ebf"]
    BB21["Block 21\n0x6f6ec0\n0x6f6ecb"]
    BB22["Block 22\n0x6f6ecc\n0x6f6ecf"]
    BB23["Block 23\n0x6f6ed0\n0x6f6edb"]
    BB24["Block 24\n0x6f6edc\n0x6f6eef"]
    BB25["Block 25\n0x6f6ef0\n0x6f6ef7"]
    BB26["Block 26\n0x6f6ef8\n0x6f6f03"]
    BB27["Block 27\n0x6f6f04\n0x6f6f0b"]
    BB28["Block 28\n0x6f6f0c\n0x6f6f0f"]
    BB29["Block 29\n0x6f6f10\n0x6f6f17"]
    BB30["Block 30\n0x6f6f18\n0x6f6f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB30
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB29
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB9
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6dcc | 0x6f6deb | 8 |
| 1 | 0x6f6dec | 0x6f6df3 | 2 |
| 2 | 0x6f6df4 | 0x6f6dfb | 2 |
| 3 | 0x6f6dfc | 0x6f6e0f | 5 |
| 4 | 0x6f6e10 | 0x6f6e17 | 2 |
| 5 | 0x6f6e18 | 0x6f6e23 | 3 |
| 6 | 0x6f6e24 | 0x6f6e27 | 1 |
| 7 | 0x6f6e28 | 0x6f6e33 | 3 |
| 8 | 0x6f6e34 | 0x6f6e3b | 2 |
| 9 | 0x6f6e3c | 0x6f6e43 | 2 |
| 10 | 0x6f6e44 | 0x6f6e47 | 1 |
| 11 | 0x6f6e48 | 0x6f6e53 | 3 |
| 12 | 0x6f6e54 | 0x6f6e67 | 5 |
| 13 | 0x6f6e68 | 0x6f6e6f | 2 |
| 14 | 0x6f6e70 | 0x6f6e7b | 3 |
| 15 | 0x6f6e7c | 0x6f6e87 | 3 |
| 16 | 0x6f6e88 | 0x6f6e8b | 1 |
| 17 | 0x6f6e8c | 0x6f6e97 | 3 |
| 18 | 0x6f6e98 | 0x6f6eab | 5 |
| 19 | 0x6f6eac | 0x6f6eb3 | 2 |
| 20 | 0x6f6eb4 | 0x6f6ebf | 3 |
| 21 | 0x6f6ec0 | 0x6f6ecb | 3 |
| 22 | 0x6f6ecc | 0x6f6ecf | 1 |
| 23 | 0x6f6ed0 | 0x6f6edb | 3 |
| 24 | 0x6f6edc | 0x6f6eef | 5 |
| 25 | 0x6f6ef0 | 0x6f6ef7 | 2 |
| 26 | 0x6f6ef8 | 0x6f6f03 | 3 |
| 27 | 0x6f6f04 | 0x6f6f0b | 2 |
| 28 | 0x6f6f0c | 0x6f6f0f | 1 |
| 29 | 0x6f6f10 | 0x6f6f17 | 2 |
| 30 | 0x6f6f18 | 0x6f6f27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 9 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 16 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 23 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6e08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6e20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6e60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6e78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6ea4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6ebc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6ee8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6f00` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fcf8` | — | — | INDIRECTION | No | Yes |
| `0x8eee98` | — | — | DATA | No | Yes |
| `0x935510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleIKManager::ProcessPed | CTaskSimpleIKManager | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
