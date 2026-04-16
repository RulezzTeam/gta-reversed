# Function: `UpdateStats`

> **Qualified Name:** `CShopping::UpdateStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f510` |
| **Signature** | `void UpdateStats(int32 index, bool bIncrement)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x52f510` .. `0x52f65b` |

## Function Metadata

**Comment:**

shopping.cpp:850
DWARF DIE: 749131
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f510
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void UpdateStats(int32 index, bool bIncrement)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifyStat @ 0x327f50 | CStats
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:850
   DWARF DIE: 749131
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::UpdateStats(int32 index,bool bIncrement)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = ms_statModifiers[index].stat1;
  iVar2 = (int)ms_statModifiers[index].stat1Change;
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
  if (bIncrement) {
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
    if ((cVar1 != -1) && (iVar3 = *(int *)(&DAT_008441dc + (long)cVar1 * 4), iVar3 != -1)) {
      if ((iVar3 == 0x50) || (iVar3 == 0x42)) {
        iVar2 = ms_statModifiers[index].stat1Change * 10;
      }
      CStats::ModifyStat((UInt16)iVar3,(float)iVar2);
    }
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
    if (((long)ms_statModifiers[index].stat2 == -1) ||
       (iVar2 = *(int *)(&DAT_008441dc + (long)ms_statModifiers[index].stat2 * 4), iVar2 == -1)) {
      return;
    }
    iVar3 = (int)ms_statModifiers[index].stat2Change;
    if ((iVar2 == 0x50) || (iVar2 == 0x42)) {
      iVar3 = ms_statModifiers[index].stat2Change * 10;
    }
  }
  else {
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
    if ((cVar1 != -1) && (iVar3 = *(int *)(&DAT_008441dc + (long)cVar1 * 4), iVar3 != -1)) {
      if ((iVar3 == 0x50) || (iVar3 == 0x42)) {
        iVar2 = iVar2 * -10;
      }
      else {
        iVar2 = -iVar2;
      }
      CStats::ModifyStat((UInt16)iVar3,(float)iVar2);
    }
                    /* Begin: inline void IncrementStat(int32 statIndex, int32 change)
                       Unresolved local var: int32 stat@[???] */
    if ((long)ms_statModifiers[index].stat2 == -1) {
      return;
    }
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
    iVar2 = *(int *)(&DAT_008441dc + (long)ms_statModifiers[index].stat2 * 4);
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
    if (iVar2 == -1) {
      return;
    }
    if ((iVar2 == 0x50) || (iVar2 == 0x42)) {
      iVar3 = ms_statModifiers[index].stat2Change * -10;
    }
    else {
      iVar3 = -(int)ms_statModifiers[index].stat2Change;
    }
  }
  CStats::ModifyStat((UInt16)iVar2,(float)iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f524` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f524` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x52f524` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x52f524` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x52f528` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52f528` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000074, 8), (unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x52f528` | **INT_SEXT** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x52f528` | **INT_SEXT** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x52f52c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 9 | `0x52f52c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x52f52c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52f530` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x52f530` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x52f530` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x52f530` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000007c, 8), (unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x52f530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52f534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 17 | `0x52f538` | **CBRANCH** | `` | `(ram, 0x52f5b8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x52f53c` | **CBRANCH** | `` | `(ram, 0x52f574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52f548` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x52f548` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x52f548` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 22 | `0x52f548` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52f548` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x52f54c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x52f550` | **CBRANCH** | `` | `(ram, 0x52f574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x52f554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 27 | `0x52f558` | **CBRANCH** | `` | `(ram, 0x52f564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x52f55c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 29 | `0x52f560` | **CBRANCH** | `` | `(ram, 0x52f56c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x52f564` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x52f568` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer multiplication |
| 32 | `0x52f56c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 33 | `0x52f56c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x52f570` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x52f570` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x52f578` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x52f578` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x52f578` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52f578` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x52f578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52f57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 42 | `0x52f580` | **CBRANCH** | `` | `(ram, 0x52f63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x52f58c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 44 | `0x52f58c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x52f58c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 46 | `0x52f58c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x52f58c` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 48 | `0x52f590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 49 | `0x52f594` | **CBRANCH** | `` | `(ram, 0x52f63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x52f598` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x52f598` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x52f598` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x52f598` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000ac, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x52f598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52f59c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 56 | `0x52f5a0` | **CBRANCH** | `` | `(ram, 0x52f5ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x52f5a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 58 | `0x52f5a8` | **CBRANCH** | `` | `(ram, 0x52f64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x52f5ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x52f5b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer multiplication |
| 61 | `0x52f5b4` | **BRANCH** | `` | `(ram, 0x52f64c, 1)` | Unconditional jump to target address |
| 62 | `0x52f5b8` | **CBRANCH** | `` | `(ram, 0x52f5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x52f5c4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 64 | `0x52f5c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x52f5c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 66 | `0x52f5c4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x52f5c4` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 68 | `0x52f5c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 69 | `0x52f5cc` | **CBRANCH** | `` | `(ram, 0x52f5f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x52f5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 71 | `0x52f5d4` | **CBRANCH** | `` | `(ram, 0x52f5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x52f5d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 73 | `0x52f5dc` | **CBRANCH** | `` | `(ram, 0x52f5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x52f5e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 75 | `0x52f5e8` | **BRANCH** | `` | `(ram, 0x52f5f0, 1)` | Unconditional jump to target address |
| 76 | `0x52f5ec` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 77 | `0x52f5f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 78 | `0x52f5f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x52f5f4` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 80 | `0x52f5f4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x52f5fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x52f5fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 83 | `0x52f5fc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x52f5fc` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x52f5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x52f600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 87 | `0x52f604` | **CBRANCH** | `` | `(ram, 0x52f63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x52f610` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 89 | `0x52f610` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006c, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x52f610` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 91 | `0x52f610` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x52f610` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 93 | `0x52f614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 94 | `0x52f618` | **CBRANCH** | `` | `(ram, 0x52f63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x52f61c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x52f61c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xb04828, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x52f61c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000bc, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x52f61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x52f620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 100 | `0x52f624` | **CBRANCH** | `` | `(ram, 0x52f630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x52f624` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x52f628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 103 | `0x52f62c` | **CBRANCH** | `` | `(ram, 0x52f648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x52f634` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer multiplication |
| 105 | `0x52f638` | **BRANCH** | `` | `(ram, 0x52f64c, 1)` | Unconditional jump to target address |
| 106 | `0x52f644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x52f644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x52f644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x52f648` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 110 | `0x52f64c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x52f64c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x52f650` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 113 | `0x52f658` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 114 | `0x52f658` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x52f658` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 154 | 754 | 600 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 333 | 754 | 421 |
| iVar2 | (unique, 0x4fd00, 4) | ? | — | 111 | 752 | 641 |
| iVar2 | (unique, 0x55e00, 4) | ? | — | 289 | 768 | 479 |
| iVar2 | (unique, 0x56900, 4) | ? | — | 378 | 768 | 390 |
| iVar2 | (register, 0x4000, 4) | ? | — | 603 | 754 | 151 |
| iVar2 | (register, 0x4040, 4) | ? | — | 292 | 768 | 476 |
| iVar2 | (register, 0x4040, 4) | ? | — | 113 | 752 | 639 |
| iVar2 | (register, 0x4040, 4) | ? | — | 38 | 752 | 714 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 34 | 44 | 10 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 252 | 601 | 349 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 67 | 602 | 535 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 201 | 761 | 560 |
| iVar3 | (unique, 0x55e00, 4) | ? | — | 373 | 761 | 388 |
| iVar3 | (unique, 0x56900, 4) | ? | — | 376 | 761 | 385 |
| iVar3 | (register, 0x4040, 4) | ? | — | 210 | 761 | 551 |
| iVar3 | (register, 0x4040, 4) | ? | — | 169 | 761 | 592 |
| bIncrement | (register, 0x4008, 1) | ? | — | 53 | 53 | 0 |
| index | (register, 0x4000, 4) | ? | — | 847 | 852 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIncrement | bool | 1 |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x52f64c | SUBPIECE@0x52f658 |
| iVar2 | (register, 0x4040, 4) | 0x52f5f0 | INT2FLOAT@0x52f5f0 |
| iVar2 | (register, 0x4040, 4) | 0x52f56c | INT2FLOAT@0x52f56c |
| iVar3 | (register, 0x4040, 4) | 0x52f64c | INT2FLOAT@0x52f650 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 58

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f510 | — |
| block_1 | BlockNode | B1 | 0x52f5b8 | — |
| block_2 | BlockNode | B2 | 0x52f5bc | — |
| block_3 | BlockNode | B3 | 0x52f5d0 | — |
| block_4 | BlockNode | B4 | 0x52f5d8 | — |
| block_5 | BlockNode | B5 | 0x52f5e0 | — |
| block_6 | BlockNode | B6 | 0x52f5ec | — |
| block_7 | BlockNode | B7 | 0x52f5f0 | — |
| block_8 | BlockNode | B8 | 0x52f5f8 | — |
| block_9 | BlockNode | B9 | 0x52f63c | — |
| block_10 | BlockNode | B10 | 0x52f608 | — |
| block_11 | BlockNode | B11 | 0x52f63c | — |
| block_12 | BlockNode | B12 | 0x52f61c | — |
| block_13 | BlockNode | B13 | 0x52f628 | — |
| block_14 | BlockNode | B14 | 0x52f630 | — |
| block_15 | BlockNode | B15 | 0x52f648 | — |
| block_16 | BlockNode | B16 | 0x52f53c | — |
| block_17 | BlockNode | B17 | 0x52f540 | — |
| block_18 | BlockNode | B18 | 0x52f554 | — |
| block_19 | BlockNode | B19 | 0x52f55c | — |
| block_20 | BlockNode | B20 | 0x52f564 | — |
| block_21 | BlockNode | B21 | 0x52f56c | — |
| block_22 | BlockNode | B22 | 0x52f574 | — |
| block_23 | BlockNode | B23 | 0x52f584 | — |
| block_24 | BlockNode | B24 | 0x52f63c | — |
| block_25 | BlockNode | B25 | 0x52f598 | — |
| block_26 | BlockNode | B26 | 0x52f5a4 | — |
| block_27 | BlockNode | B27 | 0x52f5ac | — |
| block_28 | BlockNode | B28 | 0x52f64c | — |
| stmt_0 | StmtNode | assignment | 0x52f524 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f524 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52f524 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f524 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f528 | 4 |
| expr_9 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52f528 | 5 |
| expr_11 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000074, 8), (unique, 0x10000154, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x52f528 | 6 |
| expr_13 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f528 | 7 |
| expr_15 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x52f52c | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f52c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52f52c | 10 |
| expr_21 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x52f530 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f530 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f530 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52f530 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000007c, 8), (unique, 0x1000015c, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x52f530 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f534 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4b100, 1), (const, 0xff, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x52f538 | 17 |
| expr_35 | ExprNode | None (ram, 0x52f5b8, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x52f53c | 18 |
| expr_37 | ExprNode | None (ram, 0x52f574, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f548 | 19 |
| expr_39 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f548 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x52f548 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f548 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f548 | 23 |
| expr_47 | ExprNode | (unique, 0x10000174, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52f54c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x52f550 | 25 |
| expr_51 | ExprNode | None (ram, 0x52f574, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x52f554 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x52f558 | 27 |
| expr_55 | ExprNode | None (ram, 0x52f564, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x52f55c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x52f560 | 29 |
| expr_59 | ExprNode | None (ram, 0x52f56c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f564 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x52f568 | 31 |
| expr_63 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52f56c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f56c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_68 | StmtNode | call | 0x52f570 | 34 |
| expr_69 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52f570 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x52f578 | 36 |
| expr_73 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f578 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f578 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52f578 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000008c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x52f578 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f57c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x52f580 | 42 |
| expr_85 | ExprNode | None (ram, 0x52f63c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x52f58c | 43 |
| expr_87 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52f58c | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | load | 0x52f58c | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52f58c | 46 |
| expr_93 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52f58c | 47 |
| expr_95 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52f590 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x52f594 | 49 |
| expr_99 | ExprNode | None (ram, 0x52f63c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x52f598 | 50 |
| expr_101 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52f598 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x52f598 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52f598 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000ac, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x52f598 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52f59c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x52f5a0 | 56 |
| expr_113 | ExprNode | None (ram, 0x52f5ac, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x52f5a4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x52f5a8 | 58 |
| expr_117 | ExprNode | None (ram, 0x52f64c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x52f5ac | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x52f5b0 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x52f5b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x52f64c, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x52f5b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x52f5f8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x52f5c4 | 63 |
| expr_127 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52f5c4 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | load | 0x52f5c4 | 65 |
| expr_131 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52f5c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x52f5c4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000164, 8) (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x52f5c8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x52f5cc | 69 |
| expr_139 | ExprNode | None (ram, 0x52f5f8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x52f5d0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x52f5d4 | 71 |
| expr_143 | ExprNode | None (ram, 0x52f5e0, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x52f5d8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x52f5dc | 73 |
| expr_147 | ExprNode | None (ram, 0x52f5ec, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x52f5e4 | 74 |
| expr_149 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x52f5e8 | 75 |
| expr_151 | ExprNode | None (ram, 0x52f5f0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x52f5ec | 76 |
| expr_153 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52f5f0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52f5f0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x55e00, 4), (unique, 0x56900, 4) | — | — |
| stmt_158 | StmtNode | call | 0x52f5f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x52f5f4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x52f5fc | 81 |
| expr_163 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52f5fc | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x52f5fc | 83 |
| expr_167 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x52f5fc | 84 |
| expr_169 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000009c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x52f5fc | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x52f600 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x52f604 | 87 |
| expr_175 | ExprNode | None (ram, 0x52f63c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x52f610 | 88 |
| expr_177 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52f610 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006c, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | load | 0x52f610 | 90 |
| expr_181 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x52f610 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x52f610 | 92 |
| expr_185 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52f614 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x52f618 | 94 |
| expr_189 | ExprNode | None (ram, 0x52f63c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x52f61c | 95 |
| expr_191 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52f61c | 96 |
| expr_193 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xb04828, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x52f61c | 97 |
| expr_195 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000bc, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x52f61c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x3, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x52f620 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x52f624 | 100 |
| expr_201 | ExprNode | None (ram, 0x52f630, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x52f624 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x52f628 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x52f62c | 103 |
| expr_207 | ExprNode | None (ram, 0x52f648, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x52f634 | 104 |
| expr_209 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x52f638 | 105 |
| expr_211 | ExprNode | None (ram, 0x52f64c, 1) | — | — |
| stmt_212 | StmtNode | return | 0x52f644 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | return | 0x52f644 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | return | 0x52f644 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x52f648 | 109 |
| expr_219 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52f64c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x52f64c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x4fd00, 4), (unique, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x52f650 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | call | 0x52f658 | 113 |
| expr_227 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | return | 0x52f658 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x52f658 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f524 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x52f524 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x52f524 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x52f524 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x52f528 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 5 | 0x52f528 | (unique, 0x22800, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000074, 8), (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 6 | 0x52f528 | (unique, 0x10000154, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000154, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x52f528 | (unique, 0x1000015c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000015c, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x52f52c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 9 | 0x52f52c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x52f52c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x52f530 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x52f530 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 13 | 0x52f530 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 14 | 0x52f530 | (unique, 0x100000fc, 8) = ptradd((unique, 0x1000007c, 8), (unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000007c, 8), (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 15 | 0x52f530 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x1, 8) | inferred |
| 16 | 0x52f534 | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0xff, 1) | inferred |
| 17 | 0x52f538 | if ((register, 0x4008, 1)) goto (ram, 0x52f5b8, 1) |  | (ram, 0x52f5b8, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x52f53c | if ((register, 0x108, 1)) goto (ram, 0x52f574, 1) |  | (ram, 0x52f574, 1), (register, 0x108, 1) | inferred |
| 19 | 0x52f548 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 20 | 0x52f548 | (unique, 0xe300, 8) = ptradd((unique, 0x10000054, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x52f548 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 22 | 0x52f548 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 23 | 0x52f548 | (unique, 0x10000174, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000174, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x52f54c | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x52f550 | if ((register, 0x108, 1)) goto (ram, 0x52f574, 1) |  | (ram, 0x52f574, 1), (register, 0x108, 1) | inferred |
| 26 | 0x52f554 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 27 | 0x52f558 | if ((register, 0x108, 1)) goto (ram, 0x52f564, 1) |  | (ram, 0x52f564, 1), (register, 0x108, 1) | inferred |
| 28 | 0x52f55c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 29 | 0x52f560 | if ((register, 0x108, 1)) goto (ram, 0x52f56c, 1) |  | (ram, 0x52f56c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x52f564 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 31 | 0x52f568 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 32 | 0x52f56c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 33 | 0x52f56c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4) | inferred |
| 34 | 0x52f570 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 35 | 0x52f570 | (register, 0x4000, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x52f578 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x52f578 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 38 | 0x52f578 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 39 | 0x52f578 | (unique, 0x1000010c, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 40 | 0x52f578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x2, 8) | inferred |
| 41 | 0x52f57c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 42 | 0x52f580 | if ((register, 0x108, 1)) goto (ram, 0x52f63c, 1) |  | (ram, 0x52f63c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x52f58c | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 44 | 0x52f58c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 45 | 0x52f58c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 46 | 0x52f58c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 47 | 0x52f58c | (unique, 0x1000017c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000017c, 8) | (unique, 0xe300, 8) | inferred |
| 48 | 0x52f590 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x52f594 | if ((register, 0x108, 1)) goto (ram, 0x52f63c, 1) |  | (ram, 0x52f63c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x52f598 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x52f598 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 52 | 0x52f598 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 53 | 0x52f598 | (unique, 0x1000011c, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000ac, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 54 | 0x52f598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8), (const, 0x3, 8) | inferred |
| 55 | 0x52f59c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 56 | 0x52f5a0 | if ((register, 0x108, 1)) goto (ram, 0x52f5ac, 1) |  | (ram, 0x52f5ac, 1), (register, 0x108, 1) | inferred |
| 57 | 0x52f5a4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 58 | 0x52f5a8 | if ((register, 0x108, 1)) goto (ram, 0x52f64c, 1) |  | (ram, 0x52f64c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x52f5ac | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 60 | 0x52f5b0 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 61 | 0x52f5b4 | branch((ram, 0x52f64c, 1)) |  | (ram, 0x52f64c, 1) | inferred |
| 62 | 0x52f5b8 | if ((register, 0x108, 1)) goto (ram, 0x52f5f8, 1) |  | (ram, 0x52f5f8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x52f5c4 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 64 | 0x52f5c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 65 | 0x52f5c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 66 | 0x52f5c4 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 67 | 0x52f5c4 | (unique, 0x10000164, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000164, 8) | (unique, 0xe300, 8) | inferred |
| 68 | 0x52f5c8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 69 | 0x52f5cc | if ((register, 0x108, 1)) goto (ram, 0x52f5f8, 1) |  | (ram, 0x52f5f8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x52f5d0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 71 | 0x52f5d4 | if ((register, 0x108, 1)) goto (ram, 0x52f5e0, 1) |  | (ram, 0x52f5e0, 1), (register, 0x108, 1) | inferred |
| 72 | 0x52f5d8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 73 | 0x52f5dc | if ((register, 0x108, 1)) goto (ram, 0x52f5ec, 1) |  | (ram, 0x52f5ec, 1), (register, 0x108, 1) | inferred |
| 74 | 0x52f5e4 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xfffffff6, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xfffffff6, 4) | inferred |
| 75 | 0x52f5e8 | branch((ram, 0x52f5f0, 1)) |  | (ram, 0x52f5f0, 1) | inferred |
| 76 | 0x52f5ec | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 77 | 0x52f5f0 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 78 | 0x52f5f0 | (register, 0x4040, 4) = phi((unique, 0x55e00, 4), (unique, 0x56900, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (unique, 0x56900, 4) | inferred |
| 79 | 0x52f5f4 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 80 | 0x52f5f4 | (register, 0x4000, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x52f5fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x52f5fc | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 83 | 0x52f5fc | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 84 | 0x52f5fc | (unique, 0x1000012c, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 85 | 0x52f5fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8) | inferred |
| 86 | 0x52f600 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 87 | 0x52f604 | if ((register, 0x108, 1)) goto (ram, 0x52f63c, 1) |  | (ram, 0x52f63c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x52f610 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 89 | 0x52f610 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006c, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 90 | 0x52f610 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 91 | 0x52f610 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 92 | 0x52f610 | (unique, 0x1000016c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000016c, 8) | (unique, 0xe300, 8) | inferred |
| 93 | 0x52f614 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 94 | 0x52f618 | if ((register, 0x108, 1)) goto (ram, 0x52f63c, 1) |  | (ram, 0x52f63c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x52f61c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x52f61c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xb04828, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xb04828, 8) | inferred |
| 97 | 0x52f61c | (unique, 0x1000013c, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000bc, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 98 | 0x52f61c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x3, 8) | inferred |
| 99 | 0x52f620 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 100 | 0x52f624 | if ((register, 0x108, 1)) goto (ram, 0x52f630, 1) |  | (ram, 0x52f630, 1), (register, 0x108, 1) | inferred |
| 101 | 0x52f624 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 102 | 0x52f628 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 103 | 0x52f62c | if ((register, 0x108, 1)) goto (ram, 0x52f648, 1) |  | (ram, 0x52f648, 1), (register, 0x108, 1) | inferred |
| 104 | 0x52f634 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xfffffff6, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xfffffff6, 4) | inferred |
| 105 | 0x52f638 | branch((ram, 0x52f64c, 1)) |  | (ram, 0x52f64c, 1) | inferred |
| 106 | 0x52f644 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x52f644 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x52f644 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x52f648 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 110 | 0x52f64c | (register, 0x4000, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (... | inferred |
| 111 | 0x52f64c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x56900, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4), ... | inferred |
| 112 | 0x52f650 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 113 | 0x52f658 | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 114 | 0x52f658 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x52f658 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x52f510\n0x52f538"]
    BB1["Block 1\n0x52f5b8\n0x52f5b8"]
    BB2["Block 2\n0x52f5bc\n0x52f5cc"]
    BB3["Block 3\n0x52f5d0\n0x52f5d4"]
    BB4["Block 4\n0x52f5d8\n0x52f5dc"]
    BB5["Block 5\n0x52f5e0\n0x52f5e8"]
    BB6["Block 6\n0x52f5ec\n0x52f5ec"]
    BB7["Block 7\n0x52f5f0\n0x52f5f4"]
    BB8["Block 8\n0x52f5f8\n0x52f604"]
    BB9["Block 9\n0x52f63c\n0x52f644"]
    BB10["Block 10\n0x52f608\n0x52f618"]
    BB11["Block 11\n0x52f63c\n0x52f644"]
    BB12["Block 12\n0x52f61c\n0x52f624"]
    BB13["Block 13\n0x52f628\n0x52f62c"]
    BB14["Block 14\n0x52f630\n0x52f638"]
    BB15["Block 15\n0x52f648\n0x52f648"]
    BB16["Block 16\n0x52f53c\n0x52f53c"]
    BB17["Block 17\n0x52f540\n0x52f550"]
    BB18["Block 18\n0x52f554\n0x52f558"]
    BB19["Block 19\n0x52f55c\n0x52f560"]
    BB20["Block 20\n0x52f564\n0x52f568"]
    BB21["Block 21\n0x52f56c\n0x52f570"]
    BB22["Block 22\n0x52f574\n0x52f580"]
    BB23["Block 23\n0x52f584\n0x52f594"]
    BB24["Block 24\n0x52f63c\n0x52f644"]
    BB25["Block 25\n0x52f598\n0x52f5a0"]
    BB26["Block 26\n0x52f5a4\n0x52f5a8"]
    BB27["Block 27\n0x52f5ac\n0x52f5b4"]
    BB28["Block 28\n0x52f64c\n0x52f658"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f510 | 0x52f538 | 0 | 2 |
| 1 | 0x52f5b8 | 0x52f5b8 | 1 | 2 |
| 2 | 0x52f5bc | 0x52f5cc | 1 | 2 |
| 3 | 0x52f5d0 | 0x52f5d4 | 1 | 2 |
| 4 | 0x52f5d8 | 0x52f5dc | 1 | 2 |
| 5 | 0x52f5e0 | 0x52f5e8 | 2 | 1 |
| 6 | 0x52f5ec | 0x52f5ec | 1 | 1 |
| 7 | 0x52f5f0 | 0x52f5f4 | 2 | 1 |
| 8 | 0x52f5f8 | 0x52f604 | 3 | 2 |
| 9 | 0x52f63c | 0x52f644 | 1 | 0 |
| 10 | 0x52f608 | 0x52f618 | 1 | 2 |
| 11 | 0x52f63c | 0x52f644 | 1 | 0 |
| 12 | 0x52f61c | 0x52f624 | 1 | 2 |
| 13 | 0x52f628 | 0x52f62c | 1 | 2 |
| 14 | 0x52f630 | 0x52f638 | 2 | 1 |
| 15 | 0x52f648 | 0x52f648 | 1 | 1 |
| 16 | 0x52f53c | 0x52f53c | 1 | 2 |
| 17 | 0x52f540 | 0x52f550 | 1 | 2 |
| 18 | 0x52f554 | 0x52f558 | 1 | 2 |
| 19 | 0x52f55c | 0x52f560 | 1 | 2 |
| 20 | 0x52f564 | 0x52f568 | 2 | 1 |
| 21 | 0x52f56c | 0x52f570 | 2 | 1 |
| 22 | 0x52f574 | 0x52f580 | 3 | 2 |
| 23 | 0x52f584 | 0x52f594 | 1 | 2 |
| 24 | 0x52f63c | 0x52f644 | 2 | 0 |
| 25 | 0x52f598 | 0x52f5a0 | 1 | 2 |
| 26 | 0x52f5a4 | 0x52f5a8 | 1 | 2 |
| 27 | 0x52f5ac | 0x52f5b4 | 2 | 1 |
| 28 | 0x52f64c | 0x52f658 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x52f510\n0x52f53b"]
    BB1["Block 1\n0x52f53c\n0x52f53f"]
    BB2["Block 2\n0x52f540\n0x52f553"]
    BB3["Block 3\n0x52f554\n0x52f55b"]
    BB4["Block 4\n0x52f55c\n0x52f563"]
    BB5["Block 5\n0x52f564\n0x52f56b"]
    BB6["Block 6\n0x52f56c\n0x52f573"]
    BB7["Block 7\n0x52f574\n0x52f583"]
    BB8["Block 8\n0x52f584\n0x52f597"]
    BB9["Block 9\n0x52f598\n0x52f5a3"]
    BB10["Block 10\n0x52f5a4\n0x52f5ab"]
    BB11["Block 11\n0x52f5ac\n0x52f5b7"]
    BB12["Block 12\n0x52f5b8\n0x52f5bb"]
    BB13["Block 13\n0x52f5bc\n0x52f5cf"]
    BB14["Block 14\n0x52f5d0\n0x52f5d7"]
    BB15["Block 15\n0x52f5d8\n0x52f5df"]
    BB16["Block 16\n0x52f5e0\n0x52f5eb"]
    BB17["Block 17\n0x52f5ec\n0x52f5ef"]
    BB18["Block 18\n0x52f5f0\n0x52f5f7"]
    BB19["Block 19\n0x52f5f8\n0x52f607"]
    BB20["Block 20\n0x52f608\n0x52f61b"]
    BB21["Block 21\n0x52f61c\n0x52f627"]
    BB22["Block 22\n0x52f628\n0x52f62f"]
    BB23["Block 23\n0x52f630\n0x52f63b"]
    BB24["Block 24\n0x52f63c\n0x52f647"]
    BB25["Block 25\n0x52f648\n0x52f64b"]
    BB26["Block 26\n0x52f64c\n0x52f65b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f510 | 0x52f53b | 11 |
| 1 | 0x52f53c | 0x52f53f | 1 |
| 2 | 0x52f540 | 0x52f553 | 5 |
| 3 | 0x52f554 | 0x52f55b | 2 |
| 4 | 0x52f55c | 0x52f563 | 2 |
| 5 | 0x52f564 | 0x52f56b | 2 |
| 6 | 0x52f56c | 0x52f573 | 2 |
| 7 | 0x52f574 | 0x52f583 | 4 |
| 8 | 0x52f584 | 0x52f597 | 5 |
| 9 | 0x52f598 | 0x52f5a3 | 3 |
| 10 | 0x52f5a4 | 0x52f5ab | 2 |
| 11 | 0x52f5ac | 0x52f5b7 | 3 |
| 12 | 0x52f5b8 | 0x52f5bb | 1 |
| 13 | 0x52f5bc | 0x52f5cf | 5 |
| 14 | 0x52f5d0 | 0x52f5d7 | 2 |
| 15 | 0x52f5d8 | 0x52f5df | 2 |
| 16 | 0x52f5e0 | 0x52f5eb | 3 |
| 17 | 0x52f5ec | 0x52f5ef | 1 |
| 18 | 0x52f5f0 | 0x52f5f7 | 2 |
| 19 | 0x52f5f8 | 0x52f607 | 4 |
| 20 | 0x52f608 | 0x52f61b | 5 |
| 21 | 0x52f61c | 0x52f627 | 3 |
| 22 | 0x52f628 | 0x52f62f | 2 |
| 23 | 0x52f630 | 0x52f63b | 3 |
| 24 | 0x52f63c | 0x52f647 | 3 |
| 25 | 0x52f648 | 0x52f64b | 1 |
| 26 | 0x52f64c | 0x52f65b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 16 | 22 |
| 22 | 23 |
| 0 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 0 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIncrement | bool |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327f50, 8) |
| call_arg | callee: (ram, 0x327f50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327f50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStats["UpdateStats"]
    ModifyStat_callee["ModifyStat"]
    UpdateStats -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    UpdateStats -->|"call"| ModifyStat_callee
    ModifyStat_callee["ModifyStat"]
    UpdateStats -->|"call"| ModifyStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f570` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f5f4` | No | Yes | ModifyStat |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f658` | No | Yes | ModifyStat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8732b0` | — | — | INDIRECTION | No | Yes |
| `0x8bb1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::UpdateStats | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

