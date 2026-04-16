# Function: `Contains`

> **Qualified Name:** `CTaskComplexSequence::Contains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa9f0` |
| **Signature** | `bool Contains(CTaskComplexSequence * this, int iTaskType)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x4aa9f0` .. `0x4aaafb` |

## Function Metadata

**Comment:**

TaskBasic.h:2167
DWARF DIE: 4d7d91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Contains(CTaskComplexSequence * this, int iTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aa9f0
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: bool Contains(CTaskComplexSequence * this, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* TaskBasic.h:2167
   DWARF DIE: 4d7d91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Contains(CTaskComplexSequence * this, int iTaskType) */

bool __thiscall CTaskComplexSequence::Contains(CTaskComplexSequence *this,int iTaskType)

{
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: int i@[???] */
  if (((((((this->m_tasks[0] == (CTask *)0x0) ||
          (iVar2 = (*this->m_tasks[0]->_vptr_CTask[5])(), iVar2 != iTaskType)) &&
         ((this->m_tasks[1] == (CTask *)0x0 ||
          (iVar2 = (*this->m_tasks[1]->_vptr_CTask[5])(), iVar2 != iTaskType)))) &&
        ((this->m_tasks[2] == (CTask *)0x0 ||
         (iVar2 = (*this->m_tasks[2]->_vptr_CTask[5])(), iVar2 != iTaskType)))) &&
       ((this->m_tasks[3] == (CTask *)0x0 ||
        (iVar2 = (*this->m_tasks[3]->_vptr_CTask[5])(), iVar2 != iTaskType)))) &&
      ((((this->m_tasks[4] == (CTask *)0x0 ||
         (iVar2 = (*this->m_tasks[4]->_vptr_CTask[5])(), iVar2 != iTaskType)) &&
        ((this->m_tasks[5] == (CTask *)0x0 ||
         (iVar2 = (*this->m_tasks[5]->_vptr_CTask[5])(), iVar2 != iTaskType)))) &&
       ((this->m_tasks[6] == (CTask *)0x0 ||
        (iVar2 = (*this->m_tasks[6]->_vptr_CTask[5])(), iVar2 != iTaskType)))))) &&
     ((this->m_tasks[7] == (CTask *)0x0 ||
      (iVar2 = (*this->m_tasks[7]->_vptr_CTask[5])(), iVar2 != iTaskType)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aaa00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4aaa00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4aaa08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4aaa08` | **CBRANCH** | `` | `(ram, 0x4aaa20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4aaa0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 5 | `0x4aaa0c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4aaa10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4aaa10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4aaa14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x4aaa18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4aaa1c` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4aaa20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4aaa20` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4aaa20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4aaa24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x4aaa24` | **CBRANCH** | `` | `(ram, 0x4aaa3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4aaa28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 17 | `0x4aaa28` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4aaa2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4aaa2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4aaa30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x4aaa34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4aaa38` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4aaa3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4aaa3c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4aaa3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4aaa40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x4aaa40` | **CBRANCH** | `` | `(ram, 0x4aaa58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4aaa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 29 | `0x4aaa44` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4aaa48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4aaa48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4aaa4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x4aaa50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4aaa54` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4aaa58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4aaa58` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4aaa58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4aaa5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x4aaa5c` | **CBRANCH** | `` | `(ram, 0x4aaa74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4aaa60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 41 | `0x4aaa60` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4aaa64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4aaa64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4aaa68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x4aaa6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4aaa70` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4aaa74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4aaa74` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4aaa74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4aaa78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x4aaa78` | **CBRANCH** | `` | `(ram, 0x4aaa90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4aaa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 53 | `0x4aaa7c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4aaa80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4aaa80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4aaa84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x4aaa88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4aaa8c` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4aaa90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4aaa90` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4aaa90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4aaa94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x4aaa94` | **CBRANCH** | `` | `(ram, 0x4aaaac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4aaa98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 65 | `0x4aaa98` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4aaa9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4aaa9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4aaaa0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x4aaaa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4aaaa8` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4aaaac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4aaaac` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4aaaac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4aaab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x4aaab0` | **CBRANCH** | `` | `(ram, 0x4aaac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4aaab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 77 | `0x4aaab4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4aaab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4aaab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4aaabc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x4aaac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4aaac4` | **CBRANCH** | `` | `(ram, 0x4aaae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4aaac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x4aaac8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4aaac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4aaacc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x4aaacc` | **CBRANCH** | `` | `(ram, 0x4aaaf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4aaad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 89 | `0x4aaad0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4aaad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4aaad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4aaad8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x4aaadc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 94 | `0x4aaae0` | **CBRANCH** | `` | `(ram, 0x4aaaf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4aaae4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x4aaae8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4aaaf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x4aaaf0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 99 | `0x4aaaf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x4aaaf8` | **BRANCH** | `` | `(ram, 0x4aaae8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 31 | 36 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 57 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 73 | 78 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 94 | 99 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 115 | 120 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 136 | 141 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 157 | 162 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 178 | 183 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 432 | 601 | 169 |
| bVar1 | (register, 0x4000, 1) | ? | — | 599 | 601 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 600 | 601 | 1 |
| iTaskType | (register, 0x4008, 4) | ? | — | 36 | 183 | 147 |
| this | (register, 0x4000, 8) | ? | — | 686 | 706 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| this | CTaskComplexSequence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4aaae8 | COPY@0x4aaaf0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aa9f0 | — |
| block_1 | BlockNode | B1 | 0x4aaa0c | — |
| block_2 | BlockNode | B2 | 0x4aaa20 | — |
| block_3 | BlockNode | B3 | 0x4aaa28 | — |
| block_4 | BlockNode | B4 | 0x4aaa3c | — |
| block_5 | BlockNode | B5 | 0x4aaa44 | — |
| block_6 | BlockNode | B6 | 0x4aaa58 | — |
| block_7 | BlockNode | B7 | 0x4aaa60 | — |
| block_8 | BlockNode | B8 | 0x4aaa74 | — |
| block_9 | BlockNode | B9 | 0x4aaa7c | — |
| block_10 | BlockNode | B10 | 0x4aaa90 | — |
| block_11 | BlockNode | B11 | 0x4aaa98 | — |
| block_12 | BlockNode | B12 | 0x4aaaac | — |
| block_13 | BlockNode | B13 | 0x4aaab4 | — |
| block_14 | BlockNode | B14 | 0x4aaac8 | — |
| block_15 | BlockNode | B15 | 0x4aaad0 | — |
| block_16 | BlockNode | B16 | 0x4aaaf4 | — |
| block_17 | BlockNode | B17 | 0x4aaae4 | — |
| block_18 | BlockNode | B18 | 0x4aaae8 | — |
| stmt_0 | StmtNode | load | 0x4aaa00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aaa00 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aaa08 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4aaa08 | 3 |
| expr_7 | ExprNode | None (ram, 0x4aaa20, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4aaa0c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4aaa0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4aaa10 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4aaa10 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4aaa14 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4aaa18 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4aaa1c | 10 |
| expr_21 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4aaa20 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4aaa20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4aaa20 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4aaa24 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4aaa24 | 15 |
| expr_31 | ExprNode | None (ram, 0x4aaa3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4aaa28 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aaa28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4aaa2c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4aaa2c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4aaa30 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4aaa34 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4aaa38 | 22 |
| expr_45 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4aaa3c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aaa3c | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4aaa3c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4aaa40 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4aaa40 | 27 |
| expr_55 | ExprNode | None (ram, 0x4aaa58, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4aaa44 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4aaa44 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4aaa48 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4aaa48 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4aaa4c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4aaa50 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4aaa54 | 34 |
| expr_69 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4aaa58 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4aaa58 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4aaa58 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4aaa5c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4aaa5c | 39 |
| expr_79 | ExprNode | None (ram, 0x4aaa74, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4aaa60 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4aaa60 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4aaa64 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4aaa64 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4aaa68 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4aaa6c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4aaa70 | 46 |
| expr_93 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4aaa74 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4aaa74 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4aaa74 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4aaa78 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4aaa78 | 51 |
| expr_103 | ExprNode | None (ram, 0x4aaa90, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4aaa7c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4aaa7c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4aaa80 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4aaa80 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4aaa84 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4aaa88 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4aaa8c | 58 |
| expr_117 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4aaa90 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4aaa90 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4aaa90 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4aaa94 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x4aaa94 | 63 |
| expr_127 | ExprNode | None (ram, 0x4aaaac, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4aaa98 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4aaa98 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4aaa9c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4aaa9c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4aaaa0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4aaaa4 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4aaaa8 | 70 |
| expr_141 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4aaaac | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4aaaac | 72 |
| expr_145 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4aaaac | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4aaab0 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4aaab0 | 75 |
| expr_151 | ExprNode | None (ram, 0x4aaac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4aaab4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4aaab4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4aaab8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4aaab8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4aaabc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4aaac0 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4aaac4 | 82 |
| expr_165 | ExprNode | None (ram, 0x4aaae4, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4aaac8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4aaac8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4aaac8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4aaacc | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4aaacc | 87 |
| expr_175 | ExprNode | None (ram, 0x4aaaf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4aaad0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4aaad0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4aaad4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4aaad4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x4aaad8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4aaadc | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4aaae0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4aaaf4, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4aaae4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4aaae8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | return | 0x4aaaf0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4aaaf0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4aaaf4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x4aaaf8 | 100 |
| expr_201 | ExprNode | None (ram, 0x4aaae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aaa00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4aaa00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x4aaa08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4aaa08 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaa20, 1) |  | (ram, 0x4aaa20, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4aaa0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 5 | 0x4aaa0c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4aaa10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4aaa10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4aaa14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x4aaa18 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x4aaa1c | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4aaa20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4aaa20 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x4aaa20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4aaa24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4aaa24 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaa3c, 1) |  | (ram, 0x4aaa3c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4aaa28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 17 | 0x4aaa28 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4aaa2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4aaa2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4aaa30 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 21 | 0x4aaa34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x4aaa38 | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4aaa3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4aaa3c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4aaa3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4aaa40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4aaa40 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaa58, 1) |  | (ram, 0x4aaa58, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4aaa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 29 | 0x4aaa44 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4aaa48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4aaa48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4aaa4c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x4aaa50 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 34 | 0x4aaa54 | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4aaa58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4aaa58 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x4aaa58 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4aaa5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4aaa5c | if ((unique, 0x31600, 1)) goto (ram, 0x4aaa74, 1) |  | (ram, 0x4aaa74, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4aaa60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 41 | 0x4aaa60 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4aaa64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4aaa64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4aaa68 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 45 | 0x4aaa6c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 46 | 0x4aaa70 | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4aaa74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4aaa74 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4aaa74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4aaa78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4aaa78 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaa90, 1) |  | (ram, 0x4aaa90, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4aaa7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 53 | 0x4aaa7c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4aaa80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4aaa80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4aaa84 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 57 | 0x4aaa88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x4aaa8c | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4aaa90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4aaa90 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4aaa90 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4aaa94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4aaa94 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaaac, 1) |  | (ram, 0x4aaaac, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x4aaa98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 65 | 0x4aaa98 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4aaa9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4aaa9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4aaaa0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 69 | 0x4aaaa4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 70 | 0x4aaaa8 | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4aaaac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4aaaac | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x4aaaac | (unique, 0xc200, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4aaab0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4aaab0 | if ((unique, 0x31600, 1)) goto (ram, 0x4aaac8, 1) |  | (ram, 0x4aaac8, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x4aaab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 77 | 0x4aaab4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4aaab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4aaab8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4aaabc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 81 | 0x4aaac0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 82 | 0x4aaac4 | if ((register, 0x108, 1)) goto (ram, 0x4aaae4, 1) |  | (ram, 0x4aaae4, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4aaac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x4aaac8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4aaac8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4aaacc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4aaacc | if ((unique, 0x31600, 1)) goto (ram, 0x4aaaf4, 1) |  | (ram, 0x4aaaf4, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x4aaad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 89 | 0x4aaad0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4aaad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4aaad4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x4aaad8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 93 | 0x4aaadc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 94 | 0x4aaae0 | if ((register, 0x108, 1)) goto (ram, 0x4aaaf4, 1) |  | (ram, 0x4aaaf4, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4aaae4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x4aaae8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 97 | 0x4aaaf0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x4aaaf0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x4aaaf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x4aaaf8 | branch((ram, 0x4aaae8, 1)) |  | (ram, 0x4aaae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa9f0\n0x4aaa08"]
    BB1["Block 1\n0x4aaa0c\n0x4aaa1c"]
    BB2["Block 2\n0x4aaa20\n0x4aaa24"]
    BB3["Block 3\n0x4aaa28\n0x4aaa38"]
    BB4["Block 4\n0x4aaa3c\n0x4aaa40"]
    BB5["Block 5\n0x4aaa44\n0x4aaa54"]
    BB6["Block 6\n0x4aaa58\n0x4aaa5c"]
    BB7["Block 7\n0x4aaa60\n0x4aaa70"]
    BB8["Block 8\n0x4aaa74\n0x4aaa78"]
    BB9["Block 9\n0x4aaa7c\n0x4aaa8c"]
    BB10["Block 10\n0x4aaa90\n0x4aaa94"]
    BB11["Block 11\n0x4aaa98\n0x4aaaa8"]
    BB12["Block 12\n0x4aaaac\n0x4aaab0"]
    BB13["Block 13\n0x4aaab4\n0x4aaac4"]
    BB14["Block 14\n0x4aaac8\n0x4aaacc"]
    BB15["Block 15\n0x4aaad0\n0x4aaae0"]
    BB16["Block 16\n0x4aaaf4\n0x4aaaf8"]
    BB17["Block 17\n0x4aaae4\n0x4aaae4"]
    BB18["Block 18\n0x4aaae8\n0x4aaaf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa9f0 | 0x4aaa08 | 0 | 2 |
| 1 | 0x4aaa0c | 0x4aaa1c | 1 | 2 |
| 2 | 0x4aaa20 | 0x4aaa24 | 2 | 2 |
| 3 | 0x4aaa28 | 0x4aaa38 | 1 | 2 |
| 4 | 0x4aaa3c | 0x4aaa40 | 2 | 2 |
| 5 | 0x4aaa44 | 0x4aaa54 | 1 | 2 |
| 6 | 0x4aaa58 | 0x4aaa5c | 2 | 2 |
| 7 | 0x4aaa60 | 0x4aaa70 | 1 | 2 |
| 8 | 0x4aaa74 | 0x4aaa78 | 2 | 2 |
| 9 | 0x4aaa7c | 0x4aaa8c | 1 | 2 |
| 10 | 0x4aaa90 | 0x4aaa94 | 2 | 2 |
| 11 | 0x4aaa98 | 0x4aaaa8 | 1 | 2 |
| 12 | 0x4aaaac | 0x4aaab0 | 2 | 2 |
| 13 | 0x4aaab4 | 0x4aaac4 | 1 | 2 |
| 14 | 0x4aaac8 | 0x4aaacc | 2 | 2 |
| 15 | 0x4aaad0 | 0x4aaae0 | 1 | 2 |
| 16 | 0x4aaaf4 | 0x4aaaf8 | 2 | 1 |
| 17 | 0x4aaae4 | 0x4aaae4 | 8 | 1 |
| 18 | 0x4aaae8 | 0x4aaaf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa9f0\n0x4aaa0b"]
    BB1["Block 1\n0x4aaa0c\n0x4aaa1f"]
    BB2["Block 2\n0x4aaa20\n0x4aaa27"]
    BB3["Block 3\n0x4aaa28\n0x4aaa3b"]
    BB4["Block 4\n0x4aaa3c\n0x4aaa43"]
    BB5["Block 5\n0x4aaa44\n0x4aaa57"]
    BB6["Block 6\n0x4aaa58\n0x4aaa5f"]
    BB7["Block 7\n0x4aaa60\n0x4aaa73"]
    BB8["Block 8\n0x4aaa74\n0x4aaa7b"]
    BB9["Block 9\n0x4aaa7c\n0x4aaa8f"]
    BB10["Block 10\n0x4aaa90\n0x4aaa97"]
    BB11["Block 11\n0x4aaa98\n0x4aaaab"]
    BB12["Block 12\n0x4aaaac\n0x4aaab3"]
    BB13["Block 13\n0x4aaab4\n0x4aaac7"]
    BB14["Block 14\n0x4aaac8\n0x4aaacf"]
    BB15["Block 15\n0x4aaad0\n0x4aaae3"]
    BB16["Block 16\n0x4aaae4\n0x4aaae7"]
    BB17["Block 17\n0x4aaae8\n0x4aaaf3"]
    BB18["Block 18\n0x4aaaf4\n0x4aaafb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aa9f0 | 0x4aaa0b | 7 |
| 1 | 0x4aaa0c | 0x4aaa1f | 5 |
| 2 | 0x4aaa20 | 0x4aaa27 | 2 |
| 3 | 0x4aaa28 | 0x4aaa3b | 5 |
| 4 | 0x4aaa3c | 0x4aaa43 | 2 |
| 5 | 0x4aaa44 | 0x4aaa57 | 5 |
| 6 | 0x4aaa58 | 0x4aaa5f | 2 |
| 7 | 0x4aaa60 | 0x4aaa73 | 5 |
| 8 | 0x4aaa74 | 0x4aaa7b | 2 |
| 9 | 0x4aaa7c | 0x4aaa8f | 5 |
| 10 | 0x4aaa90 | 0x4aaa97 | 2 |
| 11 | 0x4aaa98 | 0x4aaaab | 5 |
| 12 | 0x4aaaac | 0x4aaab3 | 2 |
| 13 | 0x4aaab4 | 0x4aaac7 | 5 |
| 14 | 0x4aaac8 | 0x4aaacf | 2 |
| 15 | 0x4aaad0 | 0x4aaae3 | 5 |
| 16 | 0x4aaae4 | 0x4aaae7 | 1 |
| 17 | 0x4aaae8 | 0x4aaaf3 | 3 |
| 18 | 0x4aaaf4 | 0x4aaafb | 2 |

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
| 0 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | this | CTaskComplexSequence * |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Contains["Contains"]
    Contains_caller["Contains"]
    Contains_caller --> Contains
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
    None_callee[""]
    Contains --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Contains` | `CTaskComplexSequence` | `0x32fa40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaa14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaa30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaa4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaa68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaa84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaaa0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaabc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4aaad8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948dd0` | — | — | DATA | No | Yes |
| `0x32fa4c` | CTaskComplexSequence::Contains | CTaskComplexSequence | COMPUTED_CALL | Yes | Yes |
| `0x871248` | — | — | INDIRECTION | No | Yes |
| `0x8b2078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSequence::Contains | CTaskComplexSequence | WRITE | Yes | Yes |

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
