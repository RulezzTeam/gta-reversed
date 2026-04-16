# Function: `CAttractorScanner`

> **Qualified Name:** `CAttractorScanner::CAttractorScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b66b0` |
| **Signature** | `void CAttractorScanner(CAttractorScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6b66b0` .. `0x6b6727` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:617
DWARF DIE: ddbd1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAttractorScanner(CAttractorScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b66b0
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: void CAttractorScanner(CAttractorScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAttractorScanner * | CAttractorScanner
 */

/* PedIntelligence.cpp:617
   DWARF DIE: ddbd1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAttractorScanner(CAttractorScanner * this) */

void __thiscall CAttractorScanner::CAttractorScanner(CAttractorScanner *this)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_bActivated = true;
                    /* Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
  this->m_entities[4] = (CEntity *)0x0;
  this->m_effects[4] = (C2dEffect *)0x0;
  this->m_minDistanceSquared[5] = 25.0;
  this->m_minDistanceSquared[6] = 25.0;
  auVar1 = NEON_fmov(0x41c80000,4);
  this->m_pPreviousEntity = (CEntity *)0x0;
  this->m_pPreviousEffect = (C2dEffect *)0x0;
  this->m_entities[1] = (CEntity *)0x0;
  this->m_entities[0] = (CEntity *)0x0;
  this->m_entities[3] = (CEntity *)0x0;
  this->m_entities[2] = (CEntity *)0x0;
  this->m_effects[1] = (C2dEffect *)0x0;
  this->m_effects[0] = (C2dEffect *)0x0;
  this->m_effects[3] = (C2dEffect *)0x0;
  this->m_effects[2] = (C2dEffect *)0x0;
  this->m_entities[6] = (CEntity *)0x0;
  this->m_entities[5] = (CEntity *)0x0;
  this->m_effects[6] = (C2dEffect *)0x0;
  this->m_effects[5] = (C2dEffect *)0x0;
  this->m_entities[8] = (CEntity *)0x0;
  this->m_entities[7] = (CEntity *)0x0;
  this->m_effects[8] = (C2dEffect *)0x0;
  this->m_effects[7] = (C2dEffect *)0x0;
  this->m_entities[9] = (CEntity *)0x0;
  *(long *)(this->m_minDistanceSquared + 2) = auVar1._8_8_;
  *(long *)this->m_minDistanceSquared = auVar1._0_8_;
  this->m_minDistanceSquared[8] = 25.0;
  this->m_minDistanceSquared[9] = 25.0;
  this->m_minDistanceSquared[4] = 225.0;
  this->m_minDistanceSquared[7] = 225.0;
  this->m_effects[9] = (C2dEffect *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b66b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6b66b4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b66b4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b66b4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b66b4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b66b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6b66b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6b66b8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b66b8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b66b8` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b66b8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b66b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6b66bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x6b66bc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b66c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6b66c8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b66c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b66cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6b66cc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b66cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6b66dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 21 | `0x6b66dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 22 | `0x6b66dc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b66dc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b66dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b66dc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b66e4` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x6b66ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6b66ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6b66ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6b66ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6b66ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b66ec` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b66ec` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b66ec` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b66ec` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6b66f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6b66f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6b66f0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b66f0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b66f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b66f0` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b66f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x6b66f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6b66f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6b66f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6b66f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b66f4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b66f4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b66f4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b66f4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b66f4` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6b66f4` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6b66f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x6b66f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6b66f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b66f8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b66f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6b66f8` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000140, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6b66fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x6b66fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x6b66fc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b66fc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b66fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6b66fc` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6b6700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x6b6700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6b6700` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b6700` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b6700` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6b6700` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6b6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x6b6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x6b6704` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b6704` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b6704` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6b6704` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6b670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6b670c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b670c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6b6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5028, 8)` | Store value to memory address |
| 81 | `0x6b6710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x5020, 8)` | Store value to memory address |
| 82 | `0x6b6710` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x6b6710` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x6b6710` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b6710` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b6710` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x100001c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6b6710` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 88 | `0x6b6710` | **CAST** | `(unique, 0x10000348, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 89 | `0x6b6714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 90 | `0x6b6714` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b6714` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6b6714` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b6714` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6b6714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 95 | `0x6b6718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 96 | `0x6b6718` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b6718` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6b671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 99 | `0x6b671c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b671c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6b6720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6b6720` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b6720` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6b6724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5020, 16) | ? | — | 43 | 128 | 85 |
| this | (register, 0x4000, 8) | ? | — | 137 | 228 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAttractorScanner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 38

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b66b0 | — |
| stmt_0 | StmtNode | store | 0x6b66b4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b66b4 | 1 |
| expr_3 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b66b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b66b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b66b4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x9, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6b66b4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6b66b8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b66b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b66b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b66b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b66b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6b66b8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6b66bc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b66bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b66c8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b66c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b66c8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6b66cc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b66cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b66cc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6b66dc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6b66dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b66dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b66dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b66dc | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b66dc | 25 |
| expr_51 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6b66e4 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6b66ec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6b66ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6b66ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b66ec | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b66ec | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b66ec | 32 |
| expr_65 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b66ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b66ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b66ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | store | 0x6b66f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6b66f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b66f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b66f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b66f0 | 40 |
| expr_81 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b66f0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000010, 8) (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_84 | StmtNode | store | 0x6b66f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6b66f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6b66f4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6b66f4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b66f4 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b66f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b66f4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b66f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b66f4 | 50 |
| expr_101 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b66f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b66f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | store | 0x6b66f8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6b66f8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b66f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b66f8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b66f8 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b66f8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000140, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | store | 0x6b66fc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6b66fc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b66fc | 61 |
| expr_123 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b66fc | 62 |
| expr_125 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b66fc | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b66fc | 64 |
| expr_129 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | store | 0x6b6700 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6b6700 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b6700 | 67 |
| expr_135 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b6700 | 68 |
| expr_137 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b6700 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b6700 | 70 |
| expr_141 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | store | 0x6b6704 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6b6704 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b6704 | 73 |
| expr_147 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b6704 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b6704 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b6704 | 76 |
| expr_153 | ExprNode | (unique, 0x10000040, 8) (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_154 | StmtNode | store | 0x6b670c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b670c | 78 |
| expr_157 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b670c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6b6710 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5028, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6b6710 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b6710 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b6710 | 83 |
| expr_167 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b6710 | 84 |
| expr_169 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b6710 | 85 |
| expr_171 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b6710 | 86 |
| expr_173 | ExprNode | (unique, 0x10000048, 8) (unique, 0x100001c8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b6710 | 87 |
| expr_175 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b6710 | 88 |
| expr_177 | ExprNode | (unique, 0x10000348, 8) (unique, 0xc400, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6b6714 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x41c80000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b6714 | 90 |
| expr_181 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b6714 | 91 |
| expr_183 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_184 | StmtNode | assignment | 0x6b6714 | 92 |
| expr_185 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b6714 | 93 |
| expr_187 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_188 | StmtNode | store | 0x6b6714 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x41c80000, 4) | — | — |
| stmt_190 | StmtNode | store | 0x6b6718 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b6718 | 96 |
| expr_193 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b6718 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6b671c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b671c | 99 |
| expr_199 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b671c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6b6720 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b6720 | 102 |
| expr_205 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b6720 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6b6724 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b66b4 | *((unique, 0x100002e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (const, 0x0, 1) | exact |
| 1 | 0x6b66b4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x6b66b4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b66b4 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6b66b4 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x9, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x9, 8) | inferred |
| 5 | 0x6b66b4 | *((unique, 0x100002f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | exact |
| 6 | 0x6b66b8 | *((unique, 0x10000308, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4) | exact |
| 7 | 0x6b66b8 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6b66b8 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b66b8 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6b66b8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6b66b8 | *((unique, 0x10000318, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4) | exact |
| 12 | 0x6b66bc | *((unique, 0x10000068, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 1) | exact |
| 13 | 0x6b66bc | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b66c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x6b66c8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6b66c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000070, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b66cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x6b66cc | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 19 | 0x6b66cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6b66dc | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 21 | 0x6b66dc | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 22 | 0x6b66dc | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 23 | 0x6b66dc | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 24 | 0x6b66dc | (unique, 0xef00, 8) = ptradd((unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6b66dc | (unique, 0x73e00, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6b66e4 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 27 | 0x6b66ec | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 28 | 0x6b66ec | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 29 | 0x6b66ec | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 30 | 0x6b66ec | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 31 | 0x6b66ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6b66ec | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6b66ec | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6b66ec | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6b66ec | (unique, 0x10000008, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6b66f0 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 37 | 0x6b66f0 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 38 | 0x6b66f0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6b66f0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x6b66f0 | (unique, 0xc400, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6b66f0 | (unique, 0x10000010, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b66f4 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 43 | 0x6b66f4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 44 | 0x6b66f4 | *((unique, 0x10000020, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | exact |
| 45 | 0x6b66f4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 46 | 0x6b66f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 47 | 0x6b66f4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x6b66f4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 49 | 0x6b66f4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 50 | 0x6b66f4 | (unique, 0x282300, 8) = ptradd((unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6b66f4 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6b66f4 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6b66f8 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 54 | 0x6b66f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 55 | 0x6b66f8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6b66f8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6b66f8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6b66f8 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000140, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000140, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6b66fc | *((unique, 0x10000030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | exact |
| 60 | 0x6b66fc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 61 | 0x6b66fc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 62 | 0x6b66fc | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 63 | 0x6b66fc | (unique, 0xcb00, 8) = ptradd((unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6b66fc | (unique, 0x10000030, 8) = ptradd((unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6b6700 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 66 | 0x6b6700 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 67 | 0x6b6700 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6b6700 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6b6700 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6b6700 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6b6704 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 72 | 0x6b6704 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 73 | 0x6b6704 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 74 | 0x6b6704 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 75 | 0x6b6704 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000190, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6b6704 | (unique, 0x10000040, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6b670c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 78 | 0x6b670c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 79 | 0x6b670c | (unique, 0xc200, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6b6710 | *((unique, 0x10000340, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (register, 0x5028, 8) | exact |
| 81 | 0x6b6710 | *((unique, 0x10000348, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (register, 0x5020, 8) | exact |
| 82 | 0x6b6710 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 83 | 0x6b6710 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 84 | 0x6b6710 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 85 | 0x6b6710 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 86 | 0x6b6710 | (unique, 0x10000048, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (unique, 0x100001c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6b6710 | (unique, 0x10000340, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000048, 8) | inferred |
| 88 | 0x6b6710 | (unique, 0x10000348, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000348, 8) | (unique, 0xc400, 8) | inferred |
| 89 | 0x6b6714 | *((unique, 0x10000328, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x41c80000, 4) | exact |
| 90 | 0x6b6714 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 91 | 0x6b6714 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6b6714 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 93 | 0x6b6714 | (unique, 0x10000338, 8) = ptradd((unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6b6714 | *((unique, 0x10000338, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x41c80000, 4) | exact |
| 95 | 0x6b6718 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 96 | 0x6b6718 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 97 | 0x6b6718 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6b671c | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 99 | 0x6b671c | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 100 | 0x6b671c | (unique, 0xc000, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 101 | 0x6b6720 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 102 | 0x6b6720 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 103 | 0x6b6720 | (unique, 0xc200, 8) = ptradd((unique, 0x10000208, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6b6724 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b66b0\n0x6b6724"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b66b0 | 0x6b6724 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b66b0\n0x6b6727"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b66b0 | 0x6b6727 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAttractorScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002e8, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000340, 8) |

## Call Graph

```mermaid
flowchart LR
    CAttractorScanner["CAttractorScanner"]
    None_callee[""]
    CAttractorScanner -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6b66e4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8f8` | — | — | INDIRECTION | No | Yes |
| `0x8e5bc0` | — | — | DATA | No | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

