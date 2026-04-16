# Function: `ReportAllTasksFinished`

> **Qualified Name:** `CPedGroupIntelligence::ReportAllTasksFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adc84` |
| **Signature** | `void ReportAllTasksFinished(CPedGroupIntelligence * this, CPedTaskPair * pPedTaskPairs)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6adc84` .. `0x6add5f` |

## Function Metadata

**Comment:**

PedGroup.cpp:1288
DWARF DIE: db1391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportAllTasksFinished(CPedGroupIntelligence * this, CPedTaskPair * pPedTaskPairs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6adc84
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ReportAllTasksFinished(CPedGroupIntelligence * this, CPedTaskPair * pPedTaskPairs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1288
   DWARF DIE: db1391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportAllTasksFinished(CPedGroupIntelligence * this, CPedTaskPair
   * pPedTaskPairs) */

void __thiscall
CPedGroupIntelligence::ReportAllTasksFinished
          (CPedGroupIntelligence *this,CPedTaskPair *pPedTaskPairs)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (pPedTaskPairs->m_pTask != (CTask *)0x0) {
    (*pPedTaskPairs->m_pTask->_vptr_CTask[1])();
    pPedTaskPairs->m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[1].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[1].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[1].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[2].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[2].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[2].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[3].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[3].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[3].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[4].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[4].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[4].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[5].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[5].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[5].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[6].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[6].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[6].m_pTask = (CTask *)0x0;
  }
  if (pPedTaskPairs[7].m_pTask != (CTask *)0x0) {
    (*(pPedTaskPairs[7].m_pTask)->_vptr_CTask[1])();
    pPedTaskPairs[7].m_pTask = (CTask *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6adc94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6adc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6adc98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6adc98` | **CBRANCH** | `` | `(ram, 0x6adcac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6adc9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 5 | `0x6adc9c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6adca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6adca0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6adca4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6adca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6adca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6adcac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6adcac` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6adcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6adcb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6adcb0` | **CBRANCH** | `` | `(ram, 0x6adcc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6adcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 17 | `0x6adcb4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6adcb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6adcb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6adcbc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6adcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6adcc0` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6adcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6adcc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6adcc4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6adcc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6adcc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6adcc8` | **CBRANCH** | `` | `(ram, 0x6adcdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6adccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 30 | `0x6adccc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6adcd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6adcd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6adcd4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6adcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6adcd8` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6adcd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6adcdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6adcdc` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6adcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6adce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6adce0` | **CBRANCH** | `` | `(ram, 0x6adcf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6adce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 43 | `0x6adce4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6adce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6adce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6adcec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x6adcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6adcf0` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6adcf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6adcf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6adcf4` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6adcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6adcf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6adcf8` | **CBRANCH** | `` | `(ram, 0x6add0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6adcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 56 | `0x6adcfc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6add00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6add00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6add04` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x6add08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x6add08` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6add08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6add0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6add0c` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6add0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6add10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6add10` | **CBRANCH** | `` | `(ram, 0x6add24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6add14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 69 | `0x6add14` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6add18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6add18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6add1c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x6add20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x6add20` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6add20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6add24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6add24` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6add24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6add28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6add28` | **CBRANCH** | `` | `(ram, 0x6add3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6add2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 82 | `0x6add2c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6add30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6add30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6add34` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x6add38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x6add38` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6add38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6add3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6add3c` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6add3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6add40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6add40` | **CBRANCH** | `` | `(ram, 0x6add54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6add44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 95 | `0x6add44` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6add48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6add48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6add4c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x6add50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x6add50` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6add50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6add5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPedTaskPairs | (register, 0x4008, 8) | ? | — | 404 | 440 | 36 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedTaskPairs | CPedTaskPair * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6adc84 | — |
| block_1 | BlockNode | B1 | 0x6adc9c | — |
| block_2 | BlockNode | B2 | 0x6adcac | — |
| block_3 | BlockNode | B3 | 0x6adcb4 | — |
| block_4 | BlockNode | B4 | 0x6adcc4 | — |
| block_5 | BlockNode | B5 | 0x6adccc | — |
| block_6 | BlockNode | B6 | 0x6adcdc | — |
| block_7 | BlockNode | B7 | 0x6adce4 | — |
| block_8 | BlockNode | B8 | 0x6adcf4 | — |
| block_9 | BlockNode | B9 | 0x6adcfc | — |
| block_10 | BlockNode | B10 | 0x6add0c | — |
| block_11 | BlockNode | B11 | 0x6add14 | — |
| block_12 | BlockNode | B12 | 0x6add24 | — |
| block_13 | BlockNode | B13 | 0x6add2c | — |
| block_14 | BlockNode | B14 | 0x6add3c | — |
| block_15 | BlockNode | B15 | 0x6add44 | — |
| block_16 | BlockNode | B16 | 0x6add54 | — |
| stmt_0 | StmtNode | load | 0x6adc94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6adc94 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6adc98 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6adc98 | 3 |
| expr_7 | ExprNode | None (ram, 0x6adcac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6adc9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6adc9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6adca0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6adca0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6adca4 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6adca8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6adca8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6adcac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6adcac | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6adcac | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6adcb0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6adcb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6adcc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6adcb4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6adcb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6adcb8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6adcb8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6adcbc | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6adcc0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6adcc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6adcc0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6adcc4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6adcc4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6adcc4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6adcc8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6adcc8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6adcdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6adccc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6adccc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6adcd0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6adcd0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6adcd4 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6adcd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6adcd8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6adcd8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6adcdc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6adcdc | 38 |
| expr_77 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6adcdc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6adce0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6adce0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6adcf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6adce4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6adce4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6adce8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6adce8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6adcec | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6adcf0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6adcf0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6adcf0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6adcf4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6adcf4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6adcf4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6adcf8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6adcf8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6add0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6adcfc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6adcfc | 56 |
| expr_113 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6add00 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6add00 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6add04 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6add08 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6add08 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6add08 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6add0c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6add0c | 64 |
| expr_129 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6add0c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6add10 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6add10 | 67 |
| expr_135 | ExprNode | None (ram, 0x6add24, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6add14 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6add14 | 69 |
| expr_139 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6add18 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6add18 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6add1c | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6add20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6add20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6add20 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6add24 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6add24 | 77 |
| expr_155 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6add24 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6add28 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6add28 | 80 |
| expr_161 | ExprNode | None (ram, 0x6add3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6add2c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6add2c | 82 |
| expr_165 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6add30 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6add30 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6add34 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6add38 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6add38 | 87 |
| expr_175 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6add38 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6add3c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6add3c | 90 |
| expr_181 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6add3c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6add40 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6add40 | 93 |
| expr_187 | ExprNode | None (ram, 0x6add54, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6add44 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6add44 | 95 |
| expr_191 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6add48 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6add48 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6add4c | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6add50 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6add50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6add50 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6add5c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6adc94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6adc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6adc98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6adc98 | if ((unique, 0x31600, 1)) goto (ram, 0x6adcac, 1) |  | (ram, 0x6adcac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6adc9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 5 | 0x6adc9c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6adca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6adca0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6adca4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x6adca8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x6adca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6adcac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6adcac | (unique, 0x10000068, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6adcac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6adcb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6adcb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6adcc4, 1) |  | (ram, 0x6adcc4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6adcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 17 | 0x6adcb4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6adcb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6adcb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6adcbc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x6adcc0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x6adcc0 | (unique, 0x10000080, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6adcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6adcc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6adcc4 | (unique, 0x10000090, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6adcc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6adcc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6adcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6adcdc, 1) |  | (ram, 0x6adcdc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6adccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 30 | 0x6adccc | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6adcd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6adcd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6adcd4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x6adcd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x6adcd8 | (unique, 0x100000a8, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6adcd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6adcdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6adcdc | (unique, 0x100000b8, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6adcdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6adce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6adce0 | if ((unique, 0x31600, 1)) goto (ram, 0x6adcf4, 1) |  | (ram, 0x6adcf4, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6adce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 43 | 0x6adce4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6adce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6adce8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6adcec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 47 | 0x6adcf0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x6adcf0 | (unique, 0x100000d0, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6adcf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6adcf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6adcf4 | (unique, 0x100000e0, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6adcf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6adcf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6adcf8 | if ((unique, 0x31600, 1)) goto (ram, 0x6add0c, 1) |  | (ram, 0x6add0c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6adcfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 56 | 0x6adcfc | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6add00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6add00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6add04 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x6add08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 61 | 0x6add08 | (unique, 0x100000f8, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6add08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6add0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6add0c | (unique, 0x10000108, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 65 | 0x6add0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6add10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6add10 | if ((unique, 0x31600, 1)) goto (ram, 0x6add24, 1) |  | (ram, 0x6add24, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6add14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 69 | 0x6add14 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6add18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6add18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6add1c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 73 | 0x6add20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 74 | 0x6add20 | (unique, 0x10000120, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6add20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6add24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6add24 | (unique, 0x10000130, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 78 | 0x6add24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6add28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6add28 | if ((unique, 0x31600, 1)) goto (ram, 0x6add3c, 1) |  | (ram, 0x6add3c, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x6add2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 82 | 0x6add2c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6add30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6add30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6add34 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 86 | 0x6add38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 87 | 0x6add38 | (unique, 0x10000148, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6add38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6add3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6add3c | (unique, 0x10000158, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6add3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6add40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6add40 | if ((unique, 0x31600, 1)) goto (ram, 0x6add54, 1) |  | (ram, 0x6add54, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6add44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 95 | 0x6add44 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6add48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6add48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6add4c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 99 | 0x6add50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 100 | 0x6add50 | (unique, 0x10000170, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6add50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6add5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6adc84\n0x6adc98"]
    BB1["Block 1\n0x6adc9c\n0x6adca8"]
    BB2["Block 2\n0x6adcac\n0x6adcb0"]
    BB3["Block 3\n0x6adcb4\n0x6adcc0"]
    BB4["Block 4\n0x6adcc4\n0x6adcc8"]
    BB5["Block 5\n0x6adccc\n0x6adcd8"]
    BB6["Block 6\n0x6adcdc\n0x6adce0"]
    BB7["Block 7\n0x6adce4\n0x6adcf0"]
    BB8["Block 8\n0x6adcf4\n0x6adcf8"]
    BB9["Block 9\n0x6adcfc\n0x6add08"]
    BB10["Block 10\n0x6add0c\n0x6add10"]
    BB11["Block 11\n0x6add14\n0x6add20"]
    BB12["Block 12\n0x6add24\n0x6add28"]
    BB13["Block 13\n0x6add2c\n0x6add38"]
    BB14["Block 14\n0x6add3c\n0x6add40"]
    BB15["Block 15\n0x6add44\n0x6add50"]
    BB16["Block 16\n0x6add54\n0x6add5c"]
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
| 0 | 0x6adc84 | 0x6adc98 | 0 | 2 |
| 1 | 0x6adc9c | 0x6adca8 | 1 | 1 |
| 2 | 0x6adcac | 0x6adcb0 | 2 | 2 |
| 3 | 0x6adcb4 | 0x6adcc0 | 1 | 1 |
| 4 | 0x6adcc4 | 0x6adcc8 | 2 | 2 |
| 5 | 0x6adccc | 0x6adcd8 | 1 | 1 |
| 6 | 0x6adcdc | 0x6adce0 | 2 | 2 |
| 7 | 0x6adce4 | 0x6adcf0 | 1 | 1 |
| 8 | 0x6adcf4 | 0x6adcf8 | 2 | 2 |
| 9 | 0x6adcfc | 0x6add08 | 1 | 1 |
| 10 | 0x6add0c | 0x6add10 | 2 | 2 |
| 11 | 0x6add14 | 0x6add20 | 1 | 1 |
| 12 | 0x6add24 | 0x6add28 | 2 | 2 |
| 13 | 0x6add2c | 0x6add38 | 1 | 1 |
| 14 | 0x6add3c | 0x6add40 | 2 | 2 |
| 15 | 0x6add44 | 0x6add50 | 1 | 1 |
| 16 | 0x6add54 | 0x6add5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6adc84\n0x6adc9b"]
    BB1["Block 1\n0x6adc9c\n0x6adcab"]
    BB2["Block 2\n0x6adcac\n0x6adcb3"]
    BB3["Block 3\n0x6adcb4\n0x6adcc3"]
    BB4["Block 4\n0x6adcc4\n0x6adccb"]
    BB5["Block 5\n0x6adccc\n0x6adcdb"]
    BB6["Block 6\n0x6adcdc\n0x6adce3"]
    BB7["Block 7\n0x6adce4\n0x6adcf3"]
    BB8["Block 8\n0x6adcf4\n0x6adcfb"]
    BB9["Block 9\n0x6adcfc\n0x6add0b"]
    BB10["Block 10\n0x6add0c\n0x6add13"]
    BB11["Block 11\n0x6add14\n0x6add23"]
    BB12["Block 12\n0x6add24\n0x6add2b"]
    BB13["Block 13\n0x6add2c\n0x6add3b"]
    BB14["Block 14\n0x6add3c\n0x6add43"]
    BB15["Block 15\n0x6add44\n0x6add53"]
    BB16["Block 16\n0x6add54\n0x6add5f"]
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
| 0 | 0x6adc84 | 0x6adc9b | 6 |
| 1 | 0x6adc9c | 0x6adcab | 4 |
| 2 | 0x6adcac | 0x6adcb3 | 2 |
| 3 | 0x6adcb4 | 0x6adcc3 | 4 |
| 4 | 0x6adcc4 | 0x6adccb | 2 |
| 5 | 0x6adccc | 0x6adcdb | 4 |
| 6 | 0x6adcdc | 0x6adce3 | 2 |
| 7 | 0x6adce4 | 0x6adcf3 | 4 |
| 8 | 0x6adcf4 | 0x6adcfb | 2 |
| 9 | 0x6adcfc | 0x6add0b | 4 |
| 10 | 0x6add0c | 0x6add13 | 2 |
| 11 | 0x6add14 | 0x6add23 | 4 |
| 12 | 0x6add24 | 0x6add2b | 2 |
| 13 | 0x6add2c | 0x6add3b | 4 |
| 14 | 0x6add3c | 0x6add43 | 2 |
| 15 | 0x6add44 | 0x6add53 | 4 |
| 16 | 0x6add54 | 0x6add5f | 3 |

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
| parameter | pPedTaskPairs | CPedTaskPair * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    ReportAllTasksFinished["ReportAllTasksFinished"]
    ReportAllBarScriptTasksFinished_caller["ReportAllBarScriptTasksFinished"]
    ReportAllBarScriptTasksFinished_caller --> ReportAllTasksFinished
    ReportAllTasksFinished_caller["ReportAllTasksFinished"]
    ReportAllTasksFinished_caller --> ReportAllTasksFinished
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
    None_callee[""]
    ReportAllTasksFinished --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportAllBarScriptTasksFinished` | `CPedGroupIntelligence` | `0x6add60` |
| `ReportAllTasksFinished` | `CPedGroupIntelligence` | `0x6adc54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adca4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adcbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adcd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6adcec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6add04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6add1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6add34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6add4c` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d570` | — | — | INDIRECTION | No | Yes |
| `0x8e4b58` | — | — | DATA | No | Yes |
| `0x6adc68` | CPedGroupIntelligence::ReportAllTasksFinished | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adc70` | CPedGroupIntelligence::ReportAllTasksFinished | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6add74` | CPedGroupIntelligence::ReportAllBarScriptTasksFinished | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adc80` | CPedGroupIntelligence::ReportAllTasksFinished | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6add84` | CPedGroupIntelligence::ReportAllBarScriptTasksFinished | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ReportAllTasksFinished | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

