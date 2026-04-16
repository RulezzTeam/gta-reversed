# Function: `ConditionSatisfiedInstance`

> **Qualified Name:** `CWidgetHelpText::ConditionSatisfiedInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477f28` |
| **Signature** | `void ConditionSatisfiedInstance(CWidgetHelpText * this, uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x477f28` .. `0x477ff3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:613
DWARF DIE: 371723
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ConditionSatisfiedInstance(CWidgetHelpText * this, uint nConditionFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477f28
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ConditionSatisfiedInstance(CWidgetHelpText * this, uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: uint | uint
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:613
   DWARF DIE: 371723
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ConditionSatisfiedInstance(CWidgetHelpText * this, uint
   nConditionFlag) */

void __thiscall
CWidgetHelpText::ConditionSatisfiedInstance(CWidgetHelpText *this,uint nConditionFlag)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if (this->m_messages[0].m_nConditionFlag == nConditionFlag) {
    this->m_messages[0].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[1].m_nConditionFlag == nConditionFlag) {
    this->m_messages[1].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[2].m_nConditionFlag == nConditionFlag) {
    this->m_messages[2].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[3].m_nConditionFlag == nConditionFlag) {
    this->m_messages[3].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[4].m_nConditionFlag == nConditionFlag) {
    this->m_messages[4].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[5].m_nConditionFlag == nConditionFlag) {
    this->m_messages[5].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[6].m_nConditionFlag == nConditionFlag) {
    this->m_messages[6].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[7].m_nConditionFlag == nConditionFlag) {
    this->m_messages[7].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[8].m_nConditionFlag == nConditionFlag) {
    this->m_messages[8].m_fDisplayPeriod = 5.0;
  }
  if (this->m_messages[9].m_nConditionFlag == nConditionFlag) {
    this->m_messages[9].m_fDisplayPeriod = 5.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x477f28` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x477f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x477f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x477f30` | **CBRANCH** | `` | `(ram, 0x477f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x477f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 6 | `0x477f38` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x477f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x477f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x477f3c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x477f3c` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x477f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x477f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x477f44` | **CBRANCH** | `` | `(ram, 0x477f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x477f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 15 | `0x477f4c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x477f4c` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x477f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x477f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x477f50` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x477f50` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x477f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x477f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x477f58` | **CBRANCH** | `` | `(ram, 0x477f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x477f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 25 | `0x477f60` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x477f60` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x477f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x477f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x477f64` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x477f64` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x477f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x477f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x477f6c` | **CBRANCH** | `` | `(ram, 0x477f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x477f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 35 | `0x477f74` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x477f74` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x477f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x477f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x477f78` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x477f78` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x477f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x477f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 43 | `0x477f80` | **CBRANCH** | `` | `(ram, 0x477f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x477f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 45 | `0x477f88` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x477f88` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x477f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x477f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x477f8c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x477f8c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100000d2, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x477f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x477f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 53 | `0x477f94` | **CBRANCH** | `` | `(ram, 0x477fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x477f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 55 | `0x477f9c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x477f9c` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x100000e2, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x477f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x477fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x477fa0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x477fa0` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x100000f2, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x477fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x477fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 63 | `0x477fa8` | **CBRANCH** | `` | `(ram, 0x477fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x477fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 65 | `0x477fb0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x477fb0` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x477fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x477fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x477fb4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x477fb4` | **PTRADD** | `(unique, 0x10000242, 8)` | `(unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x477fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x477fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 73 | `0x477fbc` | **CBRANCH** | `` | `(ram, 0x477fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x477fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 75 | `0x477fc4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x477fc4` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x10000122, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x477fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x477fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x477fc8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x477fc8` | **PTRADD** | `(unique, 0x10000262, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x477fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x477fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 83 | `0x477fd0` | **CBRANCH** | `` | `(ram, 0x477fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x477fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 85 | `0x477fd8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x477fd8` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x477fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x477fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x477fdc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x477fdc` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x10000152, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x477fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x477fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 93 | `0x477fe4` | **CBRANCH** | `` | `(ram, 0x477ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x477fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 95 | `0x477fec` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x477fec` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x477fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x477ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 295 | 333 | 38 |
| nConditionFlag | (register, 0x4008, 4) | ? | — | 7 | 160 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |
| nConditionFlag | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 30

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477f28 | — |
| block_1 | BlockNode | B1 | 0x477f34 | — |
| block_2 | BlockNode | B2 | 0x477f3c | — |
| block_3 | BlockNode | B3 | 0x477f48 | — |
| block_4 | BlockNode | B4 | 0x477f50 | — |
| block_5 | BlockNode | B5 | 0x477f5c | — |
| block_6 | BlockNode | B6 | 0x477f64 | — |
| block_7 | BlockNode | B7 | 0x477f70 | — |
| block_8 | BlockNode | B8 | 0x477f78 | — |
| block_9 | BlockNode | B9 | 0x477f84 | — |
| block_10 | BlockNode | B10 | 0x477f8c | — |
| block_11 | BlockNode | B11 | 0x477f98 | — |
| block_12 | BlockNode | B12 | 0x477fa0 | — |
| block_13 | BlockNode | B13 | 0x477fac | — |
| block_14 | BlockNode | B14 | 0x477fb4 | — |
| block_15 | BlockNode | B15 | 0x477fc0 | — |
| block_16 | BlockNode | B16 | 0x477fc8 | — |
| block_17 | BlockNode | B17 | 0x477fd4 | — |
| block_18 | BlockNode | B18 | 0x477fdc | — |
| block_19 | BlockNode | B19 | 0x477fe8 | — |
| block_20 | BlockNode | B20 | 0x477ff0 | — |
| stmt_0 | StmtNode | load | 0x477f28 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x477f28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x477f28 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x330, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x477f2c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x477f30 | 4 |
| expr_9 | ExprNode | None (ram, 0x477f3c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x477f38 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x477f38 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x477f38 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x320, 8) | — | — |
| stmt_16 | StmtNode | load | 0x477f3c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x477f3c | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x477f3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_22 | StmtNode | assignment | 0x477f3c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x330, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x477f40 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x477f44 | 13 |
| expr_27 | ExprNode | None (ram, 0x477f50, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x477f4c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x477f4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x477f4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_34 | StmtNode | assignment | 0x477f4c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x320, 8) | — | — |
| stmt_36 | StmtNode | load | 0x477f50 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x477f50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x477f50 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | assignment | 0x477f50 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x330, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x477f54 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x477f58 | 23 |
| expr_47 | ExprNode | None (ram, 0x477f64, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x477f60 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x477f60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x477f60 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_54 | StmtNode | assignment | 0x477f60 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x320, 8) | — | — |
| stmt_56 | StmtNode | load | 0x477f64 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x477f64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x477f64 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_62 | StmtNode | assignment | 0x477f64 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x330, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x477f68 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x477f6c | 33 |
| expr_67 | ExprNode | None (ram, 0x477f78, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x477f74 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x477f74 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x477f74 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_74 | StmtNode | assignment | 0x477f74 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x320, 8) | — | — |
| stmt_76 | StmtNode | load | 0x477f78 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x477f78 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x477f78 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_82 | StmtNode | assignment | 0x477f78 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x330, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x477f7c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x477f80 | 43 |
| expr_87 | ExprNode | None (ram, 0x477f8c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x477f88 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x477f88 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x477f88 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_94 | StmtNode | assignment | 0x477f88 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x320, 8) | — | — |
| stmt_96 | StmtNode | load | 0x477f8c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x477f8c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x477f8c | 50 |
| expr_101 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000d2, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_102 | StmtNode | assignment | 0x477f8c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x330, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x477f90 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x477f94 | 53 |
| expr_107 | ExprNode | None (ram, 0x477fa0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | store | 0x477f9c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x477f9c | 55 |
| expr_111 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x477f9c | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000e2, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_114 | StmtNode | assignment | 0x477f9c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x320, 8) | — | — |
| stmt_116 | StmtNode | load | 0x477fa0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x477fa0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x477fa0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000f2, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_122 | StmtNode | assignment | 0x477fa0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x330, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x477fa4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x477fa8 | 63 |
| expr_127 | ExprNode | None (ram, 0x477fb4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | store | 0x477fb0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x477fb0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x477fb0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_134 | StmtNode | assignment | 0x477fb0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x320, 8) | — | — |
| stmt_136 | StmtNode | load | 0x477fb4 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x477fb4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x477fb4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_142 | StmtNode | assignment | 0x477fb4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000242, 8), (const, 0x330, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x477fb8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x477fbc | 73 |
| expr_147 | ExprNode | None (ram, 0x477fc8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | store | 0x477fc4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x477fc4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x477fc4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000122, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_154 | StmtNode | assignment | 0x477fc4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x320, 8) | — | — |
| stmt_156 | StmtNode | load | 0x477fc8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x477fc8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x477fc8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000132, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_162 | StmtNode | assignment | 0x477fc8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x330, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x477fcc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x477fd0 | 83 |
| expr_167 | ExprNode | None (ram, 0x477fdc, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | store | 0x477fd8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x477fd8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x477fd8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000142, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_174 | StmtNode | assignment | 0x477fd8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x320, 8) | — | — |
| stmt_176 | StmtNode | load | 0x477fdc | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x477fdc | 89 |
| expr_179 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x477fdc | 90 |
| expr_181 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000152, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_182 | StmtNode | assignment | 0x477fdc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x330, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x477fe0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x477fe4 | 93 |
| expr_187 | ExprNode | None (ram, 0x477ff0, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | store | 0x477fec | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x477fec | 95 |
| expr_191 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x477fec | 96 |
| expr_193 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_194 | StmtNode | assignment | 0x477fec | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x320, 8) | — | — |
| stmt_196 | StmtNode | return | 0x477ff0 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x477f28 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 2 | 0x477f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x330, 8) | inferred |
| 3 | 0x477f2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x477f30 | if ((register, 0x108, 1)) goto (ram, 0x477f3c, 1) |  | (ram, 0x477f3c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x477f38 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 6 | 0x477f38 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 7 | 0x477f38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x320, 8) | inferred |
| 8 | 0x477f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x477f3c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 10 | 0x477f3c | (unique, 0x10000182, 8) = ptradd((unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 11 | 0x477f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x330, 8) | inferred |
| 12 | 0x477f40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x477f44 | if ((register, 0x108, 1)) goto (ram, 0x477f50, 1) |  | (ram, 0x477f50, 1), (register, 0x108, 1) | inferred |
| 14 | 0x477f4c | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 15 | 0x477f4c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 16 | 0x477f4c | (unique, 0x10000192, 8) = ptradd((unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 17 | 0x477f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x320, 8) | inferred |
| 18 | 0x477f50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x477f50 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 20 | 0x477f50 | (unique, 0x100001a2, 8) = ptradd((unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 21 | 0x477f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x330, 8) | inferred |
| 22 | 0x477f54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x477f58 | if ((register, 0x108, 1)) goto (ram, 0x477f64, 1) |  | (ram, 0x477f64, 1), (register, 0x108, 1) | inferred |
| 24 | 0x477f60 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 25 | 0x477f60 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 26 | 0x477f60 | (unique, 0x100001b2, 8) = ptradd((unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000082, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 27 | 0x477f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x320, 8) | inferred |
| 28 | 0x477f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x477f64 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 30 | 0x477f64 | (unique, 0x100001c2, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 31 | 0x477f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x330, 8) | inferred |
| 32 | 0x477f68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x477f6c | if ((register, 0x108, 1)) goto (ram, 0x477f78, 1) |  | (ram, 0x477f78, 1), (register, 0x108, 1) | inferred |
| 34 | 0x477f74 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 35 | 0x477f74 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 36 | 0x477f74 | (unique, 0x100001d2, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 37 | 0x477f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x320, 8) | inferred |
| 38 | 0x477f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x477f78 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 40 | 0x477f78 | (unique, 0x100001e2, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 41 | 0x477f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x330, 8) | inferred |
| 42 | 0x477f7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 43 | 0x477f80 | if ((register, 0x108, 1)) goto (ram, 0x477f8c, 1) |  | (ram, 0x477f8c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x477f88 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 45 | 0x477f88 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 46 | 0x477f88 | (unique, 0x100001f2, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 47 | 0x477f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x320, 8) | inferred |
| 48 | 0x477f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x477f8c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 50 | 0x477f8c | (unique, 0x10000202, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000d2, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 51 | 0x477f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x330, 8) | inferred |
| 52 | 0x477f90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 53 | 0x477f94 | if ((register, 0x108, 1)) goto (ram, 0x477fa0, 1) |  | (ram, 0x477fa0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x477f9c | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 55 | 0x477f9c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 56 | 0x477f9c | (unique, 0x10000212, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000e2, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 57 | 0x477f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x320, 8) | inferred |
| 58 | 0x477fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x477fa0 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 60 | 0x477fa0 | (unique, 0x10000222, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000f2, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 61 | 0x477fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x330, 8) | inferred |
| 62 | 0x477fa4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x477fa8 | if ((register, 0x108, 1)) goto (ram, 0x477fb4, 1) |  | (ram, 0x477fb4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x477fb0 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 65 | 0x477fb0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 66 | 0x477fb0 | (unique, 0x10000232, 8) = ptradd((unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 67 | 0x477fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x320, 8) | inferred |
| 68 | 0x477fb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x477fb4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 70 | 0x477fb4 | (unique, 0x10000242, 8) = ptradd((unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 71 | 0x477fb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000242, 8), (const, 0x330, 8) | inferred |
| 72 | 0x477fb8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 73 | 0x477fbc | if ((register, 0x108, 1)) goto (ram, 0x477fc8, 1) |  | (ram, 0x477fc8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x477fc4 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 75 | 0x477fc4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 76 | 0x477fc4 | (unique, 0x10000252, 8) = ptradd((unique, 0x10000122, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000122, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 77 | 0x477fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x320, 8) | inferred |
| 78 | 0x477fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x477fc8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 80 | 0x477fc8 | (unique, 0x10000262, 8) = ptradd((unique, 0x10000132, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000132, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 81 | 0x477fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x330, 8) | inferred |
| 82 | 0x477fcc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 83 | 0x477fd0 | if ((register, 0x108, 1)) goto (ram, 0x477fdc, 1) |  | (ram, 0x477fdc, 1), (register, 0x108, 1) | inferred |
| 84 | 0x477fd8 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 85 | 0x477fd8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 86 | 0x477fd8 | (unique, 0x10000272, 8) = ptradd((unique, 0x10000142, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000142, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 87 | 0x477fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x320, 8) | inferred |
| 88 | 0x477fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x477fdc | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 90 | 0x477fdc | (unique, 0x10000282, 8) = ptradd((unique, 0x10000152, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000152, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 91 | 0x477fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x330, 8) | inferred |
| 92 | 0x477fe0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 93 | 0x477fe4 | if ((register, 0x108, 1)) goto (ram, 0x477ff0, 1) |  | (ram, 0x477ff0, 1), (register, 0x108, 1) | inferred |
| 94 | 0x477fec | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 95 | 0x477fec | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 96 | 0x477fec | (unique, 0x10000292, 8) = ptradd((unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 97 | 0x477fec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x320, 8) | inferred |
| 98 | 0x477ff0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x477f28\n0x477f30"]
    BB1["Block 1\n0x477f34\n0x477f38"]
    BB2["Block 2\n0x477f3c\n0x477f44"]
    BB3["Block 3\n0x477f48\n0x477f4c"]
    BB4["Block 4\n0x477f50\n0x477f58"]
    BB5["Block 5\n0x477f5c\n0x477f60"]
    BB6["Block 6\n0x477f64\n0x477f6c"]
    BB7["Block 7\n0x477f70\n0x477f74"]
    BB8["Block 8\n0x477f78\n0x477f80"]
    BB9["Block 9\n0x477f84\n0x477f88"]
    BB10["Block 10\n0x477f8c\n0x477f94"]
    BB11["Block 11\n0x477f98\n0x477f9c"]
    BB12["Block 12\n0x477fa0\n0x477fa8"]
    BB13["Block 13\n0x477fac\n0x477fb0"]
    BB14["Block 14\n0x477fb4\n0x477fbc"]
    BB15["Block 15\n0x477fc0\n0x477fc4"]
    BB16["Block 16\n0x477fc8\n0x477fd0"]
    BB17["Block 17\n0x477fd4\n0x477fd8"]
    BB18["Block 18\n0x477fdc\n0x477fe4"]
    BB19["Block 19\n0x477fe8\n0x477fec"]
    BB20["Block 20\n0x477ff0\n0x477ff0"]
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
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477f28 | 0x477f30 | 0 | 2 |
| 1 | 0x477f34 | 0x477f38 | 1 | 1 |
| 2 | 0x477f3c | 0x477f44 | 2 | 2 |
| 3 | 0x477f48 | 0x477f4c | 1 | 1 |
| 4 | 0x477f50 | 0x477f58 | 2 | 2 |
| 5 | 0x477f5c | 0x477f60 | 1 | 1 |
| 6 | 0x477f64 | 0x477f6c | 2 | 2 |
| 7 | 0x477f70 | 0x477f74 | 1 | 1 |
| 8 | 0x477f78 | 0x477f80 | 2 | 2 |
| 9 | 0x477f84 | 0x477f88 | 1 | 1 |
| 10 | 0x477f8c | 0x477f94 | 2 | 2 |
| 11 | 0x477f98 | 0x477f9c | 1 | 1 |
| 12 | 0x477fa0 | 0x477fa8 | 2 | 2 |
| 13 | 0x477fac | 0x477fb0 | 1 | 1 |
| 14 | 0x477fb4 | 0x477fbc | 2 | 2 |
| 15 | 0x477fc0 | 0x477fc4 | 1 | 1 |
| 16 | 0x477fc8 | 0x477fd0 | 2 | 2 |
| 17 | 0x477fd4 | 0x477fd8 | 1 | 1 |
| 18 | 0x477fdc | 0x477fe4 | 2 | 2 |
| 19 | 0x477fe8 | 0x477fec | 1 | 1 |
| 20 | 0x477ff0 | 0x477ff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x477f28\n0x477f33"]
    BB1["Block 1\n0x477f34\n0x477f3b"]
    BB2["Block 2\n0x477f3c\n0x477f47"]
    BB3["Block 3\n0x477f48\n0x477f4f"]
    BB4["Block 4\n0x477f50\n0x477f5b"]
    BB5["Block 5\n0x477f5c\n0x477f63"]
    BB6["Block 6\n0x477f64\n0x477f6f"]
    BB7["Block 7\n0x477f70\n0x477f77"]
    BB8["Block 8\n0x477f78\n0x477f83"]
    BB9["Block 9\n0x477f84\n0x477f8b"]
    BB10["Block 10\n0x477f8c\n0x477f97"]
    BB11["Block 11\n0x477f98\n0x477f9f"]
    BB12["Block 12\n0x477fa0\n0x477fab"]
    BB13["Block 13\n0x477fac\n0x477fb3"]
    BB14["Block 14\n0x477fb4\n0x477fbf"]
    BB15["Block 15\n0x477fc0\n0x477fc7"]
    BB16["Block 16\n0x477fc8\n0x477fd3"]
    BB17["Block 17\n0x477fd4\n0x477fdb"]
    BB18["Block 18\n0x477fdc\n0x477fe7"]
    BB19["Block 19\n0x477fe8\n0x477fef"]
    BB20["Block 20\n0x477ff0\n0x477ff3"]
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
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477f28 | 0x477f33 | 3 |
| 1 | 0x477f34 | 0x477f3b | 2 |
| 2 | 0x477f3c | 0x477f47 | 3 |
| 3 | 0x477f48 | 0x477f4f | 2 |
| 4 | 0x477f50 | 0x477f5b | 3 |
| 5 | 0x477f5c | 0x477f63 | 2 |
| 6 | 0x477f64 | 0x477f6f | 3 |
| 7 | 0x477f70 | 0x477f77 | 2 |
| 8 | 0x477f78 | 0x477f83 | 3 |
| 9 | 0x477f84 | 0x477f8b | 2 |
| 10 | 0x477f8c | 0x477f97 | 3 |
| 11 | 0x477f98 | 0x477f9f | 2 |
| 12 | 0x477fa0 | 0x477fab | 3 |
| 13 | 0x477fac | 0x477fb3 | 2 |
| 14 | 0x477fb4 | 0x477fbf | 3 |
| 15 | 0x477fc0 | 0x477fc7 | 2 |
| 16 | 0x477fc8 | 0x477fd3 | 3 |
| 17 | 0x477fd4 | 0x477fdb | 2 |
| 18 | 0x477fdc | 0x477fe7 | 3 |
| 19 | 0x477fe8 | 0x477fef | 2 |
| 20 | 0x477ff0 | 0x477ff3 | 1 |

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
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |
| parameter | nConditionFlag | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8e8` | — | — | INDIRECTION | No | Yes |
| `0x8ab860` | — | — | DATA | No | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
