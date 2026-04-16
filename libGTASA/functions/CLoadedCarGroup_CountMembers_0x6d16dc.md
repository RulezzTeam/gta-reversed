# Function: `CountMembers`

> **Qualified Name:** `CLoadedCarGroup::CountMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d16dc` |
| **Signature** | `Int32 CountMembers(CLoadedCarGroup * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6d16dc` .. `0x6d184f` |

## Function Metadata

**Comment:**

Population.cpp:5066
DWARF DIE: e480d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 CountMembers(CLoadedCarGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d16dc
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 CountMembers(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

/* Population.cpp:5066
   DWARF DIE: e480d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 CountMembers(CLoadedCarGroup * this) */

Int32 __thiscall CLoadedCarGroup::CountMembers(CLoadedCarGroup *this)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 Result@[DW_OP_constu: 0; DW_OP_stack_value]
                       Begin: lexical_block_0
                       Unresolved local var: Int32 C@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->aMembers[0] < 0) {
    return 0;
  }
  if (this->aMembers[1] < 0) {
    return 1;
  }
  if (this->aMembers[2] < 0) {
    return 2;
  }
  if (this->aMembers[3] < 0) {
    return 3;
  }
  if (this->aMembers[4] < 0) {
    return 4;
  }
  if (this->aMembers[5] < 0) {
    return 5;
  }
  if (this->aMembers[6] < 0) {
    return 6;
  }
  if (this->aMembers[7] < 0) {
    return 7;
  }
  if (this->aMembers[8] < 0) {
    return 8;
  }
  if (this->aMembers[9] < 0) {
    return 9;
  }
  if (this->aMembers[10] < 0) {
    return 10;
  }
  if (this->aMembers[0xb] < 0) {
    return 0xb;
  }
  if (this->aMembers[0xc] < 0) {
    return 0xc;
  }
  if (this->aMembers[0xd] < 0) {
    return 0xd;
  }
  if (this->aMembers[0xe] < 0) {
    return 0xe;
  }
  if (-1 < this->aMembers[0xf]) {
    if (this->aMembers[0x10] < 0) {
      return 0x10;
    }
    if (this->aMembers[0x11] < 0) {
      return 0x11;
    }
    if (this->aMembers[0x12] < 0) {
      return 0x12;
    }
    if (-1 < this->aMembers[0x13]) {
      if (this->aMembers[0x14] < 0) {
        return 0x14;
      }
      if (-1 < this->aMembers[0x15]) {
        IVar1 = 0x16;
        if (-1 < this->aMembers[0x16]) {
          IVar1 = 0x17;
        }
        return IVar1;
      }
      return 0x15;
    }
    return 0x13;
  }
  return 0xf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d16dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 1 | `0x6d16dc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d16e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3 | `0x6d16e0` | **CBRANCH** | `` | `(ram, 0x6d17a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d16e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x6d16e4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d16e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6d16e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 8 | `0x6d16e8` | **CBRANCH** | `` | `(ram, 0x6d17a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d16ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x6d16ec` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d16ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6d16f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 13 | `0x6d16f0` | **CBRANCH** | `` | `(ram, 0x6d17b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d16f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x6d16f4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d16f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6d16f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 18 | `0x6d16f8` | **CBRANCH** | `` | `(ram, 0x6d17b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d16fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x6d16fc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d16fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d1700` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 23 | `0x6d1700` | **CBRANCH** | `` | `(ram, 0x6d17c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d1704` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x6d1704` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d1704` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d1708` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 28 | `0x6d1708` | **CBRANCH** | `` | `(ram, 0x6d17c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d170c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x6d170c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d170c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d1710` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 33 | `0x6d1710` | **CBRANCH** | `` | `(ram, 0x6d17d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6d1714` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x6d1714` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d1714` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6d1718` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 38 | `0x6d1718` | **CBRANCH** | `` | `(ram, 0x6d17d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d171c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x6d171c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d171c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d1720` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 43 | `0x6d1720` | **CBRANCH** | `` | `(ram, 0x6d17e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6d1724` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x6d1724` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d1724` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e8, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6d1728` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 48 | `0x6d1728` | **CBRANCH** | `` | `(ram, 0x6d17e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6d172c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x6d172c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d172c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6d1730` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 53 | `0x6d1730` | **CBRANCH** | `` | `(ram, 0x6d17f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6d1734` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x6d1734` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d1734` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6d1738` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 58 | `0x6d1738` | **CBRANCH** | `` | `(ram, 0x6d17f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d173c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x6d173c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d173c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6d1740` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 63 | `0x6d1740` | **CBRANCH** | `` | `(ram, 0x6d1800, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d1744` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x6d1744` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d1744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000128, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6d1748` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 68 | `0x6d1748` | **CBRANCH** | `` | `(ram, 0x6d1808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d174c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x6d174c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d174c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6d1750` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 73 | `0x6d1750` | **CBRANCH** | `` | `(ram, 0x6d1810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6d1754` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x6d1754` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d1754` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000148, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6d1758` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 78 | `0x6d1758` | **CBRANCH** | `` | `(ram, 0x6d1818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6d175c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x6d175c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d175c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000158, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d1760` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 83 | `0x6d1760` | **CBRANCH** | `` | `(ram, 0x6d1820, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6d1764` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x6d1764` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d1764` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6d1768` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 88 | `0x6d1768` | **CBRANCH** | `` | `(ram, 0x6d1828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6d176c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x6d176c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d176c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000178, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6d1770` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 93 | `0x6d1770` | **CBRANCH** | `` | `(ram, 0x6d1830, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6d1774` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x6d1774` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d1774` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000188, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6d1778` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 98 | `0x6d1778` | **CBRANCH** | `` | `(ram, 0x6d1838, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6d177c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x6d177c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d177c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000198, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d1780` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 103 | `0x6d1780` | **CBRANCH** | `` | `(ram, 0x6d1840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6d1784` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x6d1784` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d1784` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a8, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6d1788` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 108 | `0x6d1788` | **CBRANCH** | `` | `(ram, 0x6d1848, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d178c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x6d178c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d178c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b8, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6d1790` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 113 | `0x6d1798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6d1798` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 115 | `0x6d1798` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6d1798` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 117 | `0x6d179c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 118 | `0x6d179c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 119 | `0x6d17a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x6d17a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x6d17ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x6d17ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x6d17b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 124 | `0x6d17b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 125 | `0x6d17bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x6d17bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 127 | `0x6d17c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 128 | `0x6d17c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 129 | `0x6d17cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 130 | `0x6d17cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 131 | `0x6d17d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 132 | `0x6d17d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 133 | `0x6d17dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 134 | `0x6d17dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 135 | `0x6d17e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 136 | `0x6d17e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 137 | `0x6d17ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 138 | `0x6d17ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 139 | `0x6d17f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 140 | `0x6d17f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 141 | `0x6d17fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 142 | `0x6d17fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 143 | `0x6d1804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 144 | `0x6d1804` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 145 | `0x6d180c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 146 | `0x6d180c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 147 | `0x6d1814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x6d1814` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 149 | `0x6d181c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 150 | `0x6d181c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 151 | `0x6d1824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 152 | `0x6d1824` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 153 | `0x6d182c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 154 | `0x6d182c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 155 | `0x6d1834` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 156 | `0x6d1834` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 157 | `0x6d183c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 158 | `0x6d183c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 159 | `0x6d1844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 160 | `0x6d1844` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 161 | `0x6d184c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 162 | `0x6d184c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x34700, 4) | ? | — | 277 | 278 | 1 |
| IVar1 | (unique, 0x34700, 4) | ? | — | 194 | 277 | 83 |
| IVar1 | (register, 0x4040, 4) | ? | — | 277 | 326 | 49 |
| this | (register, 0x4000, 8) | ? | — | 409 | 452 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x34700, 4) | 0x6d1798 | COPY@0x6d179c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 29

## Decompiler AST

Nodes: 374 | Edges: 373

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d16dc | — |
| block_1 | BlockNode | B1 | 0x6d17a0 | — |
| block_2 | BlockNode | B2 | 0x6d16e4 | — |
| block_3 | BlockNode | B3 | 0x6d17a8 | — |
| block_4 | BlockNode | B4 | 0x6d16ec | — |
| block_5 | BlockNode | B5 | 0x6d17b0 | — |
| block_6 | BlockNode | B6 | 0x6d16f4 | — |
| block_7 | BlockNode | B7 | 0x6d17b8 | — |
| block_8 | BlockNode | B8 | 0x6d16fc | — |
| block_9 | BlockNode | B9 | 0x6d17c0 | — |
| block_10 | BlockNode | B10 | 0x6d1704 | — |
| block_11 | BlockNode | B11 | 0x6d17c8 | — |
| block_12 | BlockNode | B12 | 0x6d170c | — |
| block_13 | BlockNode | B13 | 0x6d17d0 | — |
| block_14 | BlockNode | B14 | 0x6d1714 | — |
| block_15 | BlockNode | B15 | 0x6d17d8 | — |
| block_16 | BlockNode | B16 | 0x6d171c | — |
| block_17 | BlockNode | B17 | 0x6d17e0 | — |
| block_18 | BlockNode | B18 | 0x6d1724 | — |
| block_19 | BlockNode | B19 | 0x6d17e8 | — |
| block_20 | BlockNode | B20 | 0x6d172c | — |
| block_21 | BlockNode | B21 | 0x6d17f0 | — |
| block_22 | BlockNode | B22 | 0x6d1734 | — |
| block_23 | BlockNode | B23 | 0x6d17f8 | — |
| block_24 | BlockNode | B24 | 0x6d173c | — |
| block_25 | BlockNode | B25 | 0x6d1800 | — |
| block_26 | BlockNode | B26 | 0x6d1744 | — |
| block_27 | BlockNode | B27 | 0x6d1808 | — |
| block_28 | BlockNode | B28 | 0x6d174c | — |
| block_29 | BlockNode | B29 | 0x6d1810 | — |
| block_30 | BlockNode | B30 | 0x6d1754 | — |
| block_31 | BlockNode | B31 | 0x6d1818 | — |
| block_32 | BlockNode | B32 | 0x6d175c | — |
| block_33 | BlockNode | B33 | 0x6d1820 | — |
| block_34 | BlockNode | B34 | 0x6d1764 | — |
| block_35 | BlockNode | B35 | 0x6d1828 | — |
| block_36 | BlockNode | B36 | 0x6d176c | — |
| block_37 | BlockNode | B37 | 0x6d1830 | — |
| block_38 | BlockNode | B38 | 0x6d1774 | — |
| block_39 | BlockNode | B39 | 0x6d1838 | — |
| block_40 | BlockNode | B40 | 0x6d177c | — |
| block_41 | BlockNode | B41 | 0x6d1840 | — |
| block_42 | BlockNode | B42 | 0x6d1784 | — |
| block_43 | BlockNode | B43 | 0x6d1848 | — |
| block_44 | BlockNode | B44 | 0x6d178c | — |
| block_45 | BlockNode | B45 | 0x6d1798 | — |
| block_46 | BlockNode | B46 | 0x6d1798 | — |
| stmt_0 | StmtNode | load | 0x6d16dc | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d16dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d16e0 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x6d16e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d17a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6d16e4 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d16e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d16e4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d16e8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x6d16e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d17a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6d16ec | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d16ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d16ec | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d16f0 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6d16f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d17b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6d16f4 | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d16f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d16f4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d16f8 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x6d16f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d17b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6d16fc | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d16fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d16fc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1700 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x6d1700 | 23 |
| expr_47 | ExprNode | None (ram, 0x6d17c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6d1704 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1704 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1704 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1708 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x6d1708 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d17c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6d170c | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d170c | 30 |
| expr_61 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d170c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1710 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x6d1710 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d17d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6d1714 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1714 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d1714 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1718 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x6d1718 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d17d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6d171c | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d171c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d171c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d8, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d1720 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x6d1720 | 43 |
| expr_87 | ExprNode | None (ram, 0x6d17e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6d1724 | 44 |
| expr_89 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1724 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1724 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e8, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d1728 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x6d1728 | 48 |
| expr_97 | ExprNode | None (ram, 0x6d17e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6d172c | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d172c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d172c | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1730 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x6d1730 | 53 |
| expr_107 | ExprNode | None (ram, 0x6d17f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6d1734 | 54 |
| expr_109 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d1734 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d1734 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d1738 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x6d1738 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d17f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6d173c | 59 |
| expr_119 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d173c | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d173c | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1740 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x6d1740 | 63 |
| expr_127 | ExprNode | None (ram, 0x6d1800, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6d1744 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1744 | 65 |
| expr_131 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1744 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000128, 8), (const, 0xd, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1748 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x6d1748 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d1808, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6d174c | 69 |
| expr_139 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d174c | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d174c | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1750 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x6d1750 | 73 |
| expr_147 | ExprNode | None (ram, 0x6d1810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6d1754 | 74 |
| expr_149 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d1754 | 75 |
| expr_151 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d1754 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000148, 8), (const, 0xf, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d1758 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x6d1758 | 78 |
| expr_157 | ExprNode | None (ram, 0x6d1818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6d175c | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d175c | 80 |
| expr_161 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d175c | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000158, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d1760 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x6d1760 | 83 |
| expr_167 | ExprNode | None (ram, 0x6d1820, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6d1764 | 84 |
| expr_169 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1764 | 85 |
| expr_171 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d1764 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0x11, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1768 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x6d1768 | 88 |
| expr_177 | ExprNode | None (ram, 0x6d1828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6d176c | 89 |
| expr_179 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d176c | 90 |
| expr_181 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d176c | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000178, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d1770 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x6d1770 | 93 |
| expr_187 | ExprNode | None (ram, 0x6d1830, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6d1774 | 94 |
| expr_189 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d1774 | 95 |
| expr_191 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d1774 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000188, 8), (const, 0x13, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d1778 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x6d1778 | 98 |
| expr_197 | ExprNode | None (ram, 0x6d1838, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6d177c | 99 |
| expr_199 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d177c | 100 |
| expr_201 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d177c | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000198, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d1780 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x6d1780 | 103 |
| expr_207 | ExprNode | None (ram, 0x6d1840, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6d1784 | 104 |
| expr_209 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d1784 | 105 |
| expr_211 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d1784 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a8, 8), (const, 0x15, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d1788 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x6d1788 | 108 |
| expr_217 | ExprNode | None (ram, 0x6d1848, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6d178c | 109 |
| expr_219 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d178c | 110 |
| expr_221 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d178c | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b8, 8), (const, 0x16, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d1790 | 112 |
| expr_225 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x6d1798 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d1798 | 114 |
| expr_229 | ExprNode | (unique, 0x34700, 4) (const, 0x17, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d1798 | 115 |
| expr_231 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d1798 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x16, 4) | — | — |
| stmt_234 | StmtNode | return | 0x6d179c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d179c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |
| stmt_238 | StmtNode | return | 0x6d17a4 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d17a4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | return | 0x6d17ac | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d17ac | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | return | 0x6d17b4 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d17b4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | return | 0x6d17bc | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d17bc | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | return | 0x6d17c4 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d17c4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | return | 0x6d17cc | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d17cc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_262 | StmtNode | return | 0x6d17d4 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d17d4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_266 | StmtNode | return | 0x6d17dc | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d17dc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_270 | StmtNode | return | 0x6d17e4 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d17e4 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | return | 0x6d17ec | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d17ec | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_278 | StmtNode | return | 0x6d17f4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d17f4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_282 | StmtNode | return | 0x6d17fc | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d17fc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_286 | StmtNode | return | 0x6d1804 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d1804 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_290 | StmtNode | return | 0x6d180c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d180c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_294 | StmtNode | return | 0x6d1814 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d1814 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_298 | StmtNode | return | 0x6d181c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d181c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_302 | StmtNode | return | 0x6d1824 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d1824 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | return | 0x6d182c | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d182c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |
| stmt_310 | StmtNode | return | 0x6d1834 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d1834 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (const, 0x12, 4) | — | — |
| stmt_314 | StmtNode | return | 0x6d183c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d183c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (const, 0x13, 4) | — | — |
| stmt_318 | StmtNode | return | 0x6d1844 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d1844 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (const, 0x14, 4) | — | — |
| stmt_322 | StmtNode | return | 0x6d184c | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d184c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (const, 0x15, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d16dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 1 | 0x6d16dc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d16e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 3 | 0x6d16e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17a0, 1) |  | (ram, 0x6d17a0, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x6d16e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x6d16e4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d16e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 7 | 0x6d16e8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 8 | 0x6d16e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17a8, 1) |  | (ram, 0x6d17a8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6d16ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x6d16ec | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d16ec | (unique, 0xbe00, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 12 | 0x6d16f0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 13 | 0x6d16f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17b0, 1) |  | (ram, 0x6d17b0, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6d16f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x6d16f4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d16f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 17 | 0x6d16f8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 18 | 0x6d16f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17b8, 1) |  | (ram, 0x6d17b8, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x6d16fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x6d16fc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d16fc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 22 | 0x6d1700 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 23 | 0x6d1700 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17c0, 1) |  | (ram, 0x6d17c0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6d1704 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x6d1704 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d1704 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a8, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6d1708 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 28 | 0x6d1708 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17c8, 1) |  | (ram, 0x6d17c8, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6d170c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x6d170c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d170c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b8, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 32 | 0x6d1710 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 33 | 0x6d1710 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17d0, 1) |  | (ram, 0x6d17d0, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x6d1714 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x6d1714 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d1714 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 37 | 0x6d1718 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 38 | 0x6d1718 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17d8, 1) |  | (ram, 0x6d17d8, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6d171c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x6d171c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d171c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 42 | 0x6d1720 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 43 | 0x6d1720 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17e0, 1) |  | (ram, 0x6d17e0, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x6d1724 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x6d1724 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6d1724 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e8, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 47 | 0x6d1728 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 48 | 0x6d1728 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17e8, 1) |  | (ram, 0x6d17e8, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x6d172c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x6d172c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d172c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f8, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 52 | 0x6d1730 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 53 | 0x6d1730 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17f0, 1) |  | (ram, 0x6d17f0, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x6d1734 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x6d1734 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d1734 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 57 | 0x6d1738 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 58 | 0x6d1738 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d17f8, 1) |  | (ram, 0x6d17f8, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x6d173c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x6d173c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d173c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 62 | 0x6d1740 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 63 | 0x6d1740 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1800, 1) |  | (ram, 0x6d1800, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x6d1744 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x6d1744 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d1744 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000128, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000128, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 67 | 0x6d1748 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 68 | 0x6d1748 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1808, 1) |  | (ram, 0x6d1808, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x6d174c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x6d174c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6d174c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000138, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 72 | 0x6d1750 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 73 | 0x6d1750 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1810, 1) |  | (ram, 0x6d1810, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x6d1754 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x6d1754 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d1754 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000148, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000148, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 77 | 0x6d1758 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 78 | 0x6d1758 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1818, 1) |  | (ram, 0x6d1818, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x6d175c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x6d175c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d175c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000158, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 82 | 0x6d1760 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 83 | 0x6d1760 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1820, 1) |  | (ram, 0x6d1820, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x6d1764 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x6d1764 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6d1764 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000168, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 87 | 0x6d1768 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 88 | 0x6d1768 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1828, 1) |  | (ram, 0x6d1828, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6d176c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x6d176c | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d176c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000178, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000178, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 92 | 0x6d1770 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 93 | 0x6d1770 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1830, 1) |  | (ram, 0x6d1830, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x6d1774 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x6d1774 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d1774 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000188, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000188, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 97 | 0x6d1778 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 98 | 0x6d1778 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1838, 1) |  | (ram, 0x6d1838, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x6d177c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x6d177c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d177c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000198, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000198, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 102 | 0x6d1780 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 103 | 0x6d1780 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1840, 1) |  | (ram, 0x6d1840, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x6d1784 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x6d1784 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6d1784 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a8, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 107 | 0x6d1788 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 108 | 0x6d1788 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1848, 1) |  | (ram, 0x6d1848, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x6d178c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x6d178c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6d178c | (unique, 0xbe00, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b8, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 112 | 0x6d1790 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 113 | 0x6d1798 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 114 | 0x6d1798 | (unique, 0x34700, 4) = copy((const, 0x17, 4)) | (unique, 0x34700, 4) | (const, 0x17, 4) | inferred |
| 115 | 0x6d1798 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 116 | 0x6d1798 | (register, 0x4040, 4) = copy((const, 0x16, 4)) | (register, 0x4040, 4) | (const, 0x16, 4) | inferred |
| 117 | 0x6d179c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 118 | 0x6d179c | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |
| 119 | 0x6d17a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x6d17a4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x6d17ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x6d17ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x6d17b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 124 | 0x6d17b4 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 125 | 0x6d17bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x6d17bc | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 127 | 0x6d17c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x6d17c4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 129 | 0x6d17cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 130 | 0x6d17cc | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 131 | 0x6d17d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x6d17d4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 133 | 0x6d17dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 134 | 0x6d17dc | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 135 | 0x6d17e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x6d17e4 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 137 | 0x6d17ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 138 | 0x6d17ec | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 139 | 0x6d17f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x6d17f4 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 141 | 0x6d17fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 142 | 0x6d17fc | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 143 | 0x6d1804 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 144 | 0x6d1804 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 145 | 0x6d180c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 146 | 0x6d180c | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 147 | 0x6d1814 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x6d1814 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 149 | 0x6d181c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 150 | 0x6d181c | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 151 | 0x6d1824 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 152 | 0x6d1824 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 153 | 0x6d182c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 154 | 0x6d182c | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |
| 155 | 0x6d1834 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x6d1834 | (register, 0x4000, 4) = copy((const, 0x12, 4)) | (register, 0x4000, 4) | (const, 0x12, 4) | inferred |
| 157 | 0x6d183c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x6d183c | (register, 0x4000, 4) = copy((const, 0x13, 4)) | (register, 0x4000, 4) | (const, 0x13, 4) | inferred |
| 159 | 0x6d1844 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 160 | 0x6d1844 | (register, 0x4000, 4) = copy((const, 0x14, 4)) | (register, 0x4000, 4) | (const, 0x14, 4) | inferred |
| 161 | 0x6d184c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x6d184c | (register, 0x4000, 4) = copy((const, 0x15, 4)) | (register, 0x4000, 4) | (const, 0x15, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d16dc\n0x6d16e0"]
    BB1["Block 1\n0x6d17a0\n0x6d17a4"]
    BB2["Block 2\n0x6d16e4\n0x6d16e8"]
    BB3["Block 3\n0x6d17a8\n0x6d17ac"]
    BB4["Block 4\n0x6d16ec\n0x6d16f0"]
    BB5["Block 5\n0x6d17b0\n0x6d17b4"]
    BB6["Block 6\n0x6d16f4\n0x6d16f8"]
    BB7["Block 7\n0x6d17b8\n0x6d17bc"]
    BB8["Block 8\n0x6d16fc\n0x6d1700"]
    BB9["Block 9\n0x6d17c0\n0x6d17c4"]
    BB10["Block 10\n0x6d1704\n0x6d1708"]
    BB11["Block 11\n0x6d17c8\n0x6d17cc"]
    BB12["Block 12\n0x6d170c\n0x6d1710"]
    BB13["Block 13\n0x6d17d0\n0x6d17d4"]
    BB14["Block 14\n0x6d1714\n0x6d1718"]
    BB15["Block 15\n0x6d17d8\n0x6d17dc"]
    BB16["Block 16\n0x6d171c\n0x6d1720"]
    BB17["Block 17\n0x6d17e0\n0x6d17e4"]
    BB18["Block 18\n0x6d1724\n0x6d1728"]
    BB19["Block 19\n0x6d17e8\n0x6d17ec"]
    BB20["Block 20\n0x6d172c\n0x6d1730"]
    BB21["Block 21\n0x6d17f0\n0x6d17f4"]
    BB22["Block 22\n0x6d1734\n0x6d1738"]
    BB23["Block 23\n0x6d17f8\n0x6d17fc"]
    BB24["Block 24\n0x6d173c\n0x6d1740"]
    BB25["Block 25\n0x6d1800\n0x6d1804"]
    BB26["Block 26\n0x6d1744\n0x6d1748"]
    BB27["Block 27\n0x6d1808\n0x6d180c"]
    BB28["Block 28\n0x6d174c\n0x6d1750"]
    BB29["Block 29\n0x6d1810\n0x6d1814"]
    BB30["Block 30\n0x6d1754\n0x6d1758"]
    BB31["Block 31\n0x6d1818\n0x6d181c"]
    BB32["Block 32\n0x6d175c\n0x6d1760"]
    BB33["Block 33\n0x6d1820\n0x6d1824"]
    BB34["Block 34\n0x6d1764\n0x6d1768"]
    BB35["Block 35\n0x6d1828\n0x6d182c"]
    BB36["Block 36\n0x6d176c\n0x6d1770"]
    BB37["Block 37\n0x6d1830\n0x6d1834"]
    BB38["Block 38\n0x6d1774\n0x6d1778"]
    BB39["Block 39\n0x6d1838\n0x6d183c"]
    BB40["Block 40\n0x6d177c\n0x6d1780"]
    BB41["Block 41\n0x6d1840\n0x6d1844"]
    BB42["Block 42\n0x6d1784\n0x6d1788"]
    BB43["Block 43\n0x6d1848\n0x6d184c"]
    BB44["Block 44\n0x6d178c\n0x6d1798"]
    BB45["Block 45\n0x6d1798\n0x6d1798"]
    BB46["Block 46\n0x6d1798\n0x6d179c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d16dc | 0x6d16e0 | 0 | 2 |
| 1 | 0x6d17a0 | 0x6d17a4 | 1 | 0 |
| 2 | 0x6d16e4 | 0x6d16e8 | 1 | 2 |
| 3 | 0x6d17a8 | 0x6d17ac | 1 | 0 |
| 4 | 0x6d16ec | 0x6d16f0 | 1 | 2 |
| 5 | 0x6d17b0 | 0x6d17b4 | 1 | 0 |
| 6 | 0x6d16f4 | 0x6d16f8 | 1 | 2 |
| 7 | 0x6d17b8 | 0x6d17bc | 1 | 0 |
| 8 | 0x6d16fc | 0x6d1700 | 1 | 2 |
| 9 | 0x6d17c0 | 0x6d17c4 | 1 | 0 |
| 10 | 0x6d1704 | 0x6d1708 | 1 | 2 |
| 11 | 0x6d17c8 | 0x6d17cc | 1 | 0 |
| 12 | 0x6d170c | 0x6d1710 | 1 | 2 |
| 13 | 0x6d17d0 | 0x6d17d4 | 1 | 0 |
| 14 | 0x6d1714 | 0x6d1718 | 1 | 2 |
| 15 | 0x6d17d8 | 0x6d17dc | 1 | 0 |
| 16 | 0x6d171c | 0x6d1720 | 1 | 2 |
| 17 | 0x6d17e0 | 0x6d17e4 | 1 | 0 |
| 18 | 0x6d1724 | 0x6d1728 | 1 | 2 |
| 19 | 0x6d17e8 | 0x6d17ec | 1 | 0 |
| 20 | 0x6d172c | 0x6d1730 | 1 | 2 |
| 21 | 0x6d17f0 | 0x6d17f4 | 1 | 0 |
| 22 | 0x6d1734 | 0x6d1738 | 1 | 2 |
| 23 | 0x6d17f8 | 0x6d17fc | 1 | 0 |
| 24 | 0x6d173c | 0x6d1740 | 1 | 2 |
| 25 | 0x6d1800 | 0x6d1804 | 1 | 0 |
| 26 | 0x6d1744 | 0x6d1748 | 1 | 2 |
| 27 | 0x6d1808 | 0x6d180c | 1 | 0 |
| 28 | 0x6d174c | 0x6d1750 | 1 | 2 |
| 29 | 0x6d1810 | 0x6d1814 | 1 | 0 |
| 30 | 0x6d1754 | 0x6d1758 | 1 | 2 |
| 31 | 0x6d1818 | 0x6d181c | 1 | 0 |
| 32 | 0x6d175c | 0x6d1760 | 1 | 2 |
| 33 | 0x6d1820 | 0x6d1824 | 1 | 0 |
| 34 | 0x6d1764 | 0x6d1768 | 1 | 2 |
| 35 | 0x6d1828 | 0x6d182c | 1 | 0 |
| 36 | 0x6d176c | 0x6d1770 | 1 | 2 |
| 37 | 0x6d1830 | 0x6d1834 | 1 | 0 |
| 38 | 0x6d1774 | 0x6d1778 | 1 | 2 |
| 39 | 0x6d1838 | 0x6d183c | 1 | 0 |
| 40 | 0x6d177c | 0x6d1780 | 1 | 2 |
| 41 | 0x6d1840 | 0x6d1844 | 1 | 0 |
| 42 | 0x6d1784 | 0x6d1788 | 1 | 2 |
| 43 | 0x6d1848 | 0x6d184c | 1 | 0 |
| 44 | 0x6d178c | 0x6d1798 | 1 | 2 |
| 45 | 0x6d1798 | 0x6d1798 | 1 | 1 |
| 46 | 0x6d1798 | 0x6d179c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6d16dc\n0x6d16e3"]
    BB1["Block 1\n0x6d16e4\n0x6d16eb"]
    BB2["Block 2\n0x6d16ec\n0x6d16f3"]
    BB3["Block 3\n0x6d16f4\n0x6d16fb"]
    BB4["Block 4\n0x6d16fc\n0x6d1703"]
    BB5["Block 5\n0x6d1704\n0x6d170b"]
    BB6["Block 6\n0x6d170c\n0x6d1713"]
    BB7["Block 7\n0x6d1714\n0x6d171b"]
    BB8["Block 8\n0x6d171c\n0x6d1723"]
    BB9["Block 9\n0x6d1724\n0x6d172b"]
    BB10["Block 10\n0x6d172c\n0x6d1733"]
    BB11["Block 11\n0x6d1734\n0x6d173b"]
    BB12["Block 12\n0x6d173c\n0x6d1743"]
    BB13["Block 13\n0x6d1744\n0x6d174b"]
    BB14["Block 14\n0x6d174c\n0x6d1753"]
    BB15["Block 15\n0x6d1754\n0x6d175b"]
    BB16["Block 16\n0x6d175c\n0x6d1763"]
    BB17["Block 17\n0x6d1764\n0x6d176b"]
    BB18["Block 18\n0x6d176c\n0x6d1773"]
    BB19["Block 19\n0x6d1774\n0x6d177b"]
    BB20["Block 20\n0x6d177c\n0x6d1783"]
    BB21["Block 21\n0x6d1784\n0x6d178b"]
    BB22["Block 22\n0x6d178c\n0x6d179f"]
    BB23["Block 23\n0x6d17a0\n0x6d17a7"]
    BB24["Block 24\n0x6d17a8\n0x6d17af"]
    BB25["Block 25\n0x6d17b0\n0x6d17b7"]
    BB26["Block 26\n0x6d17b8\n0x6d17bf"]
    BB27["Block 27\n0x6d17c0\n0x6d17c7"]
    BB28["Block 28\n0x6d17c8\n0x6d17cf"]
    BB29["Block 29\n0x6d17d0\n0x6d17d7"]
    BB30["Block 30\n0x6d17d8\n0x6d17df"]
    BB31["Block 31\n0x6d17e0\n0x6d17e7"]
    BB32["Block 32\n0x6d17e8\n0x6d17ef"]
    BB33["Block 33\n0x6d17f0\n0x6d17f7"]
    BB34["Block 34\n0x6d17f8\n0x6d17ff"]
    BB35["Block 35\n0x6d1800\n0x6d1807"]
    BB36["Block 36\n0x6d1808\n0x6d180f"]
    BB37["Block 37\n0x6d1810\n0x6d1817"]
    BB38["Block 38\n0x6d1818\n0x6d181f"]
    BB39["Block 39\n0x6d1820\n0x6d1827"]
    BB40["Block 40\n0x6d1828\n0x6d182f"]
    BB41["Block 41\n0x6d1830\n0x6d1837"]
    BB42["Block 42\n0x6d1838\n0x6d183f"]
    BB43["Block 43\n0x6d1840\n0x6d1847"]
    BB44["Block 44\n0x6d1848\n0x6d184f"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB36
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB38
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB39
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB40
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB41
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d16dc | 0x6d16e3 | 2 |
| 1 | 0x6d16e4 | 0x6d16eb | 2 |
| 2 | 0x6d16ec | 0x6d16f3 | 2 |
| 3 | 0x6d16f4 | 0x6d16fb | 2 |
| 4 | 0x6d16fc | 0x6d1703 | 2 |
| 5 | 0x6d1704 | 0x6d170b | 2 |
| 6 | 0x6d170c | 0x6d1713 | 2 |
| 7 | 0x6d1714 | 0x6d171b | 2 |
| 8 | 0x6d171c | 0x6d1723 | 2 |
| 9 | 0x6d1724 | 0x6d172b | 2 |
| 10 | 0x6d172c | 0x6d1733 | 2 |
| 11 | 0x6d1734 | 0x6d173b | 2 |
| 12 | 0x6d173c | 0x6d1743 | 2 |
| 13 | 0x6d1744 | 0x6d174b | 2 |
| 14 | 0x6d174c | 0x6d1753 | 2 |
| 15 | 0x6d1754 | 0x6d175b | 2 |
| 16 | 0x6d175c | 0x6d1763 | 2 |
| 17 | 0x6d1764 | 0x6d176b | 2 |
| 18 | 0x6d176c | 0x6d1773 | 2 |
| 19 | 0x6d1774 | 0x6d177b | 2 |
| 20 | 0x6d177c | 0x6d1783 | 2 |
| 21 | 0x6d1784 | 0x6d178b | 2 |
| 22 | 0x6d178c | 0x6d179f | 5 |
| 23 | 0x6d17a0 | 0x6d17a7 | 2 |
| 24 | 0x6d17a8 | 0x6d17af | 2 |
| 25 | 0x6d17b0 | 0x6d17b7 | 2 |
| 26 | 0x6d17b8 | 0x6d17bf | 2 |
| 27 | 0x6d17c0 | 0x6d17c7 | 2 |
| 28 | 0x6d17c8 | 0x6d17cf | 2 |
| 29 | 0x6d17d0 | 0x6d17d7 | 2 |
| 30 | 0x6d17d8 | 0x6d17df | 2 |
| 31 | 0x6d17e0 | 0x6d17e7 | 2 |
| 32 | 0x6d17e8 | 0x6d17ef | 2 |
| 33 | 0x6d17f0 | 0x6d17f7 | 2 |
| 34 | 0x6d17f8 | 0x6d17ff | 2 |
| 35 | 0x6d1800 | 0x6d1807 | 2 |
| 36 | 0x6d1808 | 0x6d180f | 2 |
| 37 | 0x6d1810 | 0x6d1817 | 2 |
| 38 | 0x6d1818 | 0x6d181f | 2 |
| 39 | 0x6d1820 | 0x6d1827 | 2 |
| 40 | 0x6d1828 | 0x6d182f | 2 |
| 41 | 0x6d1830 | 0x6d1837 | 2 |
| 42 | 0x6d1838 | 0x6d183f | 2 |
| 43 | 0x6d1840 | 0x6d1847 | 2 |
| 44 | 0x6d1848 | 0x6d184f | 2 |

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
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembers["CountMembers"]
    SortBasedOnUsage_caller["SortBasedOnUsage"]
    SortBasedOnUsage_caller --> CountMembers
    PickLeastUsedModel_caller["PickLeastUsedModel"]
    PickLeastUsedModel_caller --> CountMembers
    PickRandomCar_caller["PickRandomCar"]
    PickRandomCar_caller --> CountMembers
    CountMembers_caller["CountMembers"]
    CountMembers_caller --> CountMembers
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortBasedOnUsage` | `CLoadedCarGroup` | `0x6d1850` |
| `PickLeastUsedModel` | `CLoadedCarGroup` | `0x6d18f0` |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940160` | — | — | DATA | No | Yes |
| `0x31e16c` | CLoadedCarGroup::CountMembers | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e568` | — | — | INDIRECTION | No | Yes |
| `0x8e8e08` | — | — | DATA | No | Yes |
| `0x6d0f9c` | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1860` | CLoadedCarGroup::SortBasedOnUsage | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1904` | CLoadedCarGroup::PickLeastUsedModel | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

