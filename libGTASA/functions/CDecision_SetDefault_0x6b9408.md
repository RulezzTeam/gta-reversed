# Function: `SetDefault`

> **Qualified Name:** `CDecision::SetDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9408` |
| **Signature** | `void SetDefault(CDecision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6b9408` .. `0x6b9433` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2440
DWARF DIE: de2560
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDefault(CDecision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9408
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: void SetDefault(CDecision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDecision * | CDecision
 */

/* PedIntelligence.cpp:2440
   DWARF DIE: de2560
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDefault(CDecision * this) */

void __thiscall CDecision::SetDefault(CDecision *this)

{
                    /* Unresolved local var: int i@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int j@[???] */
  this->m_probs[5] = (uint8  [4])0x0;
  *(bool *)((long)(this->m_bools + 0) + 0) = false;
  *(bool *)((long)(this->m_bools + 0) + 1) = false;
  *(bool *)((long)(this->m_bools + 1) + 0) = false;
  *(bool *)((long)(this->m_bools + 1) + 1) = false;
  this->m_probs[2] = (uint8  [4])0x0;
  this->m_bools[2] = (bool  [2])0x0;
  *(uint8 *)((long)(this->m_probs + 3) + 0) = '\0';
  *(uint8 *)((long)(this->m_probs + 3) + 1) = '\0';
  *(uint8 *)((long)(this->m_probs + 3) + 2) = '\0';
  *(uint8 *)((long)(this->m_probs + 3) + 3) = '\0';
  *(uint8 *)((long)(this->m_probs + 4) + 0) = '\0';
  *(uint8 *)((long)(this->m_probs + 4) + 1) = '\0';
  *(uint8 *)((long)(this->m_probs + 4) + 2) = '\0';
  *(uint8 *)((long)(this->m_probs + 4) + 3) = '\0';
  *(bool *)((long)(this->m_bools + 3) + 0) = false;
  *(bool *)((long)(this->m_bools + 3) + 1) = false;
  *(bool *)((long)(this->m_bools + 4) + 0) = false;
  *(bool *)((long)(this->m_bools + 4) + 1) = false;
  this->m_tasks[2] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_tasks[3] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_tasks[0] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_tasks[1] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  *(uint8 *)((long)(this->m_probs + 0) + 0) = '\0';
  *(uint8 *)((long)(this->m_probs + 0) + 1) = '\0';
  *(uint8 *)((long)(this->m_probs + 0) + 2) = '\0';
  *(uint8 *)((long)(this->m_probs + 0) + 3) = '\0';
  *(uint8 *)((long)(this->m_probs + 1) + 0) = '\0';
  *(uint8 *)((long)(this->m_probs + 1) + 1) = '\0';
  *(uint8 *)((long)(this->m_probs + 1) + 2) = '\0';
  *(uint8 *)((long)(this->m_probs + 1) + 3) = '\0';
  this->m_tasks[4] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_tasks[5] = ~TASK_SIMPLE_PLAYER_ON_FOOT;
  this->m_bools[5] = (bool  [2])0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6b9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x6b9414` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b9414` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000018, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b9414` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b9414` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6b9414` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Integer addition |
| 7 | `0x6b9414` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b9414` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b9414` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x6b9414` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b9414` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b9414` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Integer addition |
| 13 | `0x6b9414` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b9414` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b9414` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6b9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6b9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6b9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x6b9414` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 20 | `0x6b9414` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 21 | `0x6b9414` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 22 | `0x6b9414` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 23 | `0x6b9414` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 24 | `0x6b9414` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 25 | `0x6b9414` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 26 | `0x6b9414` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 27 | `0x6b9418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6b9418` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b9418` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x6b941c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b941c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6b9420` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b9420` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6b9420` | **INT_ADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Integer addition |
| 37 | `0x6b9420` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b9420` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6b9420` | **INT_ADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x6b9420` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b9420` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b9420` | **INT_ADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x2, 8)` | Integer addition |
| 43 | `0x6b9420` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b9420` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6b9420` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x3, 8)` | Integer addition |
| 46 | `0x6b9420` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b9420` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6b9420` | **INT_ADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Integer addition |
| 49 | `0x6b9420` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b9420` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b9420` | **INT_ADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x6b9420` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b9420` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6b9420` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x2, 8)` | Integer addition |
| 55 | `0x6b9420` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b9420` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6b9420` | **INT_ADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x3, 8)` | Integer addition |
| 58 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x6b9420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x6b9420` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 66 | `0x6b9420` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 67 | `0x6b9420` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 68 | `0x6b9420` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 69 | `0x6b9420` | **CAST** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 70 | `0x6b9420` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 71 | `0x6b9420` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 72 | `0x6b9420` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 73 | `0x6b9420` | **CAST** | `(unique, 0x10000410, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 74 | `0x6b9420` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 75 | `0x6b9420` | **CAST** | `(unique, 0x10000420, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 76 | `0x6b9420` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 77 | `0x6b9420` | **CAST** | `(unique, 0x10000430, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 78 | `0x6b9420` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 79 | `0x6b9420` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 80 | `0x6b9420` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000448, 8)` | Type cast without changing bit representation |
| 81 | `0x6b9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x6b9424` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b9424` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6b9424` | **INT_ADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Integer addition |
| 85 | `0x6b9424` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b9424` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6b9424` | **INT_ADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x6b9424` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b9424` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6b9424` | **INT_ADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Integer addition |
| 91 | `0x6b9424` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6b9424` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6b9424` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x6b9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x6b9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x6b9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x6b9424` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 98 | `0x6b9424` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 99 | `0x6b9424` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 100 | `0x6b9424` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000468, 8)` | Type cast without changing bit representation |
| 101 | `0x6b9424` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 102 | `0x6b9424` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 103 | `0x6b9424` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 104 | `0x6b9424` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 105 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 106 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 107 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 109 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b9428` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b9428` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 114 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b9428` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6b9428` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b9428` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 119 | `0x6b9428` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b9428` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6b9428` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Integer addition |
| 122 | `0x6b9428` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b9428` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x6b9428` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6b9428` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x2, 8)` | Integer addition |
| 128 | `0x6b9428` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6b9428` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x3, 8)` | Integer addition |
| 131 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b9428` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Integer addition |
| 134 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6b9428` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x1, 8)` | Integer addition |
| 137 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b9428` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b9428` | **INT_ADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x2, 8)` | Integer addition |
| 140 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6b9428` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6b9428` | **INT_ADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x3, 8)` | Integer addition |
| 143 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b9428` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6b9428` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b9428` | **PTRADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6b9428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 155 | `0x6b9428` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 156 | `0x6b9428` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 157 | `0x6b9428` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 158 | `0x6b9428` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 159 | `0x6b9428` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 160 | `0x6b9428` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 161 | `0x6b9428` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 162 | `0x6b9428` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 163 | `0x6b9428` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 164 | `0x6b9428` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 165 | `0x6b9428` | **CAST** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 166 | `0x6b9428` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 167 | `0x6b9428` | **CAST** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 168 | `0x6b9428` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 169 | `0x6b9428` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 170 | `0x6b9428` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x10000508, 8)` | Type cast without changing bit representation |
| 171 | `0x6b942c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 172 | `0x6b942c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b942c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6b9430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 185 | 131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 34

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9408 | — |
| stmt_0 | StmtNode | store | 0x6b9414 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6b9414 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9414 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9414 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000018, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9414 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9414 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9414 | 6 |
| expr_13 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9414 | 7 |
| expr_15 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9414 | 8 |
| expr_17 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9414 | 9 |
| expr_19 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b9414 | 10 |
| expr_21 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9414 | 11 |
| expr_23 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9414 | 12 |
| expr_25 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9414 | 13 |
| expr_27 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b9414 | 14 |
| expr_29 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9414 | 15 |
| expr_31 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6b9414 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6b9414 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6b9414 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9414 | 19 |
| expr_39 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9414 | 20 |
| expr_41 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000398, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9414 | 21 |
| expr_43 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000110, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9414 | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b9414 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b9414 | 24 |
| expr_49 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9414 | 25 |
| expr_51 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000140, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9414 | 26 |
| expr_53 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6b9418 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9418 | 28 |
| expr_57 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9418 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6b941c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b941c | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b941c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6b9420 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9420 | 34 |
| expr_69 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9420 | 35 |
| expr_71 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9420 | 36 |
| expr_73 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9420 | 37 |
| expr_75 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9420 | 38 |
| expr_77 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9420 | 39 |
| expr_79 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9420 | 40 |
| expr_81 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b9420 | 41 |
| expr_83 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9420 | 42 |
| expr_85 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b9420 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9420 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9420 | 45 |
| expr_91 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9420 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9420 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | assignment | 0x6b9420 | 48 |
| expr_97 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b9420 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b9420 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x6b9420 | 51 |
| expr_103 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b9420 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b9420 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b9420 | 54 |
| expr_109 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b9420 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b9420 | 56 |
| expr_113 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x6b9420 | 57 |
| expr_115 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x3, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6b9420 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x6b9420 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x6b9420 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x6b9420 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x6b9420 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x6b9420 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x6b9420 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b9420 | 65 |
| expr_131 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b9420 | 66 |
| expr_133 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b9420 | 67 |
| expr_135 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000170, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b9420 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b9420 | 69 |
| expr_139 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000188, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b9420 | 70 |
| expr_141 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b9420 | 71 |
| expr_143 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b9420 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000408, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b9420 | 73 |
| expr_147 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b9420 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000418, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b9420 | 75 |
| expr_151 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b9420 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000428, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b9420 | 77 |
| expr_155 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b9420 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000438, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b9420 | 79 |
| expr_159 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b9420 | 80 |
| expr_161 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000448, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6b9424 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b9424 | 82 |
| expr_165 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b9424 | 83 |
| expr_167 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b9424 | 84 |
| expr_169 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b9424 | 85 |
| expr_171 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b9424 | 86 |
| expr_173 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b9424 | 87 |
| expr_175 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b9424 | 88 |
| expr_177 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b9424 | 89 |
| expr_179 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_180 | StmtNode | assignment | 0x6b9424 | 90 |
| expr_181 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b9424 | 91 |
| expr_183 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b9424 | 92 |
| expr_185 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b9424 | 93 |
| expr_187 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6b9424 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x6b9424 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x6b9424 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b9424 | 97 |
| expr_195 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000218, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b9424 | 98 |
| expr_197 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000458, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b9424 | 99 |
| expr_199 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000230, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b9424 | 100 |
| expr_201 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000468, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b9424 | 101 |
| expr_203 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000248, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b9424 | 102 |
| expr_205 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000478, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b9424 | 103 |
| expr_207 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000260, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b9424 | 104 |
| expr_209 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000488, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6b9428 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6b9428 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | store | 0x6b9428 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x6b9428 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0xffffffff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b9428 | 109 |
| expr_219 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b9428 | 110 |
| expr_221 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | assignment | 0x6b9428 | 111 |
| expr_223 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b9428 | 112 |
| expr_225 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_226 | StmtNode | store | 0x6b9428 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b9428 | 114 |
| expr_229 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b9428 | 115 |
| expr_231 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | assignment | 0x6b9428 | 116 |
| expr_233 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b9428 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_236 | StmtNode | store | 0x6b9428 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b9428 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b9428 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b9428 | 121 |
| expr_243 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b9428 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b9428 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x6b9428 | 124 |
| expr_249 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b9428 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b9428 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x6b9428 | 127 |
| expr_255 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x2, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b9428 | 128 |
| expr_257 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b9428 | 129 |
| expr_259 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x6b9428 | 130 |
| expr_261 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b9428 | 131 |
| expr_263 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b9428 | 132 |
| expr_265 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x6b9428 | 133 |
| expr_267 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b9428 | 134 |
| expr_269 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b9428 | 135 |
| expr_271 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x6b9428 | 136 |
| expr_273 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b9428 | 137 |
| expr_275 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b9428 | 138 |
| expr_277 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | assignment | 0x6b9428 | 139 |
| expr_279 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b9428 | 140 |
| expr_281 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b9428 | 141 |
| expr_283 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x6b9428 | 142 |
| expr_285 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6b9428 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | store | 0x6b9428 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | store | 0x6b9428 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | store | 0x6b9428 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x6b9428 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x6b9428 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x6b9428 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b9428 | 150 |
| expr_301 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b9428 | 151 |
| expr_303 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_304 | StmtNode | assignment | 0x6b9428 | 152 |
| expr_305 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b9428 | 153 |
| expr_307 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_308 | StmtNode | store | 0x6b9428 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0xffffffff, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b9428 | 155 |
| expr_311 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b9428 | 156 |
| expr_313 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000498, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b9428 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b9428 | 158 |
| expr_317 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100004a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b9428 | 159 |
| expr_319 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b9428 | 160 |
| expr_321 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100004b8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b9428 | 161 |
| expr_323 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b9428 | 162 |
| expr_325 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100004c8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b9428 | 163 |
| expr_327 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x10000318, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b9428 | 164 |
| expr_329 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b9428 | 165 |
| expr_331 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000330, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b9428 | 166 |
| expr_333 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100004e8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b9428 | 167 |
| expr_335 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000348, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b9428 | 168 |
| expr_337 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100004f8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b9428 | 169 |
| expr_339 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000360, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b9428 | 170 |
| expr_341 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000508, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6b942c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b942c | 172 |
| expr_345 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b942c | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_348 | StmtNode | return | 0x6b9430 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9414 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 1 | 0x6b9414 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 2 | 0x6b9414 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6b9414 | (unique, 0xef00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000018, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6b9414 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x6b9414 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 6 | 0x6b9414 | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (const, 0x0, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | exact |
| 7 | 0x6b9414 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x6b9414 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 9 | 0x6b9414 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (const, 0x1, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x1, 8) | exact |
| 10 | 0x6b9414 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6b9414 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 12 | 0x6b9414 | (unique, 0x100003b8, 8) = (unique, 0x100003b0, 8) + (const, 0x0, 8) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | exact |
| 13 | 0x6b9414 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6b9414 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 15 | 0x6b9414 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (const, 0x1, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x1, 8) | exact |
| 16 | 0x6b9414 | *((unique, 0x10000118, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | exact |
| 17 | 0x6b9414 | *((unique, 0x10000130, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 1) | exact |
| 18 | 0x6b9414 | *((unique, 0x10000148, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | exact |
| 19 | 0x6b9414 | (unique, 0x10000390, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000390, 8) | (unique, 0x100000f8, 8) | inferred |
| 20 | 0x6b9414 | (unique, 0x10000100, 8) = cast((unique, 0x10000398, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000398, 8) | inferred |
| 21 | 0x6b9414 | (unique, 0x100003a0, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000110, 8) | inferred |
| 22 | 0x6b9414 | (unique, 0x10000118, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0x10000118, 8) | (unique, 0x100003a8, 8) | inferred |
| 23 | 0x6b9414 | (unique, 0x100003b0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000128, 8) | inferred |
| 24 | 0x6b9414 | (unique, 0x10000130, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100003b8, 8) | inferred |
| 25 | 0x6b9414 | (unique, 0x100003c0, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000140, 8) | inferred |
| 26 | 0x6b9414 | (unique, 0x10000148, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000148, 8) | (unique, 0x100003c8, 8) | inferred |
| 27 | 0x6b9418 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x6b9418 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6b9418 | (unique, 0xc000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6b941c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 31 | 0x6b941c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x6b941c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 33 | 0x6b9420 | *((unique, 0x10000160, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 1) | exact |
| 34 | 0x6b9420 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6b9420 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6b9420 | (unique, 0x100003d8, 8) = (unique, 0x100003d0, 8) + (const, 0x0, 8) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | exact |
| 37 | 0x6b9420 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6b9420 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6b9420 | (unique, 0x100003e8, 8) = (unique, 0x100003e0, 8) + (const, 0x1, 8) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8) | exact |
| 40 | 0x6b9420 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6b9420 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000180, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6b9420 | (unique, 0x100003f8, 8) = (unique, 0x100003f0, 8) + (const, 0x2, 8) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x2, 8) | exact |
| 43 | 0x6b9420 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6b9420 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6b9420 | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (const, 0x3, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x3, 8) | exact |
| 46 | 0x6b9420 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6b9420 | (unique, 0x100001b8, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6b9420 | (unique, 0x10000418, 8) = (unique, 0x10000410, 8) + (const, 0x0, 8) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | exact |
| 49 | 0x6b9420 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6b9420 | (unique, 0x100001d0, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6b9420 | (unique, 0x10000428, 8) = (unique, 0x10000420, 8) + (const, 0x1, 8) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x1, 8) | exact |
| 52 | 0x6b9420 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6b9420 | (unique, 0x100001e8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6b9420 | (unique, 0x10000438, 8) = (unique, 0x10000430, 8) + (const, 0x2, 8) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x2, 8) | exact |
| 55 | 0x6b9420 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6b9420 | (unique, 0x10000200, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6b9420 | (unique, 0x10000448, 8) = (unique, 0x10000440, 8) + (const, 0x3, 8) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x3, 8) | exact |
| 58 | 0x6b9420 | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 59 | 0x6b9420 | *((unique, 0x10000190, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 1) | exact |
| 60 | 0x6b9420 | *((unique, 0x100001a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | exact |
| 61 | 0x6b9420 | *((unique, 0x100001c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 1) | exact |
| 62 | 0x6b9420 | *((unique, 0x100001d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 1) | exact |
| 63 | 0x6b9420 | *((unique, 0x100001f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 1) | exact |
| 64 | 0x6b9420 | *((unique, 0x10000208, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 1) | exact |
| 65 | 0x6b9420 | (unique, 0x100003d0, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000158, 8) | inferred |
| 66 | 0x6b9420 | (unique, 0x10000160, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x10000160, 8) | (unique, 0x100003d8, 8) | inferred |
| 67 | 0x6b9420 | (unique, 0x100003e0, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000170, 8) | inferred |
| 68 | 0x6b9420 | (unique, 0x10000178, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0x10000178, 8) | (unique, 0x100003e8, 8) | inferred |
| 69 | 0x6b9420 | (unique, 0x100003f0, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000188, 8) | inferred |
| 70 | 0x6b9420 | (unique, 0x10000190, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x10000190, 8) | (unique, 0x100003f8, 8) | inferred |
| 71 | 0x6b9420 | (unique, 0x10000400, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100001a0, 8) | inferred |
| 72 | 0x6b9420 | (unique, 0x100001a8, 8) = cast((unique, 0x10000408, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000408, 8) | inferred |
| 73 | 0x6b9420 | (unique, 0x10000410, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000410, 8) | (unique, 0x100001b8, 8) | inferred |
| 74 | 0x6b9420 | (unique, 0x100001c0, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000418, 8) | inferred |
| 75 | 0x6b9420 | (unique, 0x10000420, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100001d0, 8) | inferred |
| 76 | 0x6b9420 | (unique, 0x100001d8, 8) = cast((unique, 0x10000428, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000428, 8) | inferred |
| 77 | 0x6b9420 | (unique, 0x10000430, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000430, 8) | (unique, 0x100001e8, 8) | inferred |
| 78 | 0x6b9420 | (unique, 0x100001f0, 8) = cast((unique, 0x10000438, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000438, 8) | inferred |
| 79 | 0x6b9420 | (unique, 0x10000440, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000200, 8) | inferred |
| 80 | 0x6b9420 | (unique, 0x10000208, 8) = cast((unique, 0x10000448, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000448, 8) | inferred |
| 81 | 0x6b9424 | *((unique, 0x10000220, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0x0, 1) | exact |
| 82 | 0x6b9424 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x6b9424 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000210, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 84 | 0x6b9424 | (unique, 0x10000458, 8) = (unique, 0x10000450, 8) + (const, 0x0, 8) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | exact |
| 85 | 0x6b9424 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 86 | 0x6b9424 | (unique, 0x10000230, 8) = ptradd((unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 87 | 0x6b9424 | (unique, 0x10000468, 8) = (unique, 0x10000460, 8) + (const, 0x1, 8) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x1, 8) | exact |
| 88 | 0x6b9424 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x6b9424 | (unique, 0x10000248, 8) = ptradd((unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 90 | 0x6b9424 | (unique, 0x10000478, 8) = (unique, 0x10000470, 8) + (const, 0x0, 8) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | exact |
| 91 | 0x6b9424 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x6b9424 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000258, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 93 | 0x6b9424 | (unique, 0x10000488, 8) = (unique, 0x10000480, 8) + (const, 0x1, 8) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x1, 8) | exact |
| 94 | 0x6b9424 | *((unique, 0x10000238, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x0, 1) | exact |
| 95 | 0x6b9424 | *((unique, 0x10000250, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0x0, 1) | exact |
| 96 | 0x6b9424 | *((unique, 0x10000268, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 1) | exact |
| 97 | 0x6b9424 | (unique, 0x10000450, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000218, 8) | inferred |
| 98 | 0x6b9424 | (unique, 0x10000220, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000458, 8) | inferred |
| 99 | 0x6b9424 | (unique, 0x10000460, 8) = cast((unique, 0x10000230, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000230, 8) | inferred |
| 100 | 0x6b9424 | (unique, 0x10000238, 8) = cast((unique, 0x10000468, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000468, 8) | inferred |
| 101 | 0x6b9424 | (unique, 0x10000470, 8) = cast((unique, 0x10000248, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000248, 8) | inferred |
| 102 | 0x6b9424 | (unique, 0x10000250, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000478, 8) | inferred |
| 103 | 0x6b9424 | (unique, 0x10000480, 8) = cast((unique, 0x10000260, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000260, 8) | inferred |
| 104 | 0x6b9424 | (unique, 0x10000268, 8) = cast((unique, 0x10000488, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000488, 8) | inferred |
| 105 | 0x6b9428 | *((unique, 0x10000278, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0xffffffff, 4) | exact |
| 106 | 0x6b9428 | *((unique, 0x10000298, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffffffff, 4) | exact |
| 107 | 0x6b9428 | *((unique, 0x100002c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 1) | exact |
| 108 | 0x6b9428 | *((unique, 0x10000378, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0xffffffff, 4) | exact |
| 109 | 0x6b9428 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6b9428 | (unique, 0x10000278, 8) = ptradd((unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6b9428 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6b9428 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 113 | 0x6b9428 | *((unique, 0x10000288, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0xffffffff, 4) | exact |
| 114 | 0x6b9428 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6b9428 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000290, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6b9428 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6b9428 | (unique, 0x100002a8, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 118 | 0x6b9428 | *((unique, 0x100002a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (const, 0xffffffff, 4) | exact |
| 119 | 0x6b9428 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x6b9428 | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6b9428 | (unique, 0x10000498, 8) = (unique, 0x10000490, 8) + (const, 0x0, 8) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | exact |
| 122 | 0x6b9428 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6b9428 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6b9428 | (unique, 0x100004a8, 8) = (unique, 0x100004a0, 8) + (const, 0x1, 8) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x1, 8) | exact |
| 125 | 0x6b9428 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6b9428 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6b9428 | (unique, 0x100004b8, 8) = (unique, 0x100004b0, 8) + (const, 0x2, 8) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x2, 8) | exact |
| 128 | 0x6b9428 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6b9428 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6b9428 | (unique, 0x100004c8, 8) = (unique, 0x100004c0, 8) + (const, 0x3, 8) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x3, 8) | exact |
| 131 | 0x6b9428 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 132 | 0x6b9428 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x6b9428 | (unique, 0x100004d8, 8) = (unique, 0x100004d0, 8) + (const, 0x0, 8) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | exact |
| 134 | 0x6b9428 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6b9428 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6b9428 | (unique, 0x100004e8, 8) = (unique, 0x100004e0, 8) + (const, 0x1, 8) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x1, 8) | exact |
| 137 | 0x6b9428 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 138 | 0x6b9428 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x6b9428 | (unique, 0x100004f8, 8) = (unique, 0x100004f0, 8) + (const, 0x2, 8) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x2, 8) | exact |
| 140 | 0x6b9428 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6b9428 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6b9428 | (unique, 0x10000508, 8) = (unique, 0x10000500, 8) + (const, 0x3, 8) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x3, 8) | exact |
| 143 | 0x6b9428 | *((unique, 0x100002d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 1) | exact |
| 144 | 0x6b9428 | *((unique, 0x100002f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | exact |
| 145 | 0x6b9428 | *((unique, 0x10000308, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 1) | exact |
| 146 | 0x6b9428 | *((unique, 0x10000320, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 1) | exact |
| 147 | 0x6b9428 | *((unique, 0x10000338, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | exact |
| 148 | 0x6b9428 | *((unique, 0x10000350, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0x0, 1) | exact |
| 149 | 0x6b9428 | *((unique, 0x10000368, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 1) | exact |
| 150 | 0x6b9428 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b9428 | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6b9428 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6b9428 | (unique, 0x10000388, 8) = ptradd((unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 154 | 0x6b9428 | *((unique, 0x10000388, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0xffffffff, 4) | exact |
| 155 | 0x6b9428 | (unique, 0x10000490, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0x10000490, 8) | (unique, 0x100002b8, 8) | inferred |
| 156 | 0x6b9428 | (unique, 0x100002c0, 8) = cast((unique, 0x10000498, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000498, 8) | inferred |
| 157 | 0x6b9428 | (unique, 0x100004a0, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100002d0, 8) | inferred |
| 158 | 0x6b9428 | (unique, 0x100002d8, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100004a8, 8) | inferred |
| 159 | 0x6b9428 | (unique, 0x100004b0, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100002e8, 8) | inferred |
| 160 | 0x6b9428 | (unique, 0x100002f0, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100004b8, 8) | inferred |
| 161 | 0x6b9428 | (unique, 0x100004c0, 8) = cast((unique, 0x10000300, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000300, 8) | inferred |
| 162 | 0x6b9428 | (unique, 0x10000308, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0x10000308, 8) | (unique, 0x100004c8, 8) | inferred |
| 163 | 0x6b9428 | (unique, 0x100004d0, 8) = cast((unique, 0x10000318, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000318, 8) | inferred |
| 164 | 0x6b9428 | (unique, 0x10000320, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0x10000320, 8) | (unique, 0x100004d8, 8) | inferred |
| 165 | 0x6b9428 | (unique, 0x100004e0, 8) = cast((unique, 0x10000330, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000330, 8) | inferred |
| 166 | 0x6b9428 | (unique, 0x10000338, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x10000338, 8) | (unique, 0x100004e8, 8) | inferred |
| 167 | 0x6b9428 | (unique, 0x100004f0, 8) = cast((unique, 0x10000348, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000348, 8) | inferred |
| 168 | 0x6b9428 | (unique, 0x10000350, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x10000350, 8) | (unique, 0x100004f8, 8) | inferred |
| 169 | 0x6b9428 | (unique, 0x10000500, 8) = cast((unique, 0x10000360, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000360, 8) | inferred |
| 170 | 0x6b9428 | (unique, 0x10000368, 8) = cast((unique, 0x10000508, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000508, 8) | inferred |
| 171 | 0x6b942c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 172 | 0x6b942c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 173 | 0x6b942c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 174 | 0x6b9430 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9408\n0x6b9430"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9408 | 0x6b9430 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9408\n0x6b9433"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9408 | 0x6b9433 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x10000378, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x10000338, 8) |

## Call Graph

```mermaid
flowchart LR
    SetDefault["SetDefault"]
    SetDefault_caller["SetDefault"]
    SetDefault_caller --> SetDefault
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefault` | `CDecision` | `0x324220` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431c0` | — | — | DATA | No | Yes |
| `0x32422c` | CDecision::SetDefault | CDecision | COMPUTED_CALL | Yes | Yes |
| `0x87d9f0` | — | — | INDIRECTION | No | Yes |
| `0x8e6040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x81a000` | — | CDecision::SetDefault | CDecision | DATA | Yes | Yes |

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

