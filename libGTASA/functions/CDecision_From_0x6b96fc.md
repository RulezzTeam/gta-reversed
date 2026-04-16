# Function: `From`

> **Qualified Name:** `CDecision::From`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b96fc` |
| **Signature** | `void From(CDecision * this, CDecision * src)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x6b96fc` .. `0x6b984f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2570
DWARF DIE: de26b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void From(CDecision * this, CDecision * src)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b96fc
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void From(CDecision * this, CDecision * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDecision * | CDecision
 */

/* PedIntelligence.cpp:2570
   DWARF DIE: de26b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void From(CDecision * this, CDecision * src) */

void __thiscall CDecision::From(CDecision *this,CDecision *src)

{
                    /* Unresolved local var: int i@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int j@[???] */
  this->m_tasks[0] = src->m_tasks[0];
  this->m_probs[0][0] = src->m_probs[0][0];
  this->m_probs[0][1] = src->m_probs[0][1];
  this->m_probs[0][2] = src->m_probs[0][2];
  this->m_probs[0][3] = src->m_probs[0][3];
  this->m_bools[0][0] = src->m_bools[0][0];
  this->m_bools[0][1] = src->m_bools[0][1];
  this->m_tasks[1] = src->m_tasks[1];
  this->m_probs[1][0] = src->m_probs[1][0];
  this->m_probs[1][1] = src->m_probs[1][1];
  this->m_probs[1][2] = src->m_probs[1][2];
  this->m_probs[1][3] = src->m_probs[1][3];
  this->m_bools[1][0] = src->m_bools[1][0];
  this->m_bools[1][1] = src->m_bools[1][1];
  this->m_tasks[2] = src->m_tasks[2];
  this->m_probs[2][0] = src->m_probs[2][0];
  this->m_probs[2][1] = src->m_probs[2][1];
  this->m_probs[2][2] = src->m_probs[2][2];
  this->m_probs[2][3] = src->m_probs[2][3];
  this->m_bools[2][0] = src->m_bools[2][0];
  this->m_bools[2][1] = src->m_bools[2][1];
  this->m_tasks[3] = src->m_tasks[3];
  this->m_probs[3][0] = src->m_probs[3][0];
  this->m_probs[3][1] = src->m_probs[3][1];
  this->m_probs[3][2] = src->m_probs[3][2];
  this->m_probs[3][3] = src->m_probs[3][3];
  this->m_bools[3][0] = src->m_bools[3][0];
  this->m_bools[3][1] = src->m_bools[3][1];
  this->m_tasks[4] = src->m_tasks[4];
  this->m_probs[4][0] = src->m_probs[4][0];
  this->m_probs[4][1] = src->m_probs[4][1];
  this->m_probs[4][2] = src->m_probs[4][2];
  this->m_probs[4][3] = src->m_probs[4][3];
  this->m_bools[4][0] = src->m_bools[4][0];
  this->m_bools[4][1] = src->m_bools[4][1];
  this->m_tasks[5] = src->m_tasks[5];
  this->m_probs[5][0] = src->m_probs[5][0];
  this->m_probs[5][1] = src->m_probs[5][1];
  this->m_probs[5][2] = src->m_probs[5][2];
  this->m_probs[5][3] = src->m_probs[5][3];
  this->m_bools[5][0] = src->m_bools[5][0];
  this->m_bools[5][1] = src->m_bools[5][1];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b96fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x6b96fc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b9700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x6b9700` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b9704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 5 | `0x6b9704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b9704` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b9708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 8 | `0x6b9708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b9708` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b970c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6b970c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b970c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b970c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b9710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 15 | `0x6b9710` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b9710` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b9710` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6b9714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6b9714` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b9714` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b9714` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b9718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 23 | `0x6b9718` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b9718` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b9718` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b971c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6b971c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b971c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b971c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b9720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x6b9720` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b9720` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b9720` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6b9724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 35 | `0x6b9724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b9724` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b9728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 38 | `0x6b9728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b9728` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b972c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6b972c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b972c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b972c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6b9730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 45 | `0x6b9730` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b9730` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b9730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6b9734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6b9734` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b9734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b9738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x6b9738` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b9738` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6b973c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 55 | `0x6b973c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b973c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b973c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6b9740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 59 | `0x6b9740` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b9740` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b9740` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b9744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6b9744` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b9744` | **PTRADD** | `(unique, 0x10000670, 8)` | `(unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6b9744` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b9744` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6b9748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x6b9748` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b9748` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b9748` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b9748` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000690, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6b974c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6b974c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b974c` | **PTRADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6b974c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b974c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b9750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 78 | `0x6b9750` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b9750` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6b9750` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b9750` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6b9754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x6b9754` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b9754` | **PTRADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6b9754` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b9754` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6b9758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 88 | `0x6b9758` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b9758` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6b9758` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b9758` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6b975c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 93 | `0x6b975c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6b975c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6b975c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6b9760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 97 | `0x6b9760` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b9760` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b9760` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6b9764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6b9764` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b9764` | **PTRADD** | `(unique, 0x10000710, 8)` | `(unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6b9764` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b9764` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6b9768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 106 | `0x6b9768` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b9768` | **PTRADD** | `(unique, 0x10000728, 8)` | `(unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6b9768` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6b9768` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6b976c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6b976c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b976c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6b9770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 114 | `0x6b9770` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b9770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6b9774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 117 | `0x6b9774` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6b9774` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6b9774` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6b9778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 121 | `0x6b9778` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b9778` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b9778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000208, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6b977c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x6b977c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b977c` | **PTRADD** | `(unique, 0x10000760, 8)` | `(unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6b977c` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6b977c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000768, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6b9780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 130 | `0x6b9780` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b9780` | **PTRADD** | `(unique, 0x10000778, 8)` | `(unique, 0x10000230, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6b9780` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b9780` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000780, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6b9784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x6b9784` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b9784` | **PTRADD** | `(unique, 0x10000790, 8)` | `(unique, 0x10000240, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6b9784` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b9784` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000798, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b9788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 140 | `0x6b9788` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b9788` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6b9788` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6b9788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6b978c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x6b978c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b978c` | **PTRADD** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6b978c` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b978c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6b9790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 150 | `0x6b9790` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b9790` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6b9790` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b9790` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6b9794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 155 | `0x6b9794` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b9794` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b9794` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6b9798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 159 | `0x6b9798` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6b9798` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b9798` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6b979c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x6b979c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6b979c` | **PTRADD** | `(unique, 0x10000800, 8)` | `(unique, 0x100002b0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6b979c` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6b979c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000808, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 168 | `0x6b97a0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b97a0` | **PTRADD** | `(unique, 0x10000818, 8)` | `(unique, 0x100002c0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6b97a0` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6b97a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000820, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6b97a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x6b97a4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b97a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6b97a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x6b97a8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6b97a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6b97ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 179 | `0x6b97ac` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6b97ac` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6b97ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6b97b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 183 | `0x6b97b0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b97b0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b97b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6b97b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x6b97b4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b97b4` | **PTRADD** | `(unique, 0x10000850, 8)` | `(unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6b97b4` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b97b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000858, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6b97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 192 | `0x6b97b8` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6b97b8` | **PTRADD** | `(unique, 0x10000868, 8)` | `(unique, 0x10000330, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6b97b8` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6b97b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000870, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6b97bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x6b97bc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6b97bc` | **PTRADD** | `(unique, 0x10000880, 8)` | `(unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6b97bc` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6b97bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000888, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6b97c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 202 | `0x6b97c0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6b97c0` | **PTRADD** | `(unique, 0x10000898, 8)` | `(unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6b97c0` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6b97c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6b97c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x6b97c4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6b97c4` | **PTRADD** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000360, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6b97c4` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6b97c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6b97c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 212 | `0x6b97c8` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6b97c8` | **PTRADD** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6b97c8` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6b97c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6b97cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000390, 8)` | Load value from memory address |
| 217 | `0x6b97cc` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6b97cc` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6b97cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6b97d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 221 | `0x6b97d0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6b97d0` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6b97d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6b97d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x6b97d4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6b97d4` | **PTRADD** | `(unique, 0x100008f0, 8)` | `(unique, 0x100003b0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6b97d4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6b97d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6b97d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 230 | `0x6b97d8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6b97d8` | **PTRADD** | `(unique, 0x10000908, 8)` | `(unique, 0x100003c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x6b97d8` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6b97d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000910, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6b97dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x6b97dc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6b97dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6b97e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 238 | `0x6b97e0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6b97e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6b97e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 241 | `0x6b97e4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6b97e4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6b97e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x6b97e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 245 | `0x6b97e8` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6b97e8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6b97e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000408, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6b97ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 249 | `0x6b97ec` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6b97ec` | **PTRADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6b97ec` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6b97ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000948, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6b97f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 254 | `0x6b97f0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6b97f0` | **PTRADD** | `(unique, 0x10000958, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x6b97f0` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6b97f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000960, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6b97f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x6b97f4` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6b97f4` | **PTRADD** | `(unique, 0x10000970, 8)` | `(unique, 0x10000440, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x6b97f4` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6b97f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000978, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6b97f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 264 | `0x6b97f8` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6b97f8` | **PTRADD** | `(unique, 0x10000988, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6b97f8` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6b97f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000990, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6b97fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x6b97fc` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6b97fc` | **PTRADD** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x6b97fc` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6b97fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6b9800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 274 | `0x6b9800` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6b9800` | **PTRADD** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x6b9800` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x100009b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6b9800` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x6b9804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 279 | `0x6b9804` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6b9804` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6b9804` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6b9808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 283 | `0x6b9808` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6b9808` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6b9808` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000498, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6b980c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x6b980c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6b980c` | **PTRADD** | `(unique, 0x100009e0, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6b980c` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6b980c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x6b9810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 292 | `0x6b9810` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6b9810` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x6b9810` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6b9810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6b9814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x6b9814` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6b9814` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x6b9818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x6b9818` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6b9818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6b981c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 303 | `0x6b981c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6b981c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6b981c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6b9820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 307 | `0x6b9820` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6b9820` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6b9820` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000508, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6b9824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x6b9824` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6b9824` | **PTRADD** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000520, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x6b9824` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6b9824` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a38, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6b9828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 316 | `0x6b9828` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6b9828` | **PTRADD** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000530, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6b9828` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6b9828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a50, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x6b982c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 321 | `0x6b982c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6b982c` | **PTRADD** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000540, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6b982c` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6b982c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a68, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6b9830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 326 | `0x6b9830` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6b9830` | **PTRADD** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000550, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x6b9830` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6b9830` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a80, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6b9834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x6b9834` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6b9834` | **PTRADD** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000560, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x6b9834` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6b9834` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a98, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x6b9838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 336 | `0x6b9838` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6b9838` | **PTRADD** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000570, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6b9838` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000aa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6b9838` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6b983c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 341 | `0x6b983c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6b983c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6b983c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000580, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x6b9840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 345 | `0x6b9840` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6b9840` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6b9840` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000598, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6b9844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x6b9844` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6b9844` | **PTRADD** | `(unique, 0x10000ad0, 8)` | `(unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x6b9844` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6b9844` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x6b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 354 | `0x6b9848` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6b9848` | **PTRADD** | `(unique, 0x10000ae8, 8)` | `(unique, 0x100005c0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x6b9848` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6b9848` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x6b984c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 440 | 622 | 182 |
| this | (register, 0x4000, 8) | ? | — | 441 | 624 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CDecision * | 1 |
| this | CDecision * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 84

## Decompiler AST

Nodes: 720 | Edges: 719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b96fc | — |
| stmt_0 | StmtNode | load | 0x6b96fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b96fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6b9700 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9700 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6b9704 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9704 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9704 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6b9708 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9708 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9708 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6b970c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b970c | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b970c | 12 |
| expr_25 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b970c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b9710 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9710 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9710 | 16 |
| expr_33 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9710 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6b9714 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9714 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9714 | 20 |
| expr_41 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9714 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6b9718 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b9718 | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b9718 | 24 |
| expr_49 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9718 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6b971c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b971c | 27 |
| expr_55 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b971c | 28 |
| expr_57 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b971c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b9720 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9720 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9720 | 32 |
| expr_65 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9720 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6b9724 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9724 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9724 | 36 |
| expr_73 | ExprNode | (unique, 0x10000098, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6b9728 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9728 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9728 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6b972c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b972c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b972c | 42 |
| expr_85 | ExprNode | (unique, 0x10000630, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b972c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6b9730 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9730 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9730 | 46 |
| expr_93 | ExprNode | (unique, 0x10000640, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9730 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6b9734 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b9734 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b9734 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6b9738 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b9738 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b9738 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6b973c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b973c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b973c | 56 |
| expr_113 | ExprNode | (unique, 0x10000100, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b973c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6b9740 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b9740 | 59 |
| expr_119 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b9740 | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b9740 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6b9744 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b9744 | 63 |
| expr_127 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b9744 | 64 |
| expr_129 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x6b9744 | 65 |
| expr_131 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b9744 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6b9748 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b9748 | 68 |
| expr_137 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b9748 | 69 |
| expr_139 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x6b9748 | 70 |
| expr_141 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b9748 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000690, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6b974c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b974c | 73 |
| expr_147 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b974c | 74 |
| expr_149 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x6b974c | 75 |
| expr_151 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b974c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006a8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6b9750 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b9750 | 78 |
| expr_157 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b9750 | 79 |
| expr_159 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_160 | StmtNode | assignment | 0x6b9750 | 80 |
| expr_161 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b9750 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006c0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6b9754 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b9754 | 83 |
| expr_167 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b9754 | 84 |
| expr_169 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_170 | StmtNode | assignment | 0x6b9754 | 85 |
| expr_171 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b9754 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6b9758 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b9758 | 88 |
| expr_177 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b9758 | 89 |
| expr_179 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | assignment | 0x6b9758 | 90 |
| expr_181 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b9758 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006f0, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6b975c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b975c | 93 |
| expr_187 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b975c | 94 |
| expr_189 | ExprNode | (unique, 0x10000190, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b975c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6b9760 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b9760 | 97 |
| expr_195 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b9760 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b9760 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6b9764 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b9764 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b9764 | 102 |
| expr_205 | ExprNode | (unique, 0x10000710, 8) (unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x6b9764 | 103 |
| expr_207 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b9764 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6b9768 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b9768 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b9768 | 107 |
| expr_215 | ExprNode | (unique, 0x10000728, 8) (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_216 | StmtNode | assignment | 0x6b9768 | 108 |
| expr_217 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000728, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b9768 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6b976c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b976c | 111 |
| expr_223 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b976c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6b9770 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b9770 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b9770 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6b9774 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b9774 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b9774 | 118 |
| expr_237 | ExprNode | (unique, 0x10000200, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b9774 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6b9778 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b9778 | 121 |
| expr_243 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b9778 | 122 |
| expr_245 | ExprNode | (unique, 0x10000218, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b9778 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000208, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6b977c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b977c | 125 |
| expr_251 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b977c | 126 |
| expr_253 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x6b977c | 127 |
| expr_255 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000760, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b977c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000768, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6b9780 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b9780 | 130 |
| expr_261 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b9780 | 131 |
| expr_263 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000230, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_264 | StmtNode | assignment | 0x6b9780 | 132 |
| expr_265 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000778, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b9780 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000780, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6b9784 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b9784 | 135 |
| expr_271 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b9784 | 136 |
| expr_273 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000240, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x6b9784 | 137 |
| expr_275 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000790, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b9784 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000798, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6b9788 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b9788 | 140 |
| expr_281 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b9788 | 141 |
| expr_283 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b9788 | 142 |
| expr_285 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b9788 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6b978c | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b978c | 145 |
| expr_291 | ExprNode | (unique, 0x10000260, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b978c | 146 |
| expr_293 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_294 | StmtNode | assignment | 0x6b978c | 147 |
| expr_295 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b978c | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007c8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6b9790 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b9790 | 150 |
| expr_301 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b9790 | 151 |
| expr_303 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_304 | StmtNode | assignment | 0x6b9790 | 152 |
| expr_305 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100007d8, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b9790 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e0, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6b9794 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b9794 | 155 |
| expr_311 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b9794 | 156 |
| expr_313 | ExprNode | (unique, 0x10000290, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b9794 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6b9798 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b9798 | 159 |
| expr_319 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b9798 | 160 |
| expr_321 | ExprNode | (unique, 0x100002a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b9798 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6b979c | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b979c | 163 |
| expr_327 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b979c | 164 |
| expr_329 | ExprNode | (unique, 0x10000800, 8) (unique, 0x100002b0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_330 | StmtNode | assignment | 0x6b979c | 165 |
| expr_331 | ExprNode | (unique, 0x10000808, 8) (unique, 0x10000800, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b979c | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000808, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6b97a0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b97a0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b97a0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000818, 8) (unique, 0x100002c0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | assignment | 0x6b97a0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000820, 8) (unique, 0x10000818, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b97a0 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000820, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6b97a4 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b97a4 | 173 |
| expr_347 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b97a4 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6b97a8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b97a8 | 176 |
| expr_353 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b97a8 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6b97ac | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b97ac | 179 |
| expr_359 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b97ac | 180 |
| expr_361 | ExprNode | (unique, 0x10000300, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b97ac | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6b97b0 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b97b0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b97b0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000318, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b97b0 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6b97b4 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b97b4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000320, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b97b4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | assignment | 0x6b97b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000850, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b97b4 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000858, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x6b97b8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6b97b8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6b97b8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000868, 8) (unique, 0x10000330, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_388 | StmtNode | assignment | 0x6b97b8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000868, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b97b8 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000870, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6b97bc | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b97bc | 197 |
| expr_395 | ExprNode | (unique, 0x10000340, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b97bc | 198 |
| expr_397 | ExprNode | (unique, 0x10000880, 8) (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_398 | StmtNode | assignment | 0x6b97bc | 199 |
| expr_399 | ExprNode | (unique, 0x10000888, 8) (unique, 0x10000880, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b97bc | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000888, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6b97c0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b97c0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b97c0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000898, 8) (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_408 | StmtNode | assignment | 0x6b97c0 | 204 |
| expr_409 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000898, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b97c0 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008a0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6b97c4 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b97c4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000360, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b97c4 | 208 |
| expr_417 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x10000360, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_418 | StmtNode | assignment | 0x6b97c4 | 209 |
| expr_419 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100008b0, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6b97c4 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008b8, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x6b97c8 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b97c8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b97c8 | 213 |
| expr_427 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_428 | StmtNode | assignment | 0x6b97c8 | 214 |
| expr_429 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x100008c8, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6b97c8 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008d0, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | load | 0x6b97cc | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000390, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b97cc | 217 |
| expr_435 | ExprNode | (unique, 0x10000380, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b97cc | 218 |
| expr_437 | ExprNode | (unique, 0x10000390, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b97cc | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000380, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | store | 0x6b97d0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a8, 8), (unique, 0x4a100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b97d0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b97d0 | 222 |
| expr_445 | ExprNode | (unique, 0x100003a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b97d0 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_448 | StmtNode | load | 0x6b97d4 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6b97d4 | 225 |
| expr_451 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6b97d4 | 226 |
| expr_453 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x100003b0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_454 | StmtNode | assignment | 0x6b97d4 | 227 |
| expr_455 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x100008f0, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b97d4 | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x6b97d8 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b97d8 | 230 |
| expr_461 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6b97d8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000908, 8) (unique, 0x100003c0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_464 | StmtNode | assignment | 0x6b97d8 | 232 |
| expr_465 | ExprNode | (unique, 0x10000910, 8) (unique, 0x10000908, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6b97d8 | 233 |
| expr_467 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000910, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | load | 0x6b97dc | 234 |
| expr_469 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6b97dc | 235 |
| expr_471 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6b97dc | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | store | 0x6b97e0 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6b97e0 | 238 |
| expr_477 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x6b97e0 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | load | 0x6b97e4 | 240 |
| expr_481 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x6b97e4 | 241 |
| expr_483 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x6b97e4 | 242 |
| expr_485 | ExprNode | (unique, 0x10000400, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x6b97e4 | 243 |
| expr_487 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_488 | StmtNode | store | 0x6b97e8 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x4a100, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x6b97e8 | 245 |
| expr_491 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x6b97e8 | 246 |
| expr_493 | ExprNode | (unique, 0x10000418, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x6b97e8 | 247 |
| expr_495 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000408, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_496 | StmtNode | load | 0x6b97ec | 248 |
| expr_497 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b96fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x6b96fc | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b9700 | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x6b9700 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b9704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 5 | 0x6b9704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6b9704 | (unique, 0x10000018, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b9708 | *((unique, 0x10000028, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x4a100, 1) | exact |
| 8 | 0x6b9708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6b9708 | (unique, 0x10000028, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b970c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6b970c | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6b970c | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b970c | (unique, 0xbc00, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6b9710 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 15 | 0x6b9710 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6b9710 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b9710 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6b9714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6b9714 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6b9714 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b9714 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x6b9718 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 23 | 0x6b9718 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6b9718 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b9718 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6b971c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6b971c | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6b971c | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b971c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6b9720 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x6b9720 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6b9720 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b9720 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000620, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6b9724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 35 | 0x6b9724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6b9724 | (unique, 0x10000098, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b9728 | *((unique, 0x100000a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x4a100, 1) | exact |
| 38 | 0x6b9728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6b9728 | (unique, 0x100000a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b972c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6b972c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6b972c | (unique, 0x10000630, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b972c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x6b9730 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 45 | 0x6b9730 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6b9730 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b9730 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x6b9734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6b9734 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b9734 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6b9738 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x6b9738 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b9738 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b973c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 55 | 0x6b973c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6b973c | (unique, 0x10000100, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b973c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6b9740 | *((unique, 0x10000118, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x4a100, 1) | exact |
| 59 | 0x6b9740 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6b9740 | (unique, 0x10000118, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b9740 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6b9744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6b9744 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6b9744 | (unique, 0x10000670, 8) = ptradd((unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6b9744 | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6b9744 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000678, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x6b9748 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x6b9748 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6b9748 | (unique, 0x10000688, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6b9748 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b9748 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000690, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000690, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x6b974c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6b974c | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6b974c | (unique, 0x100006a0, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6b974c | (unique, 0x100006a8, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b974c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006a8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x6b9750 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 78 | 0x6b9750 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6b9750 | (unique, 0x100006b8, 8) = ptradd((unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6b9750 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6b9750 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006c0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6b9754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x6b9754 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6b9754 | (unique, 0x100006d0, 8) = ptradd((unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6b9754 | (unique, 0x100006d8, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b9754 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 87 | 0x6b9758 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 88 | 0x6b9758 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6b9758 | (unique, 0x100006e8, 8) = ptradd((unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6b9758 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6b9758 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006f0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 92 | 0x6b975c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 93 | 0x6b975c | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 94 | 0x6b975c | (unique, 0x10000190, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6b975c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 96 | 0x6b9760 | *((unique, 0x100001a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x4a100, 1) | exact |
| 97 | 0x6b9760 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6b9760 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b9760 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 100 | 0x6b9764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6b9764 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 102 | 0x6b9764 | (unique, 0x10000710, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000710, 8) | (unique, 0x100001b0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 103 | 0x6b9764 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b9764 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000718, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 105 | 0x6b9768 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 106 | 0x6b9768 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 107 | 0x6b9768 | (unique, 0x10000728, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000728, 8) | (unique, 0x100001c0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 108 | 0x6b9768 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6b9768 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000730, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x6b976c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6b976c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6b976c | (unique, 0xc000, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 113 | 0x6b9770 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 114 | 0x6b9770 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6b9770 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6b9774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 117 | 0x6b9774 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6b9774 | (unique, 0x10000200, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6b9774 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6b9778 | *((unique, 0x10000218, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x4a100, 1) | exact |
| 121 | 0x6b9778 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 122 | 0x6b9778 | (unique, 0x10000218, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6b9778 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000208, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000208, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6b977c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x6b977c | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6b977c | (unique, 0x10000760, 8) = ptradd((unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6b977c | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6b977c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000768, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000768, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6b9780 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 130 | 0x6b9780 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6b9780 | (unique, 0x10000778, 8) = ptradd((unique, 0x10000230, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000230, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 132 | 0x6b9780 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6b9780 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000780, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000780, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 134 | 0x6b9784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x6b9784 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6b9784 | (unique, 0x10000790, 8) = ptradd((unique, 0x10000240, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000240, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6b9784 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6b9784 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000798, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000798, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 139 | 0x6b9788 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 140 | 0x6b9788 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6b9788 | (unique, 0x100007a8, 8) = ptradd((unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000250, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6b9788 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6b9788 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 144 | 0x6b978c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x6b978c | (unique, 0x10000260, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000260, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6b978c | (unique, 0x100007c0, 8) = ptradd((unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 147 | 0x6b978c | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6b978c | (unique, 0xbc00, 8) = ptradd((unique, 0x100007c8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 149 | 0x6b9790 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 150 | 0x6b9790 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6b9790 | (unique, 0x100007d8, 8) = ptradd((unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6b9790 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b9790 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007e0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 154 | 0x6b9794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 155 | 0x6b9794 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 156 | 0x6b9794 | (unique, 0x10000290, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6b9794 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000280, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 158 | 0x6b9798 | *((unique, 0x100002a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x4a100, 1) | exact |
| 159 | 0x6b9798 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 160 | 0x6b9798 | (unique, 0x100002a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6b9798 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 162 | 0x6b979c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x6b979c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100002b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 164 | 0x6b979c | (unique, 0x10000800, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000800, 8) | (unique, 0x100002b0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 165 | 0x6b979c | (unique, 0x10000808, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6b979c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000808, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000808, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6b97a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 168 | 0x6b97a0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 169 | 0x6b97a0 | (unique, 0x10000818, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000818, 8) | (unique, 0x100002c0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 170 | 0x6b97a0 | (unique, 0x10000820, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x10000818, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6b97a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000820, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000820, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 172 | 0x6b97a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x6b97a4 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6b97a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6b97a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x6b97a8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6b97a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 178 | 0x6b97ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 179 | 0x6b97ac | (unique, 0x100002f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6b97ac | (unique, 0x10000300, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6b97ac | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6b97b0 | *((unique, 0x10000318, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (unique, 0x4a100, 1) | exact |
| 183 | 0x6b97b0 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x6b97b0 | (unique, 0x10000318, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6b97b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 186 | 0x6b97b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x6b97b4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000320, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 188 | 0x6b97b4 | (unique, 0x10000850, 8) = ptradd((unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6b97b4 | (unique, 0x10000858, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6b97b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000858, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000858, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 191 | 0x6b97b8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 192 | 0x6b97b8 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6b97b8 | (unique, 0x10000868, 8) = ptradd((unique, 0x10000330, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000330, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 194 | 0x6b97b8 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6b97b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000870, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000870, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 196 | 0x6b97bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x6b97bc | (unique, 0x10000340, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000340, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 198 | 0x6b97bc | (unique, 0x10000880, 8) = ptradd((unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 199 | 0x6b97bc | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6b97bc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000888, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000888, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 201 | 0x6b97c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 202 | 0x6b97c0 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 203 | 0x6b97c0 | (unique, 0x10000898, 8) = ptradd((unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 204 | 0x6b97c0 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000898, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000898, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6b97c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008a0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008a0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 206 | 0x6b97c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x6b97c4 | (unique, 0x10000360, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 208 | 0x6b97c4 | (unique, 0x100008b0, 8) = ptradd((unique, 0x10000360, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100008b0, 8) | (unique, 0x10000360, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6b97c4 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6b97c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008b8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008b8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 211 | 0x6b97c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 212 | 0x6b97c8 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 213 | 0x6b97c8 | (unique, 0x100008c8, 8) = ptradd((unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000370, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 214 | 0x6b97c8 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x100008c8, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6b97c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008d0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008d0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 216 | 0x6b97cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000390, 8) | exact |
| 217 | 0x6b97cc | (unique, 0x10000380, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000380, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 218 | 0x6b97cc | (unique, 0x10000390, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6b97cc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000380, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000380, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 220 | 0x6b97d0 | *((unique, 0x100003a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a8, 8), (unique, 0x4a100, 1) | exact |
| 221 | 0x6b97d0 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 222 | 0x6b97d0 | (unique, 0x100003a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6b97d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000398, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 224 | 0x6b97d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x6b97d4 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100003b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 226 | 0x6b97d4 | (unique, 0x100008f0, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100003b0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 227 | 0x6b97d4 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100008f0, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100008f0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6b97d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 229 | 0x6b97d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 230 | 0x6b97d8 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 231 | 0x6b97d8 | (unique, 0x10000908, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000908, 8) | (unique, 0x100003c0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 232 | 0x6b97d8 | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000908, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6b97d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000910, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000910, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x6b97dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x6b97dc | (unique, 0x100003d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6b97dc | (unique, 0xc000, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 237 | 0x6b97e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 238 | 0x6b97e0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6b97e0 | (unique, 0xc000, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6b97e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 241 | 0x6b97e4 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100003f0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 242 | 0x6b97e4 | (unique, 0x10000400, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6b97e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 244 | 0x6b97e8 | *((unique, 0x10000418, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (unique, 0x4a100, 1) | exact |
| 245 | 0x6b97e8 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 246 | 0x6b97e8 | (unique, 0x10000418, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6b97e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000408, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000408, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 248 | 0x6b97ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 249 | 0x6b97ec | (unique, 0x10000420, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000420, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 250 | 0x6b97ec | (unique, 0x10000940, 8) = ptradd((unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000420, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 251 | 0x6b97ec | (unique, 0x10000948, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6b97ec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000948, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000948, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 253 | 0x6b97f0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 254 | 0x6b97f0 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 255 | 0x6b97f0 | (unique, 0x10000958, 8) = ptradd((unique, 0x10000430, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000430, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 256 | 0x6b97f0 | (unique, 0x10000960, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x0, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000958, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6b97f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000960, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000960, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 258 | 0x6b97f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x6b97f4 | (unique, 0x10000440, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000440, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 260 | 0x6b97f4 | (unique, 0x10000970, 8) = ptradd((unique, 0x10000440, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000440, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 261 | 0x6b97f4 | (unique, 0x10000978, 8) = ptrsub((unique, 0x10000970, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000970, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6b97f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000978, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000978, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 263 | 0x6b97f8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 264 | 0x6b97f8 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 265 | 0x6b97f8 | (unique, 0x10000988, 8) = ptradd((unique, 0x10000450, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000450, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 266 | 0x6b97f8 | (unique, 0x10000990, 8) = ptrsub((unique, 0x10000988, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000988, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6b97f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000990, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000990, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 268 | 0x6b97fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x6b97fc | (unique, 0x10000460, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000460, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 270 | 0x6b97fc | (unique, 0x100009a0, 8) = ptradd((unique, 0x10000460, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000460, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 271 | 0x6b97fc | (unique, 0x100009a8, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0x0, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6b97fc | (unique, 0xbc00, 8) = ptradd((unique, 0x100009a8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009a8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 273 | 0x6b9800 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 274 | 0x6b9800 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 275 | 0x6b9800 | (unique, 0x100009b8, 8) = ptradd((unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 276 | 0x6b9800 | (unique, 0x100009c0, 8) = ptrsub((unique, 0x100009b8, 8), (const, 0x0, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100009b8, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6b9800 | (unique, 0xbc00, 8) = ptradd((unique, 0x100009c0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 278 | 0x6b9804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 279 | 0x6b9804 | (unique, 0x10000480, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 280 | 0x6b9804 | (unique, 0x10000490, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6b9804 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000480, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 282 | 0x6b9808 | *((unique, 0x100004a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x4a100, 1) | exact |
| 283 | 0x6b9808 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 284 | 0x6b9808 | (unique, 0x100004a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6b9808 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000498, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000498, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 286 | 0x6b980c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x6b980c | (unique, 0x100004b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100004b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 288 | 0x6b980c | (unique, 0x100009e0, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 289 | 0x6b980c | (unique, 0x100009e8, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x0, 8)) | (unique, 0x100009e8, 8) | (unique, 0x100009e0, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6b980c | (unique, 0xbc00, 8) = ptradd((unique, 0x100009e8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 291 | 0x6b9810 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 292 | 0x6b9810 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 293 | 0x6b9810 | (unique, 0x100009f8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100009f8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 294 | 0x6b9810 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100009f8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6b9810 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 296 | 0x6b9814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x6b9814 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6b9814 | (unique, 0xc000, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 299 | 0x6b9818 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x6b9818 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6b9818 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 302 | 0x6b981c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 303 | 0x6b981c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100004f0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 304 | 0x6b981c | (unique, 0x10000500, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6b981c | (unique, 0xbc00, 8) = ptradd((unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 306 | 0x6b9820 | *((unique, 0x10000518, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (unique, 0x4a100, 1) | exact |
| 307 | 0x6b9820 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 308 | 0x6b9820 | (unique, 0x10000518, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6b9820 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000508, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000508, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 310 | 0x6b9824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x6b9824 | (unique, 0x10000520, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000520, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 312 | 0x6b9824 | (unique, 0x10000a30, 8) = ptradd((unique, 0x10000520, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a30, 8) | (unique, 0x10000520, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 313 | 0x6b9824 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000a30, 8), (const, 0x0, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6b9824 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a38, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a38, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 315 | 0x6b9828 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 316 | 0x6b9828 | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 317 | 0x6b9828 | (unique, 0x10000a48, 8) = ptradd((unique, 0x10000530, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000530, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 318 | 0x6b9828 | (unique, 0x10000a50, 8) = ptrsub((unique, 0x10000a48, 8), (const, 0x0, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000a48, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6b9828 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a50, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a50, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 320 | 0x6b982c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 321 | 0x6b982c | (unique, 0x10000540, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000540, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 322 | 0x6b982c | (unique, 0x10000a60, 8) = ptradd((unique, 0x10000540, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a60, 8) | (unique, 0x10000540, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 323 | 0x6b982c | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000a60, 8), (const, 0x0, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a60, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6b982c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a68, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a68, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 325 | 0x6b9830 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 326 | 0x6b9830 | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 327 | 0x6b9830 | (unique, 0x10000a78, 8) = ptradd((unique, 0x10000550, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a78, 8) | (unique, 0x10000550, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 328 | 0x6b9830 | (unique, 0x10000a80, 8) = ptrsub((unique, 0x10000a78, 8), (const, 0x0, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000a78, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6b9830 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a80, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a80, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 330 | 0x6b9834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x6b9834 | (unique, 0x10000560, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000560, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 332 | 0x6b9834 | (unique, 0x10000a90, 8) = ptradd((unique, 0x10000560, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000560, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 333 | 0x6b9834 | (unique, 0x10000a98, 8) = ptrsub((unique, 0x10000a90, 8), (const, 0x0, 8)) | (unique, 0x10000a98, 8) | (unique, 0x10000a90, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6b9834 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a98, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a98, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 335 | 0x6b9838 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 336 | 0x6b9838 | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 337 | 0x6b9838 | (unique, 0x10000aa8, 8) = ptradd((unique, 0x10000570, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000aa8, 8) | (unique, 0x10000570, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 338 | 0x6b9838 | (unique, 0x10000ab0, 8) = ptrsub((unique, 0x10000aa8, 8), (const, 0x0, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x10000aa8, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6b9838 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ab0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ab0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 340 | 0x6b983c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 341 | 0x6b983c | (unique, 0x10000580, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000580, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 342 | 0x6b983c | (unique, 0x10000590, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6b983c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000580, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000580, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 344 | 0x6b9840 | *((unique, 0x100005a8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (unique, 0x4a100, 1) | exact |
| 345 | 0x6b9840 | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 346 | 0x6b9840 | (unique, 0x100005a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6b9840 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000598, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000598, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 348 | 0x6b9844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x6b9844 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100005b0, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 350 | 0x6b9844 | (unique, 0x10000ad0, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x100005b0, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 351 | 0x6b9844 | (unique, 0x10000ad8, 8) = ptrsub((unique, 0x10000ad0, 8), (const, 0x0, 8)) | (unique, 0x10000ad8, 8) | (unique, 0x10000ad0, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6b9844 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ad8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ad8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 353 | 0x6b9848 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 354 | 0x6b9848 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 355 | 0x6b9848 | (unique, 0x10000ae8, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000ae8, 8) | (unique, 0x100005c0, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 356 | 0x6b9848 | (unique, 0x10000af0, 8) = ptrsub((unique, 0x10000ae8, 8), (const, 0x0, 8)) | (unique, 0x10000af0, 8) | (unique, 0x10000ae8, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6b9848 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000af0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000af0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 358 | 0x6b984c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b96fc\n0x6b984c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b96fc | 0x6b984c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b96fc\n0x6b984f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b96fc | 0x6b984f | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | CDecision * |
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000418, 8) |

## Call Graph

```mermaid
flowchart LR
    From["From"]
    From_caller["From"]
    From_caller --> From
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `From` | `CDecision` | `0x31f1a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940980` | — | — | DATA | No | Yes |
| `0x31f1ac` | CDecision::From | CDecision | COMPUTED_CALL | Yes | Yes |
| `0x87da08` | — | — | INDIRECTION | No | Yes |
| `0x8e6088` | — | — | DATA | No | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

