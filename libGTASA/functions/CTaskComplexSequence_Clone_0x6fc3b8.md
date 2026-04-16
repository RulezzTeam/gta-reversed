# Function: `Clone`

> **Qualified Name:** `CTaskComplexSequence::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc3b8` |
| **Signature** | `CTask * Clone(CTaskComplexSequence * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6fc3b8` .. `0x6fc4eb` |

## Function Metadata

**Comment:**

TaskBasic.h:2102
DWARF DIE: ee94d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc3b8
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: CTask * Clone(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: uint | uint
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 */

/* TaskBasic.h:2102
   DWARF DIE: ee94d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSequence * this) */

CTask * __thiscall CTaskComplexSequence::Clone(CTaskComplexSequence *this)

{
  CTask **__s;
  uint uVar1;
  CTaskComplex *this_00;
  _func_int **pp_Var3;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTaskComplexSequence * p@[???]
                       Unresolved local var: int i@[???] */
  this_00 = CTask::operator_new(0x70);
                    /* Begin: inline void CTaskComplexSequence(CTaskComplexSequence * this) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
  __s = &this_00[1].super_CTask.m_pParent;
  *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask.m_pParent + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSequence_00935118;
  memset(__s,0,0x49);
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[0] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[0]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  *__s = pCVar2;
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[1] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[1]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  this_00[1].m_pSubTask = pCVar2;
  pp_Var3 = (_func_int **)0x0;
  if (this->m_tasks[2] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[2]->_vptr_CTask[2])();
    pp_Var3 = (_func_int **)(ulong)uVar1;
  }
  this_00[2].super_CTask._vptr_CTask = pp_Var3;
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[3] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[3]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  this_00[2].super_CTask.m_pParent = pCVar2;
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[4] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[4]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  this_00[2].m_pSubTask = pCVar2;
  pp_Var3 = (_func_int **)0x0;
  if (this->m_tasks[5] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[5]->_vptr_CTask[2])();
    pp_Var3 = (_func_int **)(ulong)uVar1;
  }
  this_00[3].super_CTask._vptr_CTask = pp_Var3;
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[6] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[6]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  this_00[3].super_CTask.m_pParent = pCVar2;
  pCVar2 = (CTask *)0x0;
  if (this->m_tasks[7] != (CTask *)0x0) {
    uVar1 = (*this->m_tasks[7]->_vptr_CTask[2])();
    pCVar2 = (CTask *)(ulong)uVar1;
  }
  this_00[3].m_pSubTask = pCVar2;
  *(int *)&this_00[4].super_CTask._vptr_CTask = this->m_iRepeatMode;
  *(int *)&this_00[1].super_CTask._vptr_CTask = this->m_iProgress;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x6fc3d8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6fc3e4` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6fc3e4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fc3e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fc3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6fc3f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fc3f8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fc3f8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fc3f8` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 10 | `0x6fc3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6fc3fc` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6fc3fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fc3fc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fc3fc` | **INT_ADD** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x6fc3fc` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 16 | `0x6fc3fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 17 | `0x6fc400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x1000034b, 8)` | Store value to memory address |
| 18 | `0x6fc400` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x935118, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fc400` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fc400` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fc400` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 22 | `0x6fc404` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 23 | `0x6fc408` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6fc408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fc40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6fc40c` | **CBRANCH** | `` | `(ram, 0x6fc41c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6fc40c` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x6fc410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 29 | `0x6fc410` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fc414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6fc414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6fc418` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x6fc418` | **INT_ZEXT** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6fc418` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 35 | `0x6fc41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x6fc41c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000006b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6fc420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6fc420` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fc420` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6fc424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6fc424` | **CBRANCH** | `` | `(ram, 0x6fc434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6fc424` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x6fc428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 44 | `0x6fc428` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6fc42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6fc42c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6fc430` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6fc430` | **INT_ZEXT** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6fc430` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 50 | `0x6fc434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x6fc434` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000073, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6fc434` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6fc434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6fc438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6fc438` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6fc438` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6fc43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6fc43c` | **CBRANCH** | `` | `(ram, 0x6fc44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6fc43c` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x6fc440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 61 | `0x6fc440` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6fc444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6fc444` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6fc448` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x6fc448` | **INT_ZEXT** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6fc448` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| 67 | `0x6fc44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x6fc44c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000007b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6fc44c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6fc44c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6fc44c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6fc450` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6fc450` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6fc450` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6fc454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6fc454` | **CBRANCH** | `` | `(ram, 0x6fc464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6fc454` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x6fc458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 79 | `0x6fc458` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6fc45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6fc45c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6fc460` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x6fc460` | **INT_ZEXT** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x6fc460` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 85 | `0x6fc464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x6fc464` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000083, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6fc464` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6fc464` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6fc464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6fc468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6fc468` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6fc468` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6fc46c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6fc46c` | **CBRANCH** | `` | `(ram, 0x6fc47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6fc46c` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6fc470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 97 | `0x6fc470` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6fc474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6fc474` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6fc478` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x6fc478` | **INT_ZEXT** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6fc478` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 103 | `0x6fc47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x6fc47c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000008b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6fc47c` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6fc47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6fc480` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6fc480` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6fc480` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6fc484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x6fc484` | **CBRANCH** | `` | `(ram, 0x6fc494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6fc484` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x6fc488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 114 | `0x6fc488` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6fc48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6fc48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6fc490` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x6fc490` | **INT_ZEXT** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x6fc490` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 120 | `0x6fc494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 121 | `0x6fc494` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6fc494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6fc494` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6fc494` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6fc498` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6fc498` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6fc498` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6fc49c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x6fc49c` | **CBRANCH** | `` | `(ram, 0x6fc4ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6fc49c` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x6fc4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 132 | `0x6fc4a0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6fc4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6fc4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6fc4a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x6fc4a8` | **INT_ZEXT** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x6fc4a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 138 | `0x6fc4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x6fc4ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000009b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6fc4ac` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6fc4ac` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6fc4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6fc4b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6fc4b0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6fc4b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6fc4b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6fc4b4` | **CBRANCH** | `` | `(ram, 0x6fc4c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6fc4b4` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 149 | `0x6fc4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 150 | `0x6fc4b8` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6fc4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6fc4bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6fc4c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x6fc4c0` | **INT_ZEXT** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x6fc4c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 156 | `0x6fc4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 157 | `0x6fc4c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a3, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6fc4c4` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6fc4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6fc4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x6fc4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6fc4cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 163 | `0x6fc4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x6fc4d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6fc4d0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6fc4d0` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6fc4d0` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 168 | `0x6fc4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6fc4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6fc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 171 | `0x6fc4d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6fc4d8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6fc4d8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6fc4d8` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 175 | `0x6fc4e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003a3, 8)` | Return from current function |
| 176 | `0x6fc4e8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 611 | 584 |
| this | (register, 0x4000, 8) | ? | — | 568 | 610 | 42 |
| uVar1 | (register, 0x4000, 4) | ? | — | 72 | 344 | 272 |
| uVar1 | (register, 0x4000, 4) | ? | — | 85 | 346 | 261 |
| uVar1 | (register, 0x4000, 4) | ? | — | 98 | 348 | 250 |
| uVar1 | (register, 0x4000, 4) | ? | — | 111 | 350 | 239 |
| uVar1 | (register, 0x4000, 4) | ? | — | 124 | 352 | 228 |
| uVar1 | (register, 0x4000, 4) | ? | — | 137 | 354 | 217 |
| uVar1 | (register, 0x4000, 4) | ? | — | 150 | 356 | 206 |
| uVar1 | (register, 0x4000, 4) | ? | — | 163 | 358 | 195 |
| pp_Var3 | (unique, 0x1000007b, 8) | ? | — | 373 | 552 | 179 |
| pp_Var3 | (unique, 0x10000093, 8) | ? | — | 370 | 555 | 185 |
| pp_Var3 | (register, 0x4000, 8) | ? | — | 100 | 373 | 273 |
| pp_Var3 | (register, 0x4000, 8) | ? | — | 373 | 645 | 272 |
| pp_Var3 | (register, 0x4000, 8) | ? | — | 139 | 370 | 231 |
| pp_Var3 | (register, 0x4000, 8) | ? | — | 370 | 648 | 278 |
| pCVar2 | (unique, 0x1000006b, 8) | ? | — | 375 | 550 | 175 |
| pCVar2 | (unique, 0x10000073, 8) | ? | — | 374 | 551 | 177 |
| pCVar2 | (unique, 0x10000083, 8) | ? | — | 372 | 553 | 181 |
| pCVar2 | (unique, 0x1000008b, 8) | ? | — | 371 | 554 | 183 |
| pCVar2 | (unique, 0x1000009b, 8) | ? | — | 369 | 556 | 187 |
| pCVar2 | (unique, 0x100000a3, 8) | ? | — | 368 | 557 | 189 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 74 | 375 | 301 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 375 | 643 | 268 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 87 | 374 | 287 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 374 | 644 | 270 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 113 | 372 | 259 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 372 | 646 | 274 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 126 | 371 | 245 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 371 | 647 | 276 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 152 | 369 | 217 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 369 | 649 | 280 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 165 | 368 | 203 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 368 | 650 | 282 |
| __s | (unique, 0x23700, 8) | ? | — | 61 | 613 | 552 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSequence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var3 | (register, 0x4000, 8) | 0x6fc44c | STORE@0x6fc44c |
| pp_Var3 | (register, 0x4000, 8) | 0x6fc494 | STORE@0x6fc494 |
| pCVar2 | (register, 0x4000, 8) | 0x6fc41c | STORE@0x6fc41c |
| pCVar2 | (register, 0x4000, 8) | 0x6fc434 | STORE@0x6fc434 |
| pCVar2 | (register, 0x4000, 8) | 0x6fc464 | STORE@0x6fc464 |
| pCVar2 | (register, 0x4000, 8) | 0x6fc47c | STORE@0x6fc47c |
| pCVar2 | (register, 0x4000, 8) | 0x6fc4ac | STORE@0x6fc4ac |
| pCVar2 | (register, 0x4000, 8) | 0x6fc4c4 | STORE@0x6fc4c4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 93

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc3b8 | — |
| block_1 | BlockNode | B1 | 0x6fc410 | — |
| block_2 | BlockNode | B2 | 0x6fc41c | — |
| block_3 | BlockNode | B3 | 0x6fc428 | — |
| block_4 | BlockNode | B4 | 0x6fc434 | — |
| block_5 | BlockNode | B5 | 0x6fc440 | — |
| block_6 | BlockNode | B6 | 0x6fc44c | — |
| block_7 | BlockNode | B7 | 0x6fc458 | — |
| block_8 | BlockNode | B8 | 0x6fc464 | — |
| block_9 | BlockNode | B9 | 0x6fc470 | — |
| block_10 | BlockNode | B10 | 0x6fc47c | — |
| block_11 | BlockNode | B11 | 0x6fc488 | — |
| block_12 | BlockNode | B12 | 0x6fc494 | — |
| block_13 | BlockNode | B13 | 0x6fc4a0 | — |
| block_14 | BlockNode | B14 | 0x6fc4ac | — |
| block_15 | BlockNode | B15 | 0x6fc4b8 | — |
| block_16 | BlockNode | B16 | 0x6fc4c4 | — |
| stmt_0 | StmtNode | call | 0x6fc3d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6fc3d8 | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fc3e4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fc3e4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fc3e4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fc3f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fc3f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fc3f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fc3f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fc3f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6fc3fc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fc3fc | 11 |
| expr_23 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fc3fc | 12 |
| expr_25 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fc3fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fc3fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fc3fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000273, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fc3fc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fc400 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fc400 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x935118, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fc400 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fc400 | 20 |
| expr_41 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fc400 | 21 |
| expr_43 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6fc404 | 22 |
| expr_45 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x49, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6fc408 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fc408 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fc40c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6fc40c | 26 |
| expr_53 | ExprNode | None (ram, 0x6fc41c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fc40c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6fc410 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fc410 | 29 |
| expr_59 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6fc414 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fc414 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6fc418 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fc418 | 33 |
| expr_67 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fc418 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000353, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6fc41c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fc41c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006b, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6fc420 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fc420 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fc420 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fc424 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6fc424 | 41 |
| expr_83 | ExprNode | None (ram, 0x6fc434, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fc424 | 42 |
| expr_85 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6fc428 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fc428 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6fc42c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fc42c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6fc430 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fc430 | 48 |
| expr_97 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fc430 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6fc434 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fc434 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x10000073, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fc434 | 52 |
| expr_105 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fc434 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6fc438 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fc438 | 55 |
| expr_111 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fc438 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fc43c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6fc43c | 58 |
| expr_117 | ExprNode | None (ram, 0x6fc44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fc43c | 59 |
| expr_119 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6fc440 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fc440 | 61 |
| expr_123 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6fc444 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fc444 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6fc448 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fc448 | 65 |
| expr_131 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fc448 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000363, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6fc44c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fc44c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007b, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fc44c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fc44c | 70 |
| expr_141 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fc44c | 71 |
| expr_143 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6fc450 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fc450 | 73 |
| expr_147 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fc450 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fc454 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6fc454 | 76 |
| expr_153 | ExprNode | None (ram, 0x6fc464, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6fc454 | 77 |
| expr_155 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6fc458 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fc458 | 79 |
| expr_159 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6fc45c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6fc45c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6fc460 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fc460 | 83 |
| expr_167 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fc460 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6fc464 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6fc464 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x10000083, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6fc464 | 87 |
| expr_175 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6fc464 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6fc464 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6fc468 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6fc468 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fc468 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6fc46c | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6fc46c | 94 |
| expr_189 | ExprNode | None (ram, 0x6fc47c, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6fc46c | 95 |
| expr_191 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6fc470 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6fc470 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6fc474 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6fc474 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6fc478 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6fc478 | 101 |
| expr_203 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6fc478 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x10000373, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6fc47c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6fc47c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008b, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6fc47c | 105 |
| expr_211 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6fc47c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6fc480 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6fc480 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6fc480 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6fc484 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6fc484 | 111 |
| expr_223 | ExprNode | None (ram, 0x6fc494, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6fc484 | 112 |
| expr_225 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6fc488 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6fc488 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6fc48c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6fc48c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6fc490 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6fc490 | 118 |
| expr_237 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6fc490 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6fc494 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6fc494 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x10000093, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6fc494 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6fc494 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6fc494 | 124 |
| expr_249 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6fc498 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6fc498 | 126 |
| expr_253 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6fc498 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6fc49c | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6fc49c | 129 |
| expr_259 | ExprNode | None (ram, 0x6fc4ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6fc49c | 130 |
| expr_261 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6fc4a0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6fc4a0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6fc4a4 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6fc4a4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6fc4a8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6fc4a8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6fc4a8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x10000383, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6fc4ac | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6fc4ac | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009b, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6fc4ac | 140 |
| expr_281 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6fc4ac | 141 |
| expr_283 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6fc4ac | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6fc4b0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6fc4b0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6fc4b0 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6fc4b4 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6fc4b4 | 147 |
| expr_295 | ExprNode | None (ram, 0x6fc4c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6fc4b4 | 148 |
| expr_297 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6fc4b8 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6fc4b8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6fc4bc | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6fc4bc | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6fc4c0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6fc4c0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6fc4c0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6fc4c4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6fc4c4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a3, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6fc4c4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6fc4c4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6fc4c8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6fc4c8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6fc4cc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | store | 0x6fc4d0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6fc4d0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6fc4d0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000243, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6fc4d0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6fc4d0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000323, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6fc4d4 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6fc4d4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6fc4d8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6fc4d8 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6fc4d8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6fc4d8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6fc4d8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_350 | StmtNode | return | 0x6fc4e8 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (unique, 0x100003a3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6fc4e8 | 176 |
| expr_353 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc3d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x6fc3d8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6fc3e4 | (unique, 0x100000b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fc3e4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fc3e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6fc3f8 | *((unique, 0x10000333, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4) | exact |
| 6 | 0x6fc3f8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6fc3f8 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fc3f8 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fc3f8 | (unique, 0x10000333, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000026b, 8) | inferred |
| 10 | 0x6fc3fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x6fc3fc | (unique, 0x100000db, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6fc3fc | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fc3fc | (unique, 0x10000273, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x10000273, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6fc3fc | (unique, 0x10000343, 8) = (unique, 0x1000033b, 8) + (const, 0x4, 8) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x4, 8) | exact |
| 15 | 0x6fc3fc | (unique, 0x1000033b, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000273, 8) | inferred |
| 16 | 0x6fc3fc | (unique, 0xc000, 8) = cast((unique, 0x10000343, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8) | inferred |
| 17 | 0x6fc400 | *((unique, 0x10000283, 8)) = (unique, 0x1000034b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x1000034b, 8) | exact |
| 18 | 0x6fc400 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x935118, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x935118, 8) | inferred |
| 19 | 0x6fc400 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fc400 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fc400 | (unique, 0x1000034b, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100000ab, 8) | inferred |
| 22 | 0x6fc404 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x49, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 23 | 0x6fc408 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6fc408 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6fc40c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fc40c | if ((unique, 0x31600, 1)) goto (ram, 0x6fc41c, 1) |  | (ram, 0x6fc41c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6fc40c | (unique, 0x1000006b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x6fc410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 29 | 0x6fc410 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fc414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6fc414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6fc418 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x6fc418 | (unique, 0x10000353, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000353, 8) | (register, 0x4000, 4) | inferred |
| 34 | 0x6fc418 | (register, 0x4000, 8) = cast((unique, 0x10000353, 8)) | (register, 0x4000, 8) | (unique, 0x10000353, 8) | inferred |
| 35 | 0x6fc41c | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 36 | 0x6fc41c | (register, 0x4000, 8) = phi((unique, 0x1000006b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000006b, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6fc420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6fc420 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6fc420 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6fc424 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6fc424 | if ((unique, 0x31600, 1)) goto (ram, 0x6fc434, 1) |  | (ram, 0x6fc434, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6fc424 | (unique, 0x10000073, 8) = copy((const, 0x0, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x6fc428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 44 | 0x6fc428 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6fc42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6fc42c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6fc430 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 48 | 0x6fc430 | (unique, 0x1000035b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000035b, 8) | (register, 0x4000, 4) | inferred |
| 49 | 0x6fc430 | (register, 0x4000, 8) = cast((unique, 0x1000035b, 8)) | (register, 0x4000, 8) | (unique, 0x1000035b, 8) | inferred |
| 50 | 0x6fc434 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x6fc434 | (register, 0x4000, 8) = phi((unique, 0x10000073, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000073, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x6fc434 | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6fc434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6fc438 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6fc438 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6fc438 | (unique, 0xc200, 8) = ptradd((unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6fc43c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6fc43c | if ((unique, 0x31600, 1)) goto (ram, 0x6fc44c, 1) |  | (ram, 0x6fc44c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6fc43c | (unique, 0x1000007b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x6fc440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 61 | 0x6fc440 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6fc444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6fc444 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6fc448 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 65 | 0x6fc448 | (unique, 0x10000363, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000363, 8) | (register, 0x4000, 4) | inferred |
| 66 | 0x6fc448 | (register, 0x4000, 8) = cast((unique, 0x10000363, 8)) | (register, 0x4000, 8) | (unique, 0x10000363, 8) | inferred |
| 67 | 0x6fc44c | *((unique, 0x100002b3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (register, 0x4000, 8) | exact |
| 68 | 0x6fc44c | (register, 0x4000, 8) = phi((unique, 0x1000007b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000007b, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6fc44c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6fc44c | (unique, 0x10000153, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6fc44c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6fc450 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6fc450 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x6fc450 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6fc454 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6fc454 | if ((unique, 0x31600, 1)) goto (ram, 0x6fc464, 1) |  | (ram, 0x6fc464, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6fc454 | (unique, 0x10000083, 8) = copy((const, 0x0, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x6fc458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 79 | 0x6fc458 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6fc45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6fc45c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6fc460 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 83 | 0x6fc460 | (unique, 0x1000036b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000036b, 8) | (register, 0x4000, 4) | inferred |
| 84 | 0x6fc460 | (register, 0x4000, 8) = cast((unique, 0x1000036b, 8)) | (register, 0x4000, 8) | (unique, 0x1000036b, 8) | inferred |
| 85 | 0x6fc464 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 86 | 0x6fc464 | (register, 0x4000, 8) = phi((unique, 0x10000083, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000083, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6fc464 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 88 | 0x6fc464 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6fc464 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6fc468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6fc468 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6fc468 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6fc46c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6fc46c | if ((unique, 0x31600, 1)) goto (ram, 0x6fc47c, 1) |  | (ram, 0x6fc47c, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x6fc46c | (unique, 0x1000008b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x6fc470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 97 | 0x6fc470 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6fc474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6fc474 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6fc478 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 101 | 0x6fc478 | (unique, 0x10000373, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000373, 8) | (register, 0x4000, 4) | inferred |
| 102 | 0x6fc478 | (register, 0x4000, 8) = cast((unique, 0x10000373, 8)) | (register, 0x4000, 8) | (unique, 0x10000373, 8) | inferred |
| 103 | 0x6fc47c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 104 | 0x6fc47c | (register, 0x4000, 8) = phi((unique, 0x1000008b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000008b, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x6fc47c | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6fc47c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6fc480 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6fc480 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x6fc480 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b3, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6fc484 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6fc484 | if ((unique, 0x31600, 1)) goto (ram, 0x6fc494, 1) |  | (ram, 0x6fc494, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x6fc484 | (unique, 0x10000093, 8) = copy((const, 0x0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x6fc488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 114 | 0x6fc488 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6fc48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6fc48c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6fc490 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 118 | 0x6fc490 | (unique, 0x1000037b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000037b, 8) | (register, 0x4000, 4) | inferred |
| 119 | 0x6fc490 | (register, 0x4000, 8) = cast((unique, 0x1000037b, 8)) | (register, 0x4000, 8) | (unique, 0x1000037b, 8) | inferred |
| 120 | 0x6fc494 | *((unique, 0x100002f3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (register, 0x4000, 8) | exact |
| 121 | 0x6fc494 | (register, 0x4000, 8) = phi((unique, 0x10000093, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x6fc494 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6fc494 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6fc494 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6fc498 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6fc498 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6fc498 | (unique, 0xc200, 8) = ptradd((unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6fc49c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6fc49c | if ((unique, 0x31600, 1)) goto (ram, 0x6fc4ac, 1) |  | (ram, 0x6fc4ac, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x6fc49c | (unique, 0x1000009b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x6fc4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 132 | 0x6fc4a0 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6fc4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6fc4a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6fc4a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 136 | 0x6fc4a8 | (unique, 0x10000383, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000383, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x6fc4a8 | (register, 0x4000, 8) = cast((unique, 0x10000383, 8)) | (register, 0x4000, 8) | (unique, 0x10000383, 8) | inferred |
| 138 | 0x6fc4ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x6fc4ac | (register, 0x4000, 8) = phi((unique, 0x1000009b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000009b, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x6fc4ac | (unique, 0x100001f3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6fc4ac | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6fc4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6fc4b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6fc4b0 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6fc4b0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020b, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6fc4b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6fc4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6fc4c4, 1) |  | (ram, 0x6fc4c4, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6fc4b4 | (unique, 0x100000a3, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8) | inferred |
| 149 | 0x6fc4b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 150 | 0x6fc4b8 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6fc4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6fc4bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6fc4c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 154 | 0x6fc4c0 | (unique, 0x1000038b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000038b, 8) | (register, 0x4000, 4) | inferred |
| 155 | 0x6fc4c0 | (register, 0x4000, 8) = cast((unique, 0x1000038b, 8)) | (register, 0x4000, 8) | (unique, 0x1000038b, 8) | inferred |
| 156 | 0x6fc4c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 157 | 0x6fc4c4 | (register, 0x4000, 8) = phi((unique, 0x100000a3, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000a3, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x6fc4c4 | (unique, 0x10000223, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6fc4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x10, 8) | inferred |
| 160 | 0x6fc4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x6fc4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 162 | 0x6fc4cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x6fc4d0 | *((unique, 0x10000393, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x6fc4d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6fc4d0 | (unique, 0x10000243, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6fc4d0 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6fc4d0 | (unique, 0x10000393, 8) = cast((unique, 0x10000323, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000323, 8) | inferred |
| 168 | 0x6fc4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6fc4d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 170 | 0x6fc4d8 | *((unique, 0x1000039b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x48f00, 4) | exact |
| 171 | 0x6fc4d8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6fc4d8 | (unique, 0x1000025b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6fc4d8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6fc4d8 | (unique, 0x1000039b, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000032b, 8) | inferred |
| 175 | 0x6fc4e8 | return (unique, 0x100003a3, 8) |  | (const, 0x0, 8), (unique, 0x100003a3, 8) | inferred |
| 176 | 0x6fc4e8 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc3b8\n0x6fc40c"]
    BB1["Block 1\n0x6fc410\n0x6fc418"]
    BB2["Block 2\n0x6fc41c\n0x6fc424"]
    BB3["Block 3\n0x6fc428\n0x6fc430"]
    BB4["Block 4\n0x6fc434\n0x6fc43c"]
    BB5["Block 5\n0x6fc440\n0x6fc448"]
    BB6["Block 6\n0x6fc44c\n0x6fc454"]
    BB7["Block 7\n0x6fc458\n0x6fc460"]
    BB8["Block 8\n0x6fc464\n0x6fc46c"]
    BB9["Block 9\n0x6fc470\n0x6fc478"]
    BB10["Block 10\n0x6fc47c\n0x6fc484"]
    BB11["Block 11\n0x6fc488\n0x6fc490"]
    BB12["Block 12\n0x6fc494\n0x6fc49c"]
    BB13["Block 13\n0x6fc4a0\n0x6fc4a8"]
    BB14["Block 14\n0x6fc4ac\n0x6fc4b4"]
    BB15["Block 15\n0x6fc4b8\n0x6fc4c0"]
    BB16["Block 16\n0x6fc4c4\n0x6fc4e8"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc3b8 | 0x6fc40c | 0 | 2 |
| 1 | 0x6fc410 | 0x6fc418 | 1 | 1 |
| 2 | 0x6fc41c | 0x6fc424 | 2 | 2 |
| 3 | 0x6fc428 | 0x6fc430 | 1 | 1 |
| 4 | 0x6fc434 | 0x6fc43c | 2 | 2 |
| 5 | 0x6fc440 | 0x6fc448 | 1 | 1 |
| 6 | 0x6fc44c | 0x6fc454 | 2 | 2 |
| 7 | 0x6fc458 | 0x6fc460 | 1 | 1 |
| 8 | 0x6fc464 | 0x6fc46c | 2 | 2 |
| 9 | 0x6fc470 | 0x6fc478 | 1 | 1 |
| 10 | 0x6fc47c | 0x6fc484 | 2 | 2 |
| 11 | 0x6fc488 | 0x6fc490 | 1 | 1 |
| 12 | 0x6fc494 | 0x6fc49c | 2 | 2 |
| 13 | 0x6fc4a0 | 0x6fc4a8 | 1 | 1 |
| 14 | 0x6fc4ac | 0x6fc4b4 | 2 | 2 |
| 15 | 0x6fc4b8 | 0x6fc4c0 | 1 | 1 |
| 16 | 0x6fc4c4 | 0x6fc4e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc3b8\n0x6fc40f"]
    BB1["Block 1\n0x6fc410\n0x6fc41b"]
    BB2["Block 2\n0x6fc41c\n0x6fc427"]
    BB3["Block 3\n0x6fc428\n0x6fc433"]
    BB4["Block 4\n0x6fc434\n0x6fc43f"]
    BB5["Block 5\n0x6fc440\n0x6fc44b"]
    BB6["Block 6\n0x6fc44c\n0x6fc457"]
    BB7["Block 7\n0x6fc458\n0x6fc463"]
    BB8["Block 8\n0x6fc464\n0x6fc46f"]
    BB9["Block 9\n0x6fc470\n0x6fc47b"]
    BB10["Block 10\n0x6fc47c\n0x6fc487"]
    BB11["Block 11\n0x6fc488\n0x6fc493"]
    BB12["Block 12\n0x6fc494\n0x6fc49f"]
    BB13["Block 13\n0x6fc4a0\n0x6fc4ab"]
    BB14["Block 14\n0x6fc4ac\n0x6fc4b7"]
    BB15["Block 15\n0x6fc4b8\n0x6fc4c3"]
    BB16["Block 16\n0x6fc4c4\n0x6fc4eb"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc3b8 | 0x6fc40f | 22 |
| 1 | 0x6fc410 | 0x6fc41b | 3 |
| 2 | 0x6fc41c | 0x6fc427 | 3 |
| 3 | 0x6fc428 | 0x6fc433 | 3 |
| 4 | 0x6fc434 | 0x6fc43f | 3 |
| 5 | 0x6fc440 | 0x6fc44b | 3 |
| 6 | 0x6fc44c | 0x6fc457 | 3 |
| 7 | 0x6fc458 | 0x6fc463 | 3 |
| 8 | 0x6fc464 | 0x6fc46f | 3 |
| 9 | 0x6fc470 | 0x6fc47b | 3 |
| 10 | 0x6fc47c | 0x6fc487 | 3 |
| 11 | 0x6fc488 | 0x6fc493 | 3 |
| 12 | 0x6fc494 | 0x6fc49f | 3 |
| 13 | 0x6fc4a0 | 0x6fc4ab | 3 |
| 14 | 0x6fc4ac | 0x6fc4b7 | 3 |
| 15 | 0x6fc4b8 | 0x6fc4c3 | 3 |
| 16 | 0x6fc4c4 | 0x6fc4eb | 10 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002b3, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003a3 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    memset_callee["memset"]
    Clone -->|"call"| memset_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
    None_callee[""]
    Clone --->|"indirect"| None_callee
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fc3d0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fc3d8` | No | Yes | CTaskComplex |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6fc404` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc418` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc430` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc448` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc460` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc478` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc490` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc4a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fc4c0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8803d0` | — | — | INDIRECTION | No | Yes |
| `0x8f0928` | — | — | DATA | No | Yes |
| `0x935128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSequence::Clone | CTaskComplexSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
