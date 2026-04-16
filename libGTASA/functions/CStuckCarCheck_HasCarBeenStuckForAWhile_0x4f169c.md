# Function: `HasCarBeenStuckForAWhile`

> **Qualified Name:** `CStuckCarCheck::HasCarBeenStuckForAWhile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f169c` |
| **Signature** | `Bool8 HasCarBeenStuckForAWhile(CStuckCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x4f169c` .. `0x4f17f7` |

## Function Metadata

**Comment:**

script.cpp:2010
DWARF DIE: 603965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 HasCarBeenStuckForAWhile(CStuckCarCheck * this, Int32 CheckCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f169c
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: Bool8 HasCarBeenStuckForAWhile(CStuckCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: long | long
 */

/* script.cpp:2010
   DWARF DIE: 603965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 HasCarBeenStuckForAWhile(CStuckCarCheck * this, Int32 CheckCarID)
    */

Bool8 __thiscall CStuckCarCheck::HasCarBeenStuckForAWhile(CStuckCarCheck *this,Int32 CheckCarID)

{
  long lVar1;
  
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->Cars[0].CarID == CheckCarID) {
    lVar1 = 0;
  }
  else if (this->Cars[1].CarID == CheckCarID) {
    lVar1 = 1;
  }
  else if (this->Cars[2].CarID == CheckCarID) {
    lVar1 = 2;
  }
  else if (this->Cars[3].CarID == CheckCarID) {
    lVar1 = 3;
  }
  else if (this->Cars[4].CarID == CheckCarID) {
    lVar1 = 4;
  }
  else if (this->Cars[5].CarID == CheckCarID) {
    lVar1 = 5;
  }
  else if (this->Cars[6].CarID == CheckCarID) {
    lVar1 = 6;
  }
  else if (this->Cars[7].CarID == CheckCarID) {
    lVar1 = 7;
  }
  else if (this->Cars[8].CarID == CheckCarID) {
    lVar1 = 8;
  }
  else if (this->Cars[9].CarID == CheckCarID) {
    lVar1 = 9;
  }
  else if (this->Cars[10].CarID == CheckCarID) {
    lVar1 = 10;
  }
  else if (this->Cars[0xb].CarID == CheckCarID) {
    lVar1 = 0xb;
  }
  else if (this->Cars[0xc].CarID == CheckCarID) {
    lVar1 = 0xc;
  }
  else if (this->Cars[0xd].CarID == CheckCarID) {
    lVar1 = 0xd;
  }
  else if (this->Cars[0xe].CarID == CheckCarID) {
    lVar1 = 0xe;
  }
  else {
    if (this->Cars[0xf].CarID != CheckCarID) {
      return '\0';
    }
    lVar1 = 0xf;
  }
  return this->Cars[lVar1].bStuck != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f169c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 1 | `0x4f169c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f169c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f16a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4f16a4` | **CBRANCH** | `` | `(ram, 0x4f16b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f16a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4f16ac` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 7 | `0x4f16b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 8 | `0x4f16b0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f16b0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f16b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f16b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 12 | `0x4f16b8` | **CBRANCH** | `` | `(ram, 0x4f16c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f16bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 14 | `0x4f16c0` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 15 | `0x4f16c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 16 | `0x4f16c4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f16c4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f16c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f16c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x4f16cc` | **CBRANCH** | `` | `(ram, 0x4f16d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f16d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 22 | `0x4f16d4` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 23 | `0x4f16d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 24 | `0x4f16d8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f16d8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f16d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f16dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 28 | `0x4f16e0` | **CBRANCH** | `` | `(ram, 0x4f16ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f16e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 30 | `0x4f16e8` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 31 | `0x4f16ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 32 | `0x4f16ec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f16ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f16ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4f16f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 36 | `0x4f16f4` | **CBRANCH** | `` | `(ram, 0x4f1700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f16f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 38 | `0x4f16fc` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 39 | `0x4f1700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 40 | `0x4f1700` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f1700` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f1700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f1704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 44 | `0x4f1708` | **CBRANCH** | `` | `(ram, 0x4f1714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4f170c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 46 | `0x4f1710` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 47 | `0x4f1714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 48 | `0x4f1714` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f1714` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f1714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4f1718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 52 | `0x4f171c` | **CBRANCH** | `` | `(ram, 0x4f1728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f1720` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 54 | `0x4f1724` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 55 | `0x4f1728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 56 | `0x4f1728` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f1728` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f1728` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f172c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 60 | `0x4f1730` | **CBRANCH** | `` | `(ram, 0x4f173c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4f1734` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 62 | `0x4f1738` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 63 | `0x4f173c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 64 | `0x4f173c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4f173c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f173c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f1740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 68 | `0x4f1744` | **CBRANCH** | `` | `(ram, 0x4f1750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4f1748` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 70 | `0x4f174c` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 71 | `0x4f1750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 72 | `0x4f1750` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f1750` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4f1750` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4f1754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 76 | `0x4f1758` | **CBRANCH** | `` | `(ram, 0x4f1764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4f175c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 78 | `0x4f1760` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 79 | `0x4f1764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 80 | `0x4f1764` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f1764` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4f1764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4f1768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 84 | `0x4f176c` | **CBRANCH** | `` | `(ram, 0x4f1778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4f1770` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 86 | `0x4f1774` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 87 | `0x4f1778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 88 | `0x4f1778` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4f1778` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f1778` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4f177c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 92 | `0x4f1780` | **CBRANCH** | `` | `(ram, 0x4f178c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4f1784` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 94 | `0x4f1788` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 95 | `0x4f178c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 96 | `0x4f178c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f178c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f178c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4f1790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 100 | `0x4f1794` | **CBRANCH** | `` | `(ram, 0x4f17a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4f1798` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 102 | `0x4f179c` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 103 | `0x4f17a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 104 | `0x4f17a0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4f17a0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4f17a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4f17a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 108 | `0x4f17a8` | **CBRANCH** | `` | `(ram, 0x4f17b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4f17ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 110 | `0x4f17b0` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 111 | `0x4f17b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 112 | `0x4f17b4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4f17b4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f17b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4f17b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 116 | `0x4f17bc` | **CBRANCH** | `` | `(ram, 0x4f17c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4f17c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 118 | `0x4f17c4` | **BRANCH** | `` | `(ram, 0x4f17d8, 1)` | Unconditional jump to target address |
| 119 | `0x4f17c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 120 | `0x4f17c8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f17c8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4f17c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4f17cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 124 | `0x4f17d0` | **CBRANCH** | `` | `(ram, 0x4f17f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4f17d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 126 | `0x4f17d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4f17e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x4f17e0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4f17e0` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4f17e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4f17e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x4f17ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x4f17ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 134 | `0x4f17f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x4f17f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckCarID | (register, 0x4008, 4) | ? | — | 7 | 277 | 270 |
| this | (register, 0x4000, 8) | ? | — | 445 | 492 | 47 |
| lVar1 | (register, 0x4040, 8) | ? | — | 408 | 510 | 102 |
| lVar1 | (register, 0x4040, 8) | ? | — | 14 | 408 | 394 |
| lVar1 | (register, 0x4040, 8) | ? | — | 50 | 408 | 358 |
| lVar1 | (register, 0x4040, 8) | ? | — | 66 | 408 | 342 |
| lVar1 | (register, 0x4040, 8) | ? | — | 84 | 408 | 324 |
| lVar1 | (register, 0x4040, 8) | ? | — | 100 | 408 | 308 |
| lVar1 | (register, 0x4040, 8) | ? | — | 116 | 408 | 292 |
| lVar1 | (register, 0x4040, 8) | ? | — | 134 | 408 | 274 |
| lVar1 | (register, 0x4040, 8) | ? | — | 152 | 408 | 256 |
| lVar1 | (register, 0x4040, 8) | ? | — | 168 | 408 | 240 |
| lVar1 | (register, 0x4040, 8) | ? | — | 184 | 408 | 224 |
| lVar1 | (register, 0x4040, 8) | ? | — | 200 | 408 | 208 |
| lVar1 | (register, 0x4040, 8) | ? | — | 216 | 408 | 192 |
| lVar1 | (register, 0x4040, 8) | ? | — | 234 | 408 | 174 |
| lVar1 | (register, 0x4040, 8) | ? | — | 250 | 408 | 158 |
| lVar1 | (register, 0x4040, 8) | ? | — | 268 | 408 | 140 |
| lVar1 | (register, 0x4040, 8) | ? | — | 286 | 408 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckCarID | typedef Int32 sdword | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4f17d8 | PTRADD@0x4f17e0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 67

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f169c | — |
| block_1 | BlockNode | B1 | 0x4f16b0 | — |
| block_2 | BlockNode | B2 | 0x4f16c4 | — |
| block_3 | BlockNode | B3 | 0x4f16d8 | — |
| block_4 | BlockNode | B4 | 0x4f16ec | — |
| block_5 | BlockNode | B5 | 0x4f1700 | — |
| block_6 | BlockNode | B6 | 0x4f1714 | — |
| block_7 | BlockNode | B7 | 0x4f1728 | — |
| block_8 | BlockNode | B8 | 0x4f173c | — |
| block_9 | BlockNode | B9 | 0x4f1750 | — |
| block_10 | BlockNode | B10 | 0x4f1764 | — |
| block_11 | BlockNode | B11 | 0x4f1778 | — |
| block_12 | BlockNode | B12 | 0x4f178c | — |
| block_13 | BlockNode | B13 | 0x4f17a0 | — |
| block_14 | BlockNode | B14 | 0x4f17b4 | — |
| block_15 | BlockNode | B15 | 0x4f17c8 | — |
| block_16 | BlockNode | B16 | 0x4f17f0 | — |
| block_17 | BlockNode | B17 | 0x4f17d4 | — |
| block_18 | BlockNode | B18 | 0x4f17c0 | — |
| block_19 | BlockNode | B19 | 0x4f17ac | — |
| block_20 | BlockNode | B20 | 0x4f1798 | — |
| block_21 | BlockNode | B21 | 0x4f1784 | — |
| block_22 | BlockNode | B22 | 0x4f1770 | — |
| block_23 | BlockNode | B23 | 0x4f175c | — |
| block_24 | BlockNode | B24 | 0x4f1748 | — |
| block_25 | BlockNode | B25 | 0x4f1734 | — |
| block_26 | BlockNode | B26 | 0x4f1720 | — |
| block_27 | BlockNode | B27 | 0x4f170c | — |
| block_28 | BlockNode | B28 | 0x4f16f8 | — |
| block_29 | BlockNode | B29 | 0x4f16e4 | — |
| block_30 | BlockNode | B30 | 0x4f16d0 | — |
| block_31 | BlockNode | B31 | 0x4f16bc | — |
| block_32 | BlockNode | B32 | 0x4f16a8 | — |
| block_33 | BlockNode | B33 | 0x4f17d8 | — |
| stmt_0 | StmtNode | load | 0x4f169c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f169c | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f169c | 2 |
| expr_5 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f16a0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f16a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f16b0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f16a8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4f16ac | 6 |
| expr_13 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4f16b0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f16b0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f16b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f16b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f16b4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4f16b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f16c4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f16bc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f16c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4f16c4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f16c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f16c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f16c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f16c8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4f16cc | 20 |
| expr_41 | ExprNode | None (ram, 0x4f16d8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f16d0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f16d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4f16d8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f16d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f16d8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f16d8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x3, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f16dc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4f16e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f16ec, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f16e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4f16e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4f16ec | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f16ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f16ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f16ec | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x4, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f16f0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4f16f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4f1700, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f16f8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4f16fc | 38 |
| expr_77 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4f1700 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f1700 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f1700 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f1700 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f1704 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4f1708 | 44 |
| expr_89 | ExprNode | None (ram, 0x4f1714, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f170c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4f1710 | 46 |
| expr_93 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4f1714 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f1714 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f1714 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f1714 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x6, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f1718 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4f171c | 52 |
| expr_105 | ExprNode | None (ram, 0x4f1728, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f1720 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4f1724 | 54 |
| expr_109 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4f1728 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f1728 | 56 |
| expr_113 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f1728 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f1728 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x7, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f172c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4f1730 | 60 |
| expr_121 | ExprNode | None (ram, 0x4f173c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f1734 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4f1738 | 62 |
| expr_125 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4f173c | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f173c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f173c | 65 |
| expr_131 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f173c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x24, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f1740 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4f1744 | 68 |
| expr_137 | ExprNode | None (ram, 0x4f1750, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f1748 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4f174c | 70 |
| expr_141 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4f1750 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f1750 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f1750 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f1750 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f1754 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4f1758 | 76 |
| expr_153 | ExprNode | None (ram, 0x4f1764, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f175c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4f1760 | 78 |
| expr_157 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4f1764 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f1764 | 80 |
| expr_161 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f1764 | 81 |
| expr_163 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f1764 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0xa, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f1768 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4f176c | 84 |
| expr_169 | ExprNode | None (ram, 0x4f1778, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f1770 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4f1774 | 86 |
| expr_173 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4f1778 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f1778 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f1778 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f1778 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0xb, 8), (const, 0x24, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f177c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4f1780 | 92 |
| expr_185 | ExprNode | None (ram, 0x4f178c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f1784 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4f1788 | 94 |
| expr_189 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4f178c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f178c | 96 |
| expr_193 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f178c | 97 |
| expr_195 | ExprNode | (unique, 0x10000164, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f178c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0xc, 8), (const, 0x24, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f1790 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4f1794 | 100 |
| expr_201 | ExprNode | None (ram, 0x4f17a0, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f1798 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4f179c | 102 |
| expr_205 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_206 | StmtNode | load | 0x4f17a0 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f17a0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f17a0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f17a0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0xd, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f17a4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4f17a8 | 108 |
| expr_217 | ExprNode | None (ram, 0x4f17b4, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f17ac | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4f17b0 | 110 |
| expr_221 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4f17b4 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f17b4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f17b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000194, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f17b4 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0xe, 8), (const, 0x24, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f17b8 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4f17bc | 116 |
| expr_233 | ExprNode | None (ram, 0x4f17c8, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f17c0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x4f17c4 | 118 |
| expr_237 | ExprNode | None (ram, 0x4f17d8, 1) | — | — |
| stmt_238 | StmtNode | load | 0x4f17c8 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f17c8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f17c8 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f17c8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x24, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f17cc | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4f17d0 | 124 |
| expr_249 | ExprNode | None (ram, 0x4f17f0, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f17d4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0xf, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f17d8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_254 | StmtNode | load | 0x4f17e0 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f17e0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f17e0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x4f17e0 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f17e4 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | return | 0x4f17ec | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f17ec | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | return | 0x4f17f4 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f17f4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f169c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 1 | 0x4f169c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f169c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f16a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4f16a4 | if ((register, 0x108, 1)) goto (ram, 0x4f16b0, 1) |  | (ram, 0x4f16b0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f16a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4f16ac | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 7 | 0x4f16b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 8 | 0x4f16b0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f16b0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f16b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 11 | 0x4f16b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x4f16b8 | if ((register, 0x108, 1)) goto (ram, 0x4f16c4, 1) |  | (ram, 0x4f16c4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4f16bc | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 14 | 0x4f16c0 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 15 | 0x4f16c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 16 | 0x4f16c4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4f16c4 | (unique, 0x10000074, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f16c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 19 | 0x4f16c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x4f16cc | if ((register, 0x108, 1)) goto (ram, 0x4f16d8, 1) |  | (ram, 0x4f16d8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4f16d0 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 22 | 0x4f16d4 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 23 | 0x4f16d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 24 | 0x4f16d8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f16d8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f16d8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 27 | 0x4f16dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 28 | 0x4f16e0 | if ((register, 0x108, 1)) goto (ram, 0x4f16ec, 1) |  | (ram, 0x4f16ec, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4f16e4 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 30 | 0x4f16e8 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 31 | 0x4f16ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 32 | 0x4f16ec | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f16ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4f16ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000094, 8), (const, 0x4, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x4, 8), (const, 0x24, 8) | inferred |
| 35 | 0x4f16f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x4f16f4 | if ((register, 0x108, 1)) goto (ram, 0x4f1700, 1) |  | (ram, 0x4f1700, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4f16f8 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 38 | 0x4f16fc | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 39 | 0x4f1700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 40 | 0x4f1700 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f1700 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f1700 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x5, 8), (const, 0x24, 8) | inferred |
| 43 | 0x4f1704 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 44 | 0x4f1708 | if ((register, 0x108, 1)) goto (ram, 0x4f1714, 1) |  | (ram, 0x4f1714, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4f170c | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 46 | 0x4f1710 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 47 | 0x4f1714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 48 | 0x4f1714 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f1714 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4f1714 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x6, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x6, 8), (const, 0x24, 8) | inferred |
| 51 | 0x4f1718 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 52 | 0x4f171c | if ((register, 0x108, 1)) goto (ram, 0x4f1728, 1) |  | (ram, 0x4f1728, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4f1720 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 54 | 0x4f1724 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 55 | 0x4f1728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 56 | 0x4f1728 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4f1728 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4f1728 | (unique, 0xc000, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x7, 8), (const, 0x24, 8) | inferred |
| 59 | 0x4f172c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x4f1730 | if ((register, 0x108, 1)) goto (ram, 0x4f173c, 1) |  | (ram, 0x4f173c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4f1734 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 62 | 0x4f1738 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 63 | 0x4f173c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 64 | 0x4f173c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4f173c | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4f173c | (unique, 0xc000, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 67 | 0x4f1740 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 68 | 0x4f1744 | if ((register, 0x108, 1)) goto (ram, 0x4f1750, 1) |  | (ram, 0x4f1750, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4f1748 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 70 | 0x4f174c | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 71 | 0x4f1750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 72 | 0x4f1750 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4f1750 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4f1750 | (unique, 0xc000, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 75 | 0x4f1754 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 76 | 0x4f1758 | if ((register, 0x108, 1)) goto (ram, 0x4f1764, 1) |  | (ram, 0x4f1764, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4f175c | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 78 | 0x4f1760 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 79 | 0x4f1764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 80 | 0x4f1764 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4f1764 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4f1764 | (unique, 0xc000, 8) = ptradd((unique, 0x10000124, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 83 | 0x4f1768 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 84 | 0x4f176c | if ((register, 0x108, 1)) goto (ram, 0x4f1778, 1) |  | (ram, 0x4f1778, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4f1770 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 86 | 0x4f1774 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 87 | 0x4f1778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 88 | 0x4f1778 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4f1778 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f1778 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013c, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 91 | 0x4f177c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 92 | 0x4f1780 | if ((register, 0x108, 1)) goto (ram, 0x4f178c, 1) |  | (ram, 0x4f178c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4f1784 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 94 | 0x4f1788 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 95 | 0x4f178c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 96 | 0x4f178c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4f178c | (unique, 0x10000164, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4f178c | (unique, 0xc000, 8) = ptradd((unique, 0x10000154, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 99 | 0x4f1790 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 100 | 0x4f1794 | if ((register, 0x108, 1)) goto (ram, 0x4f17a0, 1) |  | (ram, 0x4f17a0, 1), (register, 0x108, 1) | inferred |
| 101 | 0x4f1798 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 102 | 0x4f179c | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 103 | 0x4f17a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 104 | 0x4f17a0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4f17a0 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4f17a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016c, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 107 | 0x4f17a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 108 | 0x4f17a8 | if ((register, 0x108, 1)) goto (ram, 0x4f17b4, 1) |  | (ram, 0x4f17b4, 1), (register, 0x108, 1) | inferred |
| 109 | 0x4f17ac | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 110 | 0x4f17b0 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 111 | 0x4f17b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 112 | 0x4f17b4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4f17b4 | (unique, 0x10000194, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4f17b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000184, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 115 | 0x4f17b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 116 | 0x4f17bc | if ((register, 0x108, 1)) goto (ram, 0x4f17c8, 1) |  | (ram, 0x4f17c8, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4f17c0 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 118 | 0x4f17c4 | branch((ram, 0x4f17d8, 1)) |  | (ram, 0x4f17d8, 1) | inferred |
| 119 | 0x4f17c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 120 | 0x4f17c8 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4f17c8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4f17c8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 123 | 0x4f17cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 124 | 0x4f17d0 | if ((register, 0x108, 1)) goto (ram, 0x4f17f0, 1) |  | (ram, 0x4f17f0, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4f17d4 | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 126 | 0x4f17d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 127 | 0x4f17e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x4f17e0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4f17e0 | (unique, 0x1000024c, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 130 | 0x4f17e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x4f17e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 132 | 0x4f17ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x4f17ec | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 134 | 0x4f17f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x4f17f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4f169c\n0x4f16a4"]
    BB1["Block 1\n0x4f16b0\n0x4f16b8"]
    BB2["Block 2\n0x4f16c4\n0x4f16cc"]
    BB3["Block 3\n0x4f16d8\n0x4f16e0"]
    BB4["Block 4\n0x4f16ec\n0x4f16f4"]
    BB5["Block 5\n0x4f1700\n0x4f1708"]
    BB6["Block 6\n0x4f1714\n0x4f171c"]
    BB7["Block 7\n0x4f1728\n0x4f1730"]
    BB8["Block 8\n0x4f173c\n0x4f1744"]
    BB9["Block 9\n0x4f1750\n0x4f1758"]
    BB10["Block 10\n0x4f1764\n0x4f176c"]
    BB11["Block 11\n0x4f1778\n0x4f1780"]
    BB12["Block 12\n0x4f178c\n0x4f1794"]
    BB13["Block 13\n0x4f17a0\n0x4f17a8"]
    BB14["Block 14\n0x4f17b4\n0x4f17bc"]
    BB15["Block 15\n0x4f17c8\n0x4f17d0"]
    BB16["Block 16\n0x4f17f0\n0x4f17f4"]
    BB17["Block 17\n0x4f17d4\n0x4f17d4"]
    BB18["Block 18\n0x4f17c0\n0x4f17c4"]
    BB19["Block 19\n0x4f17ac\n0x4f17b0"]
    BB20["Block 20\n0x4f1798\n0x4f179c"]
    BB21["Block 21\n0x4f1784\n0x4f1788"]
    BB22["Block 22\n0x4f1770\n0x4f1774"]
    BB23["Block 23\n0x4f175c\n0x4f1760"]
    BB24["Block 24\n0x4f1748\n0x4f174c"]
    BB25["Block 25\n0x4f1734\n0x4f1738"]
    BB26["Block 26\n0x4f1720\n0x4f1724"]
    BB27["Block 27\n0x4f170c\n0x4f1710"]
    BB28["Block 28\n0x4f16f8\n0x4f16fc"]
    BB29["Block 29\n0x4f16e4\n0x4f16e8"]
    BB30["Block 30\n0x4f16d0\n0x4f16d4"]
    BB31["Block 31\n0x4f16bc\n0x4f16c0"]
    BB32["Block 32\n0x4f16a8\n0x4f16ac"]
    BB33["Block 33\n0x4f17d8\n0x4f17ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB32
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f169c | 0x4f16a4 | 0 | 2 |
| 1 | 0x4f16b0 | 0x4f16b8 | 1 | 2 |
| 2 | 0x4f16c4 | 0x4f16cc | 1 | 2 |
| 3 | 0x4f16d8 | 0x4f16e0 | 1 | 2 |
| 4 | 0x4f16ec | 0x4f16f4 | 1 | 2 |
| 5 | 0x4f1700 | 0x4f1708 | 1 | 2 |
| 6 | 0x4f1714 | 0x4f171c | 1 | 2 |
| 7 | 0x4f1728 | 0x4f1730 | 1 | 2 |
| 8 | 0x4f173c | 0x4f1744 | 1 | 2 |
| 9 | 0x4f1750 | 0x4f1758 | 1 | 2 |
| 10 | 0x4f1764 | 0x4f176c | 1 | 2 |
| 11 | 0x4f1778 | 0x4f1780 | 1 | 2 |
| 12 | 0x4f178c | 0x4f1794 | 1 | 2 |
| 13 | 0x4f17a0 | 0x4f17a8 | 1 | 2 |
| 14 | 0x4f17b4 | 0x4f17bc | 1 | 2 |
| 15 | 0x4f17c8 | 0x4f17d0 | 1 | 2 |
| 16 | 0x4f17f0 | 0x4f17f4 | 1 | 0 |
| 17 | 0x4f17d4 | 0x4f17d4 | 1 | 1 |
| 18 | 0x4f17c0 | 0x4f17c4 | 1 | 1 |
| 19 | 0x4f17ac | 0x4f17b0 | 1 | 1 |
| 20 | 0x4f1798 | 0x4f179c | 1 | 1 |
| 21 | 0x4f1784 | 0x4f1788 | 1 | 1 |
| 22 | 0x4f1770 | 0x4f1774 | 1 | 1 |
| 23 | 0x4f175c | 0x4f1760 | 1 | 1 |
| 24 | 0x4f1748 | 0x4f174c | 1 | 1 |
| 25 | 0x4f1734 | 0x4f1738 | 1 | 1 |
| 26 | 0x4f1720 | 0x4f1724 | 1 | 1 |
| 27 | 0x4f170c | 0x4f1710 | 1 | 1 |
| 28 | 0x4f16f8 | 0x4f16fc | 1 | 1 |
| 29 | 0x4f16e4 | 0x4f16e8 | 1 | 1 |
| 30 | 0x4f16d0 | 0x4f16d4 | 1 | 1 |
| 31 | 0x4f16bc | 0x4f16c0 | 1 | 1 |
| 32 | 0x4f16a8 | 0x4f16ac | 1 | 1 |
| 33 | 0x4f17d8 | 0x4f17ec | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4f169c\n0x4f16a7"]
    BB1["Block 1\n0x4f16a8\n0x4f16af"]
    BB2["Block 2\n0x4f16b0\n0x4f16bb"]
    BB3["Block 3\n0x4f16bc\n0x4f16c3"]
    BB4["Block 4\n0x4f16c4\n0x4f16cf"]
    BB5["Block 5\n0x4f16d0\n0x4f16d7"]
    BB6["Block 6\n0x4f16d8\n0x4f16e3"]
    BB7["Block 7\n0x4f16e4\n0x4f16eb"]
    BB8["Block 8\n0x4f16ec\n0x4f16f7"]
    BB9["Block 9\n0x4f16f8\n0x4f16ff"]
    BB10["Block 10\n0x4f1700\n0x4f170b"]
    BB11["Block 11\n0x4f170c\n0x4f1713"]
    BB12["Block 12\n0x4f1714\n0x4f171f"]
    BB13["Block 13\n0x4f1720\n0x4f1727"]
    BB14["Block 14\n0x4f1728\n0x4f1733"]
    BB15["Block 15\n0x4f1734\n0x4f173b"]
    BB16["Block 16\n0x4f173c\n0x4f1747"]
    BB17["Block 17\n0x4f1748\n0x4f174f"]
    BB18["Block 18\n0x4f1750\n0x4f175b"]
    BB19["Block 19\n0x4f175c\n0x4f1763"]
    BB20["Block 20\n0x4f1764\n0x4f176f"]
    BB21["Block 21\n0x4f1770\n0x4f1777"]
    BB22["Block 22\n0x4f1778\n0x4f1783"]
    BB23["Block 23\n0x4f1784\n0x4f178b"]
    BB24["Block 24\n0x4f178c\n0x4f1797"]
    BB25["Block 25\n0x4f1798\n0x4f179f"]
    BB26["Block 26\n0x4f17a0\n0x4f17ab"]
    BB27["Block 27\n0x4f17ac\n0x4f17b3"]
    BB28["Block 28\n0x4f17b4\n0x4f17bf"]
    BB29["Block 29\n0x4f17c0\n0x4f17c7"]
    BB30["Block 30\n0x4f17c8\n0x4f17d3"]
    BB31["Block 31\n0x4f17d4\n0x4f17d7"]
    BB32["Block 32\n0x4f17d8\n0x4f17ef"]
    BB33["Block 33\n0x4f17f0\n0x4f17f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB32
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB32
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB32
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB32
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB32
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB32
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB32
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f169c | 0x4f16a7 | 3 |
| 1 | 0x4f16a8 | 0x4f16af | 2 |
| 2 | 0x4f16b0 | 0x4f16bb | 3 |
| 3 | 0x4f16bc | 0x4f16c3 | 2 |
| 4 | 0x4f16c4 | 0x4f16cf | 3 |
| 5 | 0x4f16d0 | 0x4f16d7 | 2 |
| 6 | 0x4f16d8 | 0x4f16e3 | 3 |
| 7 | 0x4f16e4 | 0x4f16eb | 2 |
| 8 | 0x4f16ec | 0x4f16f7 | 3 |
| 9 | 0x4f16f8 | 0x4f16ff | 2 |
| 10 | 0x4f1700 | 0x4f170b | 3 |
| 11 | 0x4f170c | 0x4f1713 | 2 |
| 12 | 0x4f1714 | 0x4f171f | 3 |
| 13 | 0x4f1720 | 0x4f1727 | 2 |
| 14 | 0x4f1728 | 0x4f1733 | 3 |
| 15 | 0x4f1734 | 0x4f173b | 2 |
| 16 | 0x4f173c | 0x4f1747 | 3 |
| 17 | 0x4f1748 | 0x4f174f | 2 |
| 18 | 0x4f1750 | 0x4f175b | 3 |
| 19 | 0x4f175c | 0x4f1763 | 2 |
| 20 | 0x4f1764 | 0x4f176f | 3 |
| 21 | 0x4f1770 | 0x4f1777 | 2 |
| 22 | 0x4f1778 | 0x4f1783 | 3 |
| 23 | 0x4f1784 | 0x4f178b | 2 |
| 24 | 0x4f178c | 0x4f1797 | 3 |
| 25 | 0x4f1798 | 0x4f179f | 2 |
| 26 | 0x4f17a0 | 0x4f17ab | 3 |
| 27 | 0x4f17ac | 0x4f17b3 | 2 |
| 28 | 0x4f17b4 | 0x4f17bf | 3 |
| 29 | 0x4f17c0 | 0x4f17c7 | 2 |
| 30 | 0x4f17c8 | 0x4f17d3 | 3 |
| 31 | 0x4f17d4 | 0x4f17d7 | 1 |
| 32 | 0x4f17d8 | 0x4f17ef | 6 |
| 33 | 0x4f17f0 | 0x4f17f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 13 | 19 |
| 12 | 20 |
| 11 | 21 |
| 10 | 22 |
| 9 | 23 |
| 8 | 24 |
| 7 | 25 |
| 6 | 26 |
| 5 | 27 |
| 4 | 28 |
| 3 | 29 |
| 2 | 30 |
| 1 | 31 |
| 0 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckCarID | typedef Int32 sdword |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarBeenStuckForAWhile["HasCarBeenStuckForAWhile"]
    HasCarBeenStuckForAWhile_caller["HasCarBeenStuckForAWhile"]
    HasCarBeenStuckForAWhile_caller --> HasCarBeenStuckForAWhile
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCarBeenStuckForAWhile` | `CStuckCarCheck` | `0x32b600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946bb0` | — | — | DATA | No | Yes |
| `0x32b60c` | CStuckCarCheck::HasCarBeenStuckForAWhile | CStuckCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x872920` | — | — | INDIRECTION | No | Yes |
| `0x8b86d0` | — | — | DATA | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

