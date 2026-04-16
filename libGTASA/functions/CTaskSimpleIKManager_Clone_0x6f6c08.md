# Function: `Clone`

> **Qualified Name:** `CTaskSimpleIKManager::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6c08` |
| **Signature** | `CTask * Clone(CTaskSimpleIKManager * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6f6c08` .. `0x6f6cb3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4932
DWARF DIE: ee1ccf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleIKManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6c08
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: CTask * Clone(CTaskSimpleIKManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4932
   DWARF DIE: ee1ccf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleIKManager * this) */

CTask * __thiscall CTaskSimpleIKManager::Clone(CTaskSimpleIKManager *this)

{
  uint uVar1;
  CTask *this_00;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pTask@[???] */
  this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleIKManager(CTaskSimpleIKManager * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleIKManager_009354c8;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (this->m_pIKChainTasks[0] != (CTaskSimpleIKChain *)0x0) {
    uVar1 = (*(this->m_pIKChainTasks[0]->super_CTaskSimple).super_CTask._vptr_CTask[2])();
                    /* Begin: inline int32 AddIKChainTask(CTaskSimpleIKManager * this,
                       CTaskSimpleIKChain * pIKChainTask, int32 slotID) */
    ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)(ulong)uVar1;
  }
  if (this->m_pIKChainTasks[1] != (CTaskSimpleIKChain *)0x0) {
    uVar1 = (*(this->m_pIKChainTasks[1]->super_CTaskSimple).super_CTask._vptr_CTask[2])();
    this_00[1].m_pParent = (CTask *)(ulong)uVar1;
  }
  if (this->m_pIKChainTasks[2] != (CTaskSimpleIKChain *)0x0) {
    uVar1 = (*(this->m_pIKChainTasks[2]->super_CTaskSimple).super_CTask._vptr_CTask[2])();
    ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)(ulong)uVar1;
  }
  if (this->m_pIKChainTasks[3] != (CTaskSimpleIKChain *)0x0) {
    uVar1 = (*(this->m_pIKChainTasks[3]->super_CTaskSimple).super_CTask._vptr_CTask[2])();
    this_00[2].m_pParent = (CTask *)(ulong)uVar1;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6f6c24` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001ea, 8)` | Direct function call |
| 2 | `0x6f6c24` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6f6c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6f6c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6f6c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6f6c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6f6c34` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f6c34` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f6c34` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6c34` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f6c34` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6c34` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6c34` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f6c34` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f6c34` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f6c34` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f6c34` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 18 | `0x6f6c34` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 19 | `0x6f6c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x6f6c38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f6c38` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f6c38` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f6c38` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 24 | `0x6f6c38` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 25 | `0x6f6c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000021a, 8)` | Store value to memory address |
| 26 | `0x6f6c40` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x9354c8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f6c40` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f6c40` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f6c40` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 30 | `0x6f6c40` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 31 | `0x6f6c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6f6c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f6c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6f6c48` | **CBRANCH** | `` | `(ram, 0x6f6c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f6c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 36 | `0x6f6c4c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f6c4c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f6c4c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f6c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f6c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6f6c54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6f6c54` | **INT_ZEXT** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6f6c54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 44 | `0x6f6c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x6f6c58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6f6c58` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f6c58` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6c58` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 49 | `0x6f6c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6f6c5c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f6c5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f6c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6f6c60` | **CBRANCH** | `` | `(ram, 0x6f6c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6f6c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 55 | `0x6f6c64` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f6c64` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f6c64` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f6c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6f6c68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f6c6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x6f6c6c` | **INT_ZEXT** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6f6c6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 63 | `0x6f6c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x6f6c70` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6f6c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f6c74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6f6c74` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f6c74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f6c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6f6c78` | **CBRANCH** | `` | `(ram, 0x6f6c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6f6c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 72 | `0x6f6c7c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f6c7c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f6c7c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f6c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6f6c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6f6c84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x6f6c84` | **INT_ZEXT** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x6f6c84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 80 | `0x6f6c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x6f6c88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6f6c88` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f6c88` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f6c88` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 85 | `0x6f6c8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6f6c8c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f6c8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6f6c90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6f6c90` | **CBRANCH** | `` | `(ram, 0x6f6ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6f6c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 91 | `0x6f6c94` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f6c94` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f6c94` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f6c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6f6c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6f6c9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x6f6c9c` | **INT_ZEXT** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6f6c9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 99 | `0x6f6ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 100 | `0x6f6ca0` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6f6ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f6ca8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x6f6cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 373 | 349 |
| uVar1 | (register, 0x4000, 4) | ? | — | 63 | 207 | 144 |
| uVar1 | (register, 0x4000, 4) | ? | — | 76 | 209 | 133 |
| uVar1 | (register, 0x4000, 4) | ? | — | 89 | 211 | 122 |
| uVar1 | (register, 0x4000, 4) | ? | — | 102 | 213 | 111 |
| this | (register, 0x4000, 8) | ? | — | 333 | 347 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleIKManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 25

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6c08 | — |
| block_1 | BlockNode | B1 | 0x6f6c4c | — |
| block_2 | BlockNode | B2 | 0x6f6c5c | — |
| block_3 | BlockNode | B3 | 0x6f6c64 | — |
| block_4 | BlockNode | B4 | 0x6f6c74 | — |
| block_5 | BlockNode | B5 | 0x6f6c7c | — |
| block_6 | BlockNode | B6 | 0x6f6c8c | — |
| block_7 | BlockNode | B7 | 0x6f6c94 | — |
| block_8 | BlockNode | B8 | 0x6f6ca4 | — |
| stmt_0 | StmtNode | call | 0x6f6c1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f6c24 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6c24 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f6c34 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f6c34 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f6c34 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f6c34 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6c34 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6c34 | 8 |
| expr_17 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6c34 | 9 |
| expr_19 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6c34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6c34 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6c34 | 12 |
| expr_25 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6c34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6c34 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6c34 | 15 |
| expr_31 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6c34 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6c34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6c34 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f6c38 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6c38 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6c38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000202, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f6c38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6c38 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000202, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6c38 | 24 |
| expr_49 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000152, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f6c40 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000021a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f6c40 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x9354c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6c40 | 27 |
| expr_55 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f6c40 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f6c40 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000212, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6c40 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f6c44 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6c44 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f6c48 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6f6c48 | 34 |
| expr_69 | ExprNode | None (ram, 0x6f6c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6f6c4c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f6c4c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6c4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f6c4c | 38 |
| expr_77 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f6c50 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f6c50 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6f6c54 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f6c54 | 42 |
| expr_85 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6c54 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000222, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6f6c58 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f6c58 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f6c58 | 46 |
| expr_93 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6c58 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6c58 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6f6c5c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f6c5c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f6c5c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f6c60 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6f6c60 | 53 |
| expr_107 | ExprNode | None (ram, 0x6f6c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6f6c64 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f6c64 | 55 |
| expr_111 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f6c64 | 56 |
| expr_113 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f6c64 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6f6c68 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f6c68 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6f6c6c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f6c6c | 61 |
| expr_123 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f6c6c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x10000232, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6f6c70 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f6c70 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f6c70 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6f6c74 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f6c74 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f6c74 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f6c78 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6f6c78 | 70 |
| expr_141 | ExprNode | None (ram, 0x6f6c8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6f6c7c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f6c7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f6c7c | 73 |
| expr_147 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f6c7c | 74 |
| expr_149 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6f6c80 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f6c80 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6f6c84 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f6c84 | 78 |
| expr_157 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f6c84 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6f6c88 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f6c88 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f6c88 | 82 |
| expr_165 | ExprNode | (unique, 0x10000242, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f6c88 | 83 |
| expr_167 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f6c88 | 84 |
| expr_169 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000242, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6f6c8c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f6c8c | 86 |
| expr_173 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f6c8c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f6c90 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6f6c90 | 89 |
| expr_179 | ExprNode | None (ram, 0x6f6ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6f6c94 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f6c94 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f6c94 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f6c94 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f6c98 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f6c98 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6f6c9c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f6c9c | 97 |
| expr_195 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f6c9c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6f6ca0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f6ca0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f6ca0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f6ca8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x6f6cb0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6c1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6f6c24 | (ram, 0x32b7f0, 8)((unique, 0x100001ea, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001ea, 8) | inferred |
| 2 | 0x6f6c24 | (unique, 0x100001ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6f6c34 | *((unique, 0x10000036, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8) | exact |
| 4 | 0x6f6c34 | *((unique, 0x10000142, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 8) | exact |
| 5 | 0x6f6c34 | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 6 | 0x6f6c34 | *((unique, 0x1000014a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | exact |
| 7 | 0x6f6c34 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6f6c34 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6f6c34 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f6c34 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6f6c34 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f6c34 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f6c34 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f6c34 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6f6c34 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f6c34 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f6c34 | (unique, 0x10000062, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000062, 8) | (unique, 0x100001f2, 8) | inferred |
| 18 | 0x6f6c34 | (unique, 0x1000007a, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x1000007a, 8) | (unique, 0x100001fa, 8) | inferred |
| 19 | 0x6f6c38 | *((unique, 0x1000020a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | exact |
| 20 | 0x6f6c38 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6f6c38 | (unique, 0x10000202, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f6c38 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f6c38 | (unique, 0x1000009a, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000202, 8) | inferred |
| 24 | 0x6f6c38 | (unique, 0x1000020a, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000152, 8) | inferred |
| 25 | 0x6f6c40 | *((unique, 0x1000015a, 8)) = (unique, 0x1000021a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000021a, 8) | exact |
| 26 | 0x6f6c40 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x9354c8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x9354c8, 8) | inferred |
| 27 | 0x6f6c40 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f6c40 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f6c40 | (unique, 0x100000a2, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000212, 8) | inferred |
| 30 | 0x6f6c40 | (unique, 0x1000021a, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000004a, 8) | inferred |
| 31 | 0x6f6c44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6f6c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6f6c48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f6c48 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6c5c, 1) |  | (ram, 0x6f6c5c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6f6c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 36 | 0x6f6c4c | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f6c4c | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f6c4c | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f6c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f6c50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6f6c54 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 42 | 0x6f6c54 | (unique, 0x10000222, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000222, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x6f6c54 | (register, 0x4000, 8) = cast((unique, 0x10000222, 8)) | (register, 0x4000, 8) | (unique, 0x10000222, 8) | inferred |
| 44 | 0x6f6c58 | *((unique, 0x1000016a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (register, 0x4000, 8) | exact |
| 45 | 0x6f6c58 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6f6c58 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f6c58 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f6c58 | (unique, 0x100000c2, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000022a, 8) | inferred |
| 49 | 0x6f6c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6f6c5c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6f6c5c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6f6c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6f6c60 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6c74, 1) |  | (ram, 0x6f6c74, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6f6c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 55 | 0x6f6c64 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f6c64 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f6c64 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6f6c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6f6c68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6f6c6c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 61 | 0x6f6c6c | (unique, 0x10000232, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000232, 8) | (register, 0x4000, 4) | inferred |
| 62 | 0x6f6c6c | (register, 0x4000, 8) = cast((unique, 0x10000232, 8)) | (register, 0x4000, 8) | (unique, 0x10000232, 8) | inferred |
| 63 | 0x6f6c70 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 64 | 0x6f6c70 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6f6c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6f6c74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6f6c74 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6f6c74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6f6c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6f6c78 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6c8c, 1) |  | (ram, 0x6f6c8c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6f6c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 72 | 0x6f6c7c | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6f6c7c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6f6c7c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f6c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6f6c80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6f6c84 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 78 | 0x6f6c84 | (unique, 0x1000023a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000023a, 8) | (register, 0x4000, 4) | inferred |
| 79 | 0x6f6c84 | (register, 0x4000, 8) = cast((unique, 0x1000023a, 8)) | (register, 0x4000, 8) | (unique, 0x1000023a, 8) | inferred |
| 80 | 0x6f6c88 | *((unique, 0x10000192, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4000, 8) | exact |
| 81 | 0x6f6c88 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6f6c88 | (unique, 0x10000242, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f6c88 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6f6c88 | (unique, 0x10000112, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000242, 8) | inferred |
| 85 | 0x6f6c8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6f6c8c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6f6c8c | (unique, 0xc200, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6f6c90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6f6c90 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6ca4, 1) |  | (ram, 0x6f6ca4, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x6f6c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 91 | 0x6f6c94 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f6c94 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f6c94 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6f6c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6f6c98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6f6c9c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 97 | 0x6f6c9c | (unique, 0x1000024a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000024a, 8) | (register, 0x4000, 4) | inferred |
| 98 | 0x6f6c9c | (register, 0x4000, 8) = cast((unique, 0x1000024a, 8)) | (register, 0x4000, 8) | (unique, 0x1000024a, 8) | inferred |
| 99 | 0x6f6ca0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 100 | 0x6f6ca0 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 101 | 0x6f6ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6f6ca8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6f6cb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6c08\n0x6f6c48"]
    BB1["Block 1\n0x6f6c4c\n0x6f6c58"]
    BB2["Block 2\n0x6f6c5c\n0x6f6c60"]
    BB3["Block 3\n0x6f6c64\n0x6f6c70"]
    BB4["Block 4\n0x6f6c74\n0x6f6c78"]
    BB5["Block 5\n0x6f6c7c\n0x6f6c88"]
    BB6["Block 6\n0x6f6c8c\n0x6f6c90"]
    BB7["Block 7\n0x6f6c94\n0x6f6ca0"]
    BB8["Block 8\n0x6f6ca4\n0x6f6cb0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6c08 | 0x6f6c48 | 0 | 2 |
| 1 | 0x6f6c4c | 0x6f6c58 | 1 | 1 |
| 2 | 0x6f6c5c | 0x6f6c60 | 2 | 2 |
| 3 | 0x6f6c64 | 0x6f6c70 | 1 | 1 |
| 4 | 0x6f6c74 | 0x6f6c78 | 2 | 2 |
| 5 | 0x6f6c7c | 0x6f6c88 | 1 | 1 |
| 6 | 0x6f6c8c | 0x6f6c90 | 2 | 2 |
| 7 | 0x6f6c94 | 0x6f6ca0 | 1 | 1 |
| 8 | 0x6f6ca4 | 0x6f6cb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6c08\n0x6f6c4b"]
    BB1["Block 1\n0x6f6c4c\n0x6f6c5b"]
    BB2["Block 2\n0x6f6c5c\n0x6f6c63"]
    BB3["Block 3\n0x6f6c64\n0x6f6c73"]
    BB4["Block 4\n0x6f6c74\n0x6f6c7b"]
    BB5["Block 5\n0x6f6c7c\n0x6f6c8b"]
    BB6["Block 6\n0x6f6c8c\n0x6f6c93"]
    BB7["Block 7\n0x6f6c94\n0x6f6ca3"]
    BB8["Block 8\n0x6f6ca4\n0x6f6cb3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6c08 | 0x6f6c4b | 17 |
| 1 | 0x6f6c4c | 0x6f6c5b | 4 |
| 2 | 0x6f6c5c | 0x6f6c63 | 2 |
| 3 | 0x6f6c64 | 0x6f6c73 | 4 |
| 4 | 0x6f6c74 | 0x6f6c7b | 2 |
| 5 | 0x6f6c7c | 0x6f6c8b | 4 |
| 6 | 0x6f6c8c | 0x6f6c93 | 2 |
| 7 | 0x6f6c94 | 0x6f6ca3 | 4 |
| 8 | 0x6f6ca4 | 0x6f6cb3 | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000036, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f6c1c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f6c24` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6c54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6c6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6c84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6c9c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fce0` | — | — | INDIRECTION | No | Yes |
| `0x8eee40` | — | — | DATA | No | Yes |
| `0x9354d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKManager::Clone | CTaskSimpleIKManager | WRITE | Yes | Yes |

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
