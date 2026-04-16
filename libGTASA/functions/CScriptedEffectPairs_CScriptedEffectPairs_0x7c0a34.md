# Function: `CScriptedEffectPairs`

> **Qualified Name:** `CScriptedEffectPairs::CScriptedEffectPairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0a34` |
| **Signature** | `void CScriptedEffectPairs(CScriptedEffectPairs * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedEffectPairs` |
| **Class** | `CScriptedEffectPairs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7c0a34` .. `0x7c0a8b` |

## Function Metadata

**Comment:**

2dEffect.cpp:72
DWARF DIE: 11f1372
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CScriptedEffectPairs(CScriptedEffectPairs * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0a34
 * Qualified namespace: CScriptedEffectPairs
 * Class / struct (namespace): CScriptedEffectPairs
 * Signature: void CScriptedEffectPairs(CScriptedEffectPairs * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 */

/* 2dEffect.cpp:72
   DWARF DIE: 11f1372
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CScriptedEffectPairs(CScriptedEffectPairs * this) */

void __thiscall CScriptedEffectPairs::CScriptedEffectPairs(CScriptedEffectPairs *this)

{
                    /* Begin: inline void Flush(CScriptedEffectPairs * this)
                       Begin: inline void Flush(CScriptedEffectPair * this) */
  this->m_pairs[0].m_bUsePartnerImmediately = false;
  this->m_pairs[1].m_bUsePartnerImmediately = false;
  this->m_pairs[2].m_bUsePartnerImmediately = false;
  this->m_pairs[3].m_bUsePartnerImmediately = false;
  this->m_pairs[0].m_iPartnerUseMode2 = -1;
  this->m_pairs[0].m_iEffect1 = -1;
  this->m_pairs[0].m_iWaitingTask1 = -1;
  this->m_pairs[0].m_iEffect2 = -1;
  this->m_pairs[0].m_iWaitingTask2 = -1;
  this->m_pairs[0].m_iPartnerTask1 = -1;
  this->m_pairs[0].m_iPartnerUseMode1 = -1;
  this->m_pairs[1].m_iPartnerUseMode2 = -1;
  this->m_pairs[1].m_iEffect1 = -1;
  this->m_pairs[1].m_iWaitingTask1 = -1;
  this->m_pairs[1].m_iPartnerTask1 = -1;
  this->m_pairs[1].m_iPartnerUseMode1 = -1;
  this->m_pairs[1].m_iEffect2 = -1;
  this->m_pairs[1].m_iWaitingTask2 = -1;
  this->m_pairs[2].m_iPartnerUseMode2 = -1;
  this->m_pairs[2].m_iEffect2 = -1;
  this->m_pairs[2].m_iWaitingTask2 = -1;
  this->m_pairs[2].m_iPartnerTask1 = -1;
  this->m_pairs[2].m_iPartnerUseMode1 = -1;
  this->m_pairs[2].m_iEffect1 = -1;
  this->m_pairs[2].m_iWaitingTask1 = -1;
  this->m_pairs[3].m_iPartnerUseMode2 = -1;
  this->m_pairs[3].m_iPartnerTask1 = -1;
  this->m_pairs[3].m_iPartnerUseMode1 = -1;
  this->m_pairs[3].m_iEffect2 = -1;
  this->m_pairs[3].m_iWaitingTask2 = -1;
  this->m_pairs[3].m_iEffect1 = -1;
  this->m_pairs[3].m_iWaitingTask1 = -1;
  this->m_iNoOfPairs = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x7c0a3c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c0a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x7c0a40` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0a40` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7c0a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c0a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x7c0a44` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c0a44` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7c0a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c0a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x7c0a48` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c0a48` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7c0a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c0a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x7c0a4c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c0a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c0a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x7c0a50` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c0a50` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7c0a50` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c0a50` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c0a50` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7c0a50` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7c0a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 26 | `0x7c0a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 27 | `0x7c0a54` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c0a54` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7c0a54` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c0a54` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7c0a54` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7c0a54` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c0a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x7c0a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 35 | `0x7c0a58` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c0a58` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7c0a58` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7c0a58` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7c0a58` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7c0a58` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c0a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 42 | `0x7c0a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 43 | `0x7c0a5c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c0a5c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7c0a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 47 | `0x7c0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 48 | `0x7c0a60` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c0a60` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7c0a60` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c0a60` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c0a60` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7c0a60` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 55 | `0x7c0a60` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c0a60` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7c0a60` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7c0a60` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7c0a60` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7c0a60` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7c0a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 62 | `0x7c0a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 63 | `0x7c0a64` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7c0a64` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7c0a64` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c0a64` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7c0a64` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7c0a64` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7c0a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 70 | `0x7c0a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 71 | `0x7c0a68` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c0a68` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7c0a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7c0a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 75 | `0x7c0a6c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7c0a6c` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7c0a6c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7c0a6c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7c0a6c` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7c0a6c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7c0a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 82 | `0x7c0a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 83 | `0x7c0a70` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7c0a70` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7c0a70` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7c0a70` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c0a70` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7c0a70` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c0a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 90 | `0x7c0a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 91 | `0x7c0a74` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7c0a74` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7c0a74` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7c0a74` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7c0a74` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7c0a74` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c0a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 98 | `0x7c0a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 99 | `0x7c0a78` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7c0a78` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7c0a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 103 | `0x7c0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 104 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7c0a7c` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7c0a7c` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7c0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 111 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7c0a7c` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7c0a7c` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7c0a7c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7c0a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 118 | `0x7c0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 119 | `0x7c0a80` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7c0a80` | **PTRADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7c0a80` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7c0a80` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7c0a80` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7c0a80` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7c0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 126 | `0x7c0a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x7c0a84` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7c0a88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 73 | 224 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptedEffectPairs * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 33

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0a34 | — |
| stmt_0 | StmtNode | store | 0x7c0a3c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0a3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0a3c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7c0a40 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0a40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0a40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0a40 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7c0a44 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0a44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0a44 | 9 |
| expr_19 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0a44 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7c0a48 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0a48 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0a48 | 13 |
| expr_27 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0a48 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7c0a4c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0a4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c0a4c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7c0a50 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0a50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0a50 | 20 |
| expr_41 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x7c0a50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c0a50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0a50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x7c0a50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7c0a50 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7c0a54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0a54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c0a54 | 28 |
| expr_57 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0a54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0a54 | 30 |
| expr_61 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0a54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0a54 | 32 |
| expr_65 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7c0a54 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | store | 0x7c0a58 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0a58 | 35 |
| expr_71 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c0a58 | 36 |
| expr_73 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_74 | StmtNode | assignment | 0x7c0a58 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c0a58 | 38 |
| expr_77 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0a58 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0a58 | 40 |
| expr_81 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7c0a58 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | store | 0x7c0a5c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0a5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c0a5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0a5c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7c0a60 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7c0a60 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0a60 | 48 |
| expr_97 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0a60 | 49 |
| expr_99 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0a60 | 50 |
| expr_101 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c0a60 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c0a60 | 52 |
| expr_105 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0a60 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7c0a60 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c0a60 | 55 |
| expr_111 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0a60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | assignment | 0x7c0a60 | 57 |
| expr_115 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c0a60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0a60 | 59 |
| expr_119 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x7c0a60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7c0a60 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | store | 0x7c0a64 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0a64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c0a64 | 64 |
| expr_129 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0a64 | 65 |
| expr_131 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c0a64 | 66 |
| expr_133 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c0a64 | 67 |
| expr_135 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x7c0a64 | 68 |
| expr_137 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7c0a64 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7c0a68 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c0a68 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c0a68 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c0a68 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7c0a6c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0a6c | 75 |
| expr_151 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0a6c | 76 |
| expr_153 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c0a6c | 77 |
| expr_155 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c0a6c | 78 |
| expr_157 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c0a6c | 79 |
| expr_159 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_160 | StmtNode | assignment | 0x7c0a6c | 80 |
| expr_161 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | store | 0x7c0a6c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | store | 0x7c0a70 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c0a70 | 83 |
| expr_167 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c0a70 | 84 |
| expr_169 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x7c0a70 | 85 |
| expr_171 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0a70 | 86 |
| expr_173 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c0a70 | 87 |
| expr_175 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x7c0a70 | 88 |
| expr_177 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7c0a70 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | store | 0x7c0a74 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c0a74 | 91 |
| expr_183 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c0a74 | 92 |
| expr_185 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_186 | StmtNode | assignment | 0x7c0a74 | 93 |
| expr_187 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c0a74 | 94 |
| expr_189 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c0a74 | 95 |
| expr_191 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_192 | StmtNode | assignment | 0x7c0a74 | 96 |
| expr_193 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7c0a74 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7c0a78 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c0a78 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c0a78 | 100 |
| expr_201 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_202 | StmtNode | assignment | 0x7c0a78 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7c0a7c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | store | 0x7c0a7c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c0a7c | 104 |
| expr_209 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c0a7c | 105 |
| expr_211 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_212 | StmtNode | assignment | 0x7c0a7c | 106 |
| expr_213 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c0a7c | 107 |
| expr_215 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c0a7c | 108 |
| expr_217 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c0a7c | 109 |
| expr_219 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7c0a7c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c0a7c | 111 |
| expr_223 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c0a7c | 112 |
| expr_225 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x7c0a7c | 113 |
| expr_227 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c0a7c | 114 |
| expr_229 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c0a7c | 115 |
| expr_231 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_232 | StmtNode | assignment | 0x7c0a7c | 116 |
| expr_233 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x14, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7c0a7c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | store | 0x7c0a80 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c0a80 | 119 |
| expr_239 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c0a80 | 120 |
| expr_241 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_242 | StmtNode | assignment | 0x7c0a80 | 121 |
| expr_243 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c0a80 | 122 |
| expr_245 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c0a80 | 123 |
| expr_247 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x7c0a80 | 124 |
| expr_249 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7c0a80 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | store | 0x7c0a84 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c0a84 | 127 |
| expr_255 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x7c0a88 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0a3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x7c0a3c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x7c0a3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7c0a40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x7c0a40 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x7c0a40 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 6 | 0x7c0a40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7c0a44 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x7c0a44 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7c0a44 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 10 | 0x7c0a44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7c0a48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x7c0a48 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7c0a48 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7c0a48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7c0a4c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x7c0a4c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7c0a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x7c0a50 | *((unique, 0x10000248, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x7c0a50 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7c0a50 | (unique, 0x10000240, 8) = ptradd((unique, 0x10000238, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 21 | 0x7c0a50 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c0a50 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7c0a50 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 24 | 0x7c0a50 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7c0a50 | *((unique, 0x10000260, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0xffffffff, 4) | exact |
| 26 | 0x7c0a54 | *((unique, 0x10000278, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4) | exact |
| 27 | 0x7c0a54 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7c0a54 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 29 | 0x7c0a54 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x10, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x10, 8) | inferred |
| 30 | 0x7c0a54 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7c0a54 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000280, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 32 | 0x7c0a54 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x14, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x14, 8) | inferred |
| 33 | 0x7c0a54 | *((unique, 0x10000290, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x7c0a58 | *((unique, 0x100002a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4) | exact |
| 35 | 0x7c0a58 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7c0a58 | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 37 | 0x7c0a58 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7c0a58 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7c0a58 | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x24, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x24, 8) | inferred |
| 40 | 0x7c0a58 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0xc, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0xc, 8) | inferred |
| 41 | 0x7c0a58 | *((unique, 0x100002c0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0xffffffff, 4) | exact |
| 42 | 0x7c0a5c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 43 | 0x7c0a5c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7c0a5c | (unique, 0x10000190, 8) = ptradd((unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 45 | 0x7c0a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x7c0a60 | *((unique, 0x100002d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffffffff, 4) | exact |
| 47 | 0x7c0a60 | *((unique, 0x10000308, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0xffffffff, 4) | exact |
| 48 | 0x7c0a60 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7c0a60 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 50 | 0x7c0a60 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7c0a60 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7c0a60 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 53 | 0x7c0a60 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x7c0a60 | *((unique, 0x100002f0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0xffffffff, 4) | exact |
| 55 | 0x7c0a60 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7c0a60 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 57 | 0x7c0a60 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7c0a60 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7c0a60 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 60 | 0x7c0a60 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0xc, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0xc, 8) | inferred |
| 61 | 0x7c0a60 | *((unique, 0x10000320, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0xffffffff, 4) | exact |
| 62 | 0x7c0a64 | *((unique, 0x10000338, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0xffffffff, 4) | exact |
| 63 | 0x7c0a64 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x7c0a64 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 65 | 0x7c0a64 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x10, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x10, 8) | inferred |
| 66 | 0x7c0a64 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7c0a64 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 68 | 0x7c0a64 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x14, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x14, 8) | inferred |
| 69 | 0x7c0a64 | *((unique, 0x10000350, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffffffff, 4) | exact |
| 70 | 0x7c0a68 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 71 | 0x7c0a68 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7c0a68 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 73 | 0x7c0a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7c0a6c | *((unique, 0x10000368, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0xffffffff, 4) | exact |
| 75 | 0x7c0a6c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7c0a6c | (unique, 0x10000360, 8) = ptradd((unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 77 | 0x7c0a6c | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x10, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x10, 8) | inferred |
| 78 | 0x7c0a6c | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7c0a6c | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 80 | 0x7c0a6c | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x14, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x14, 8) | inferred |
| 81 | 0x7c0a6c | *((unique, 0x10000380, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0xffffffff, 4) | exact |
| 82 | 0x7c0a70 | *((unique, 0x10000398, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4) | exact |
| 83 | 0x7c0a70 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 84 | 0x7c0a70 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 85 | 0x7c0a70 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7c0a70 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7c0a70 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 88 | 0x7c0a70 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0xc, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0xc, 8) | inferred |
| 89 | 0x7c0a70 | *((unique, 0x100003b0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | exact |
| 90 | 0x7c0a74 | *((unique, 0x100003c8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (const, 0xffffffff, 4) | exact |
| 91 | 0x7c0a74 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7c0a74 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 93 | 0x7c0a74 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7c0a74 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7c0a74 | (unique, 0x100003d8, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 96 | 0x7c0a74 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7c0a74 | *((unique, 0x100003e0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0xffffffff, 4) | exact |
| 98 | 0x7c0a78 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 99 | 0x7c0a78 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7c0a78 | (unique, 0x10000200, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 101 | 0x7c0a78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x7c0a7c | *((unique, 0x100003f8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0xffffffff, 4) | exact |
| 103 | 0x7c0a7c | *((unique, 0x10000428, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0xffffffff, 4) | exact |
| 104 | 0x7c0a7c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7c0a7c | (unique, 0x100003f0, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 106 | 0x7c0a7c | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7c0a7c | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7c0a7c | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 109 | 0x7c0a7c | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0xc, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0xc, 8) | inferred |
| 110 | 0x7c0a7c | *((unique, 0x10000410, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0xffffffff, 4) | exact |
| 111 | 0x7c0a7c | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7c0a7c | (unique, 0x10000420, 8) = ptradd((unique, 0x10000418, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 113 | 0x7c0a7c | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x10, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x10, 8) | inferred |
| 114 | 0x7c0a7c | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7c0a7c | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 116 | 0x7c0a7c | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x14, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x14, 8) | inferred |
| 117 | 0x7c0a7c | *((unique, 0x10000440, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0xffffffff, 4) | exact |
| 118 | 0x7c0a80 | *((unique, 0x10000458, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0xffffffff, 4) | exact |
| 119 | 0x7c0a80 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7c0a80 | (unique, 0x10000450, 8) = ptradd((unique, 0x10000448, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 121 | 0x7c0a80 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7c0a80 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7c0a80 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 124 | 0x7c0a80 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 125 | 0x7c0a80 | *((unique, 0x10000470, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xffffffff, 4) | exact |
| 126 | 0x7c0a84 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 127 | 0x7c0a84 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7c0a88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a34\n0x7c0a88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0a34 | 0x7c0a88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0a34\n0x7c0a8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0a34 | 0x7c0a8b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptedEffectPairs * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0x10000440, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f70` | — | — | INDIRECTION | No | Yes |
| `0x908a90` | — | — | DATA | No | Yes |

## Class Context: `CScriptedEffectPairs`

```mermaid
classDiagram
    class CScriptedEffectPairs {
        int m_iNoOfPairs
        CScriptedEffectPair[4] m_pairs
        Flush()
        CScriptedEffectPairs()
        ~CScriptedEffectPairs()
        AddPair()
    }
    note "No inheritance relations found"
```

