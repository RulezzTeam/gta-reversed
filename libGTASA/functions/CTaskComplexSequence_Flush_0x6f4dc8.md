# Function: `Flush`

> **Qualified Name:** `CTaskComplexSequence::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4dc8` |
| **Signature** | `void Flush(CTaskComplexSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x6f4dc8` .. `0x6f4eab` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3606
DWARF DIE: ede28a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CTaskComplexSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4dc8
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void Flush(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.cpp:3606
   DWARF DIE: ede28a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CTaskComplexSequence * this) */

void __thiscall CTaskComplexSequence::Flush(CTaskComplexSequence *this)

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
  this->m_tasks[4] = (CTask *)0x0;
  if (this->m_tasks[5] != (CTask *)0x0) {
    (*this->m_tasks[5]->_vptr_CTask[1])();
  }
  this->m_tasks[5] = (CTask *)0x0;
  if (this->m_tasks[6] != (CTask *)0x0) {
    (*this->m_tasks[6]->_vptr_CTask[1])();
  }
  pCVar1 = this->m_tasks[7];
  this->m_tasks[6] = (CTask *)0x0;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  this->m_iProgress = 0;
  this->m_tasks[7] = (CTask *)0x0;
  this->m_iRepeatMode = 0;
  this->m_iRepeatProgress = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4dd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f4dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f4ddc` | **CBRANCH** | `` | `(ram, 0x6f4dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f4de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 5 | `0x6f4de0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f4de4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f4de8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6f4dec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6f4dec` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f4dec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f4df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6f4df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f4df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f4df4` | **CBRANCH** | `` | `(ram, 0x6f4e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f4df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 17 | `0x6f4df8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f4dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f4dfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f4e00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6f4e04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f4e04` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f4e04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f4e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x6f4e08` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f4e08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f4e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6f4e0c` | **CBRANCH** | `` | `(ram, 0x6f4e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f4e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 30 | `0x6f4e10` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f4e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6f4e14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f4e18` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6f4e1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f4e1c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f4e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6f4e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6f4e20` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f4e20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f4e24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6f4e24` | **CBRANCH** | `` | `(ram, 0x6f4e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6f4e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 43 | `0x6f4e28` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f4e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6f4e2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6f4e30` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x6f4e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6f4e34` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f4e34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6f4e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x6f4e38` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f4e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f4e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6f4e3c` | **CBRANCH** | `` | `(ram, 0x6f4e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6f4e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 56 | `0x6f4e40` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f4e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f4e44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f4e48` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x6f4e4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6f4e4c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f4e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6f4e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x6f4e50` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f4e50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6f4e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6f4e54` | **CBRANCH** | `` | `(ram, 0x6f4e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6f4e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 69 | `0x6f4e58` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f4e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6f4e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6f4e60` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x6f4e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6f4e64` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f4e64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f4e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x6f4e68` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f4e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6f4e6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6f4e6c` | **CBRANCH** | `` | `(ram, 0x6f4e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6f4e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 82 | `0x6f4e70` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f4e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6f4e74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f4e78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x6f4e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 87 | `0x6f4e80` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f4e80` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6f4e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x6f4e84` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f4e84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6f4e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6f4e88` | **CBRANCH** | `` | `(ram, 0x6f4e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6f4e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 95 | `0x6f4e8c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f4e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6f4e90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6f4e94` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x6f4e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x6f4e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f4e9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6f4e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x6f4e9c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f4e9c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f4e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x6f4ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 418 | 386 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 117 | 448 | 331 |
| this | (register, 0x4000, 8) | ? | — | 413 | 473 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 24

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4dc8 | — |
| block_1 | BlockNode | B1 | 0x6f4de0 | — |
| block_2 | BlockNode | B2 | 0x6f4dec | — |
| block_3 | BlockNode | B3 | 0x6f4df8 | — |
| block_4 | BlockNode | B4 | 0x6f4e04 | — |
| block_5 | BlockNode | B5 | 0x6f4e10 | — |
| block_6 | BlockNode | B6 | 0x6f4e1c | — |
| block_7 | BlockNode | B7 | 0x6f4e28 | — |
| block_8 | BlockNode | B8 | 0x6f4e34 | — |
| block_9 | BlockNode | B9 | 0x6f4e40 | — |
| block_10 | BlockNode | B10 | 0x6f4e4c | — |
| block_11 | BlockNode | B11 | 0x6f4e58 | — |
| block_12 | BlockNode | B12 | 0x6f4e64 | — |
| block_13 | BlockNode | B13 | 0x6f4e70 | — |
| block_14 | BlockNode | B14 | 0x6f4e7c | — |
| block_15 | BlockNode | B15 | 0x6f4e8c | — |
| block_16 | BlockNode | B16 | 0x6f4e98 | — |
| stmt_0 | StmtNode | load | 0x6f4dd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4dd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4ddc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f4ddc | 3 |
| expr_7 | ExprNode | None (ram, 0x6f4dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f4de0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4de0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f4de4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4de4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6f4de8 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f4dec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4dec | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4dec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6f4df0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4df0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4df4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f4df4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f4e04, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6f4df8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f4df8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f4dfc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4dfc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f4e00 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f4e04 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4e04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f4e04 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6f4e08 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4e08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4e08 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4e0c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6f4e0c | 28 |
| expr_57 | ExprNode | None (ram, 0x6f4e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f4e10 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f4e10 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f4e14 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4e14 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6f4e18 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6f4e1c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f4e1c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4e1c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f4e20 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4e20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4e20 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4e24 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6f4e24 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f4e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6f4e28 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f4e28 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6f4e2c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f4e2c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6f4e30 | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f4e34 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f4e34 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f4e34 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f4e38 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f4e38 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f4e38 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f4e3c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6f4e3c | 54 |
| expr_109 | ExprNode | None (ram, 0x6f4e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6f4e40 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f4e40 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6f4e44 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f4e44 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6f4e48 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6f4e4c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f4e4c | 61 |
| expr_123 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f4e4c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6f4e50 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f4e50 | 64 |
| expr_129 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f4e50 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f4e54 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6f4e54 | 67 |
| expr_135 | ExprNode | None (ram, 0x6f4e64, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6f4e58 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f4e58 | 69 |
| expr_139 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6f4e5c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f4e5c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6f4e60 | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6f4e64 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f4e64 | 74 |
| expr_149 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f4e64 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6f4e68 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f4e68 | 77 |
| expr_155 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f4e68 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f4e6c | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6f4e6c | 80 |
| expr_161 | ExprNode | None (ram, 0x6f4e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6f4e70 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f4e70 | 82 |
| expr_165 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6f4e74 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f4e74 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6f4e78 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6f4e80 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f4e80 | 87 |
| expr_175 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f4e80 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6f4e84 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f4e84 | 90 |
| expr_181 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f4e84 | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f4e88 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6f4e88 | 93 |
| expr_187 | ExprNode | None (ram, 0x6f4e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6f4e8c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f4e8c | 95 |
| expr_191 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6f4e90 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f4e90 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6f4e94 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6f4e98 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f4e98 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6f4e9c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6f4e9c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f4e9c | 103 |
| expr_207 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f4e9c | 104 |
| expr_209 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6f4e9c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | return | 0x6f4ea8 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4dd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f4dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f4ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f4ddc | if ((unique, 0x31600, 1)) goto (ram, 0x6f4dec, 1) |  | (ram, 0x6f4dec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f4de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 5 | 0x6f4de0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f4de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f4de4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6f4de8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x6f4dec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6f4dec | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6f4dec | (unique, 0xc200, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f4df0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x6f4df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f4df4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f4df4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e04, 1) |  | (ram, 0x6f4e04, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f4df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 17 | 0x6f4df8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f4dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f4dfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f4e00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x6f4e04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f4e04 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6f4e04 | (unique, 0xc200, 8) = ptradd((unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6f4e08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x6f4e08 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6f4e08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f4e0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f4e0c | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e1c, 1) |  | (ram, 0x6f4e1c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6f4e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 30 | 0x6f4e10 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f4e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6f4e14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f4e18 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x6f4e1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f4e1c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6f4e1c | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6f4e20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x6f4e20 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6f4e20 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f4e24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f4e24 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e34, 1) |  | (ram, 0x6f4e34, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6f4e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 43 | 0x6f4e28 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f4e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6f4e2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6f4e30 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 47 | 0x6f4e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6f4e34 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6f4e34 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6f4e38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x6f4e38 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6f4e38 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f4e3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f4e3c | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e4c, 1) |  | (ram, 0x6f4e4c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6f4e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 56 | 0x6f4e40 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f4e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f4e44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6f4e48 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 60 | 0x6f4e4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6f4e4c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6f4e4c | (unique, 0xc200, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6f4e50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x6f4e50 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x6f4e50 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6f4e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f4e54 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e64, 1) |  | (ram, 0x6f4e64, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6f4e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 69 | 0x6f4e58 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6f4e5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6f4e5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f4e60 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 73 | 0x6f4e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6f4e64 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6f4e64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6f4e68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x6f4e68 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x6f4e68 | (unique, 0xc200, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6f4e6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6f4e6c | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e7c, 1) |  | (ram, 0x6f4e7c, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x6f4e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 82 | 0x6f4e70 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6f4e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6f4e74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6f4e78 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 86 | 0x6f4e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 87 | 0x6f4e80 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6f4e80 | (register, 0x40a0, 8) = ptradd((unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6f4e84 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 90 | 0x6f4e84 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6f4e84 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6f4e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f4e88 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4e98, 1) |  | (ram, 0x6f4e98, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6f4e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 95 | 0x6f4e8c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6f4e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6f4e90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6f4e94 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 99 | 0x6f4e98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x6f4e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6f4e9c | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 102 | 0x6f4e9c | *((unique, 0x10000228, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 4) | exact |
| 103 | 0x6f4e9c | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 104 | 0x6f4e9c | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 105 | 0x6f4e9c | *((unique, 0x10000230, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 4) | exact |
| 106 | 0x6f4ea8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4dc8\n0x6f4ddc"]
    BB1["Block 1\n0x6f4de0\n0x6f4de8"]
    BB2["Block 2\n0x6f4dec\n0x6f4df4"]
    BB3["Block 3\n0x6f4df8\n0x6f4e00"]
    BB4["Block 4\n0x6f4e04\n0x6f4e0c"]
    BB5["Block 5\n0x6f4e10\n0x6f4e18"]
    BB6["Block 6\n0x6f4e1c\n0x6f4e24"]
    BB7["Block 7\n0x6f4e28\n0x6f4e30"]
    BB8["Block 8\n0x6f4e34\n0x6f4e3c"]
    BB9["Block 9\n0x6f4e40\n0x6f4e48"]
    BB10["Block 10\n0x6f4e4c\n0x6f4e54"]
    BB11["Block 11\n0x6f4e58\n0x6f4e60"]
    BB12["Block 12\n0x6f4e64\n0x6f4e6c"]
    BB13["Block 13\n0x6f4e70\n0x6f4e78"]
    BB14["Block 14\n0x6f4e7c\n0x6f4e88"]
    BB15["Block 15\n0x6f4e8c\n0x6f4e94"]
    BB16["Block 16\n0x6f4e98\n0x6f4ea8"]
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
| 0 | 0x6f4dc8 | 0x6f4ddc | 0 | 2 |
| 1 | 0x6f4de0 | 0x6f4de8 | 1 | 1 |
| 2 | 0x6f4dec | 0x6f4df4 | 2 | 2 |
| 3 | 0x6f4df8 | 0x6f4e00 | 1 | 1 |
| 4 | 0x6f4e04 | 0x6f4e0c | 2 | 2 |
| 5 | 0x6f4e10 | 0x6f4e18 | 1 | 1 |
| 6 | 0x6f4e1c | 0x6f4e24 | 2 | 2 |
| 7 | 0x6f4e28 | 0x6f4e30 | 1 | 1 |
| 8 | 0x6f4e34 | 0x6f4e3c | 2 | 2 |
| 9 | 0x6f4e40 | 0x6f4e48 | 1 | 1 |
| 10 | 0x6f4e4c | 0x6f4e54 | 2 | 2 |
| 11 | 0x6f4e58 | 0x6f4e60 | 1 | 1 |
| 12 | 0x6f4e64 | 0x6f4e6c | 2 | 2 |
| 13 | 0x6f4e70 | 0x6f4e78 | 1 | 1 |
| 14 | 0x6f4e7c | 0x6f4e88 | 2 | 2 |
| 15 | 0x6f4e8c | 0x6f4e94 | 1 | 1 |
| 16 | 0x6f4e98 | 0x6f4ea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4dc8\n0x6f4ddf"]
    BB1["Block 1\n0x6f4de0\n0x6f4deb"]
    BB2["Block 2\n0x6f4dec\n0x6f4df7"]
    BB3["Block 3\n0x6f4df8\n0x6f4e03"]
    BB4["Block 4\n0x6f4e04\n0x6f4e0f"]
    BB5["Block 5\n0x6f4e10\n0x6f4e1b"]
    BB6["Block 6\n0x6f4e1c\n0x6f4e27"]
    BB7["Block 7\n0x6f4e28\n0x6f4e33"]
    BB8["Block 8\n0x6f4e34\n0x6f4e3f"]
    BB9["Block 9\n0x6f4e40\n0x6f4e4b"]
    BB10["Block 10\n0x6f4e4c\n0x6f4e57"]
    BB11["Block 11\n0x6f4e58\n0x6f4e63"]
    BB12["Block 12\n0x6f4e64\n0x6f4e6f"]
    BB13["Block 13\n0x6f4e70\n0x6f4e7b"]
    BB14["Block 14\n0x6f4e7c\n0x6f4e8b"]
    BB15["Block 15\n0x6f4e8c\n0x6f4e97"]
    BB16["Block 16\n0x6f4e98\n0x6f4eab"]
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
| 0 | 0x6f4dc8 | 0x6f4ddf | 6 |
| 1 | 0x6f4de0 | 0x6f4deb | 3 |
| 2 | 0x6f4dec | 0x6f4df7 | 3 |
| 3 | 0x6f4df8 | 0x6f4e03 | 3 |
| 4 | 0x6f4e04 | 0x6f4e0f | 3 |
| 5 | 0x6f4e10 | 0x6f4e1b | 3 |
| 6 | 0x6f4e1c | 0x6f4e27 | 3 |
| 7 | 0x6f4e28 | 0x6f4e33 | 3 |
| 8 | 0x6f4e34 | 0x6f4e3f | 3 |
| 9 | 0x6f4e40 | 0x6f4e4b | 3 |
| 10 | 0x6f4e4c | 0x6f4e57 | 3 |
| 11 | 0x6f4e58 | 0x6f4e63 | 3 |
| 12 | 0x6f4e64 | 0x6f4e6f | 3 |
| 13 | 0x6f4e70 | 0x6f4e7b | 3 |
| 14 | 0x6f4e7c | 0x6f4e8b | 4 |
| 15 | 0x6f4e8c | 0x6f4e97 | 3 |
| 16 | 0x6f4e98 | 0x6f4eab | 5 |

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
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Init_caller["Init"]
    Init_caller --> Flush
    _CTaskComplexUseSequence_caller["~CTaskComplexUseSequence"]
    _CTaskComplexUseSequence_caller --> Flush
    Flush_caller["Flush"]
    Flush_caller --> Flush
    CleanUpForShutdown_caller["CleanUpForShutdown"]
    CleanUpForShutdown_caller --> Flush
    _CTaskComplexUseSequence_caller["~CTaskComplexUseSequence"]
    _CTaskComplexUseSequence_caller --> Flush
    _CTaskComplexSequence_caller["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller --> Flush
    _CTaskComplexSequence_caller["~CTaskComplexSequence"]
    _CTaskComplexSequence_caller --> Flush
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> Flush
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
| `Init` | `CTaskSequences` | `0x6f5320` |
| `~CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f8f98` |
| `Flush` | `CTaskComplexSequence` | `0x331740` |
| `CleanUpForShutdown` | `CTaskSequences` | `0x6f5380` |
| `~CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f900c` |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4eac` |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d94` |
| `MakeAbortable` | `CTaskComplexUseSequence` | `0x6f9088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4de8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4e94` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c50` | — | — | DATA | No | Yes |
| `0x33174c` | CTaskComplexSequence::Flush | CTaskComplexSequence | COMPUTED_CALL | Yes | Yes |
| `0x87fab8` | — | — | INDIRECTION | No | Yes |
| `0x8ee5e0` | — | — | DATA | No | Yes |
| `0x6f4db4` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4ecc` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f535c` | CTaskSequences::Init | CTaskSequences | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f53ac` | CTaskSequences::CleanUpForShutdown | CTaskSequences | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8ff8` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f906c` | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f911c` | CTaskComplexUseSequence::MakeAbortable | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSequence::Flush | CTaskComplexSequence | WRITE | Yes | Yes |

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
