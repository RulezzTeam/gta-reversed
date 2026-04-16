# Function: `FindTotalPedsKilledByPlayer`

> **Qualified Name:** `CDarkel::FindTotalPedsKilledByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9c2c` |
| **Signature** | `Int32 FindTotalPedsKilledByPlayer(Int32 PlayerIndex)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4c9c2c` .. `0x4c9cbb` |

## Function Metadata

**Comment:**

darkel.cpp:856
DWARF DIE: 5393e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9c2c
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: Int32 FindTotalPedsKilledByPlayer(Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: short * | short
 */

/* darkel.cpp:856
   DWARF DIE: 5393e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CDarkel::FindTotalPedsKilledByPlayer(Int32 PlayerIndex)

{
  short *psVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
                    /* Unresolved local var: Int32 Result@[???]
                       Begin: lexical_block_0
                       Unresolved local var: Int32 MI@[???] */
  lVar2 = 0;
  iVar3 = 0;
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  do {
    psVar1 = (short *)((long)RegisteredKills[0] + lVar2 + (long)PlayerIndex * 2);
    lVar2 = lVar2 + 0x20;
    iVar3 = iVar3 + *psVar1;
    iVar4 = iVar4 + psVar1[2];
    iVar5 = iVar5 + psVar1[4];
    iVar6 = iVar6 + psVar1[6];
    iVar7 = iVar7 + psVar1[8];
    iVar8 = iVar8 + psVar1[10];
    iVar9 = iVar9 + psVar1[0xc];
    iVar10 = iVar10 + psVar1[0xe];
  } while (lVar2 != 0x620);
  return iVar7 + iVar3 + iVar8 + iVar4 + iVar9 + iVar5 + iVar10 + iVar6 +
         (int)RegisteredKills[0x188][PlayerIndex] + (int)RegisteredKills[0x189][PlayerIndex] +
         (int)RegisteredKills[0x18a][PlayerIndex] + (int)RegisteredKills[0x18b][PlayerIndex] +
         (int)RegisteredKills[0x18c][PlayerIndex] + (int)RegisteredKills[0x18d][PlayerIndex] +
         (int)RegisteredKills[0x18e][PlayerIndex] + (int)RegisteredKills[399][PlayerIndex];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9c34` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4c9c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4c9c3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c9c3c` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c9c3c` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c9c3c` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c9c40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4c9c40` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 15 | `0x4c9c40` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c9c44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c9c44` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c9c44` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c9c44` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c9c48` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c9c48` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(register, 0x4050, 8), (unique, 0xb900, 8)` | Integer addition |
| 30 | `0x4c9c48` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c9c48` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000090, 8)` | Integer addition |
| 32 | `0x4c9c48` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 33 | `0x4c9c48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 34 | `0x4c9c4c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x4c9c4c` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 36 | `0x4c9c4c` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 37 | `0x4c9c4c` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 38 | `0x4c9c4c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4c9c4c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4c9c4c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4c9c4c` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4c9c50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 43 | `0x4c9c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x620, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4c9c58` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 45 | `0x4c9c58` | **LOAD** | `(register, 0x5082, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 46 | `0x4c9c58` | **LOAD** | `(register, 0x5084, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 47 | `0x4c9c58` | **LOAD** | `(register, 0x5086, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 48 | `0x4c9c58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4c9c58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c9c58` | **PTRADD** | `(register, 0x3104, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4c9c5c` | **INT_SEXT** | `(register, 0x4800, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4c9c5c` | **INT_SEXT** | `(register, 0x4804, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4c9c5c` | **INT_SEXT** | `(register, 0x4808, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4c9c5c` | **INT_SEXT** | `(register, 0x480c, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4c9c5c` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Integer addition |
| 56 | `0x4c9c5c` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Integer addition |
| 57 | `0x4c9c5c` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x4808, 4)` | Integer addition |
| 58 | `0x4c9c5c` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x480c, 4)` | Integer addition |
| 59 | `0x4c9c60` | **INT_SEXT** | `(register, 0x4800, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4c9c60` | **INT_SEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x4c9c60` | **INT_SEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4c9c60` | **INT_SEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4c9c60` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Integer addition |
| 64 | `0x4c9c60` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Integer addition |
| 65 | `0x4c9c60` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x4808, 4)` | Integer addition |
| 66 | `0x4c9c60` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x480c, 4)` | Integer addition |
| 67 | `0x4c9c64` | **CBRANCH** | `` | `(ram, 0x4c9c48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4c9c6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x4c9c6c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4c9c6c` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000010, 8), (const, 0x188, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4c9c6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c9c6c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4c9c70` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer addition |
| 74 | `0x4c9c70` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Integer addition |
| 75 | `0x4c9c70` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Integer addition |
| 76 | `0x4c9c70` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Integer addition |
| 77 | `0x4c9c74` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 78 | `0x4c9c74` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 79 | `0x4c9c74` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 80 | `0x4c9c78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x4c9c78` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c9c78` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000020, 8), (const, 0x189, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4c9c78` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c9c78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000140, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4c9c7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4c9c7c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4c9c7c` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000030, 8), (const, 0x18a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4c9c7c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c9c7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4c9c84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x5000, 4), (register, 0x4048, 4)` | Integer addition |
| 91 | `0x4c9c84` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4c9c88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x4c9c88` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4c9c88` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000040, 8), (const, 0x18b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4c9c88` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c9c88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4c9c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 98 | `0x4c9c8c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4c9c90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x4c9c90` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c9c90` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000050, 8), (const, 0x18c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4c9c90` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c9c90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4c9c94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 105 | `0x4c9c94` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4c9c98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x4c9c98` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4c9c98` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000060, 8), (const, 0x18d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4c9c98` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4c9c98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4c9c9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 112 | `0x4c9c9c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x4c9ca0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x4c9ca0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c9ca0` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000070, 8), (const, 0x18e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4c9ca0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4c9ca0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4c9ca4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x4c9ca4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4c9ca4` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000080, 8), (const, 0x18f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4c9ca4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4c9ca4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4c9ca8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 124 | `0x4c9ca8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4c9cac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 126 | `0x4c9cac` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4c9cb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 128 | `0x4c9cb0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x4c9cb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 130 | `0x4c9cb4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4c9cb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 132 | `0x4c9cb8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (register, 0x5024, 4) | ? | — | 99 | 362 | 263 |
| iVar8 | (register, 0x5024, 4) | ? | — | 362 | 366 | 4 |
| iVar8 | (register, 0x5024, 4) | ? | — | 99 | 362 | 263 |
| iVar7 | (register, 0x5020, 4) | ? | — | 98 | 361 | 263 |
| iVar7 | (register, 0x5020, 4) | ? | — | 361 | 365 | 4 |
| iVar7 | (register, 0x5020, 4) | ? | — | 98 | 361 | 263 |
| iVar6 | (register, 0x500c, 4) | ? | — | 91 | 356 | 265 |
| iVar6 | (register, 0x500c, 4) | ? | — | 356 | 360 | 4 |
| iVar6 | (register, 0x500c, 4) | ? | — | 91 | 356 | 265 |
| iVar5 | (register, 0x5008, 4) | ? | — | 90 | 355 | 265 |
| iVar5 | (register, 0x5008, 4) | ? | — | 355 | 359 | 4 |
| iVar5 | (register, 0x5008, 4) | ? | — | 90 | 355 | 265 |
| PlayerIndex | (register, 0x4000, 4) | ? | — | 10 | 459 | 449 |
| iVar4 | (register, 0x5004, 4) | ? | — | 89 | 350 | 261 |
| iVar4 | (register, 0x5004, 4) | ? | — | 350 | 354 | 4 |
| iVar4 | (register, 0x5004, 4) | ? | — | 89 | 350 | 261 |
| iVar3 | (register, 0x5000, 4) | ? | — | 88 | 349 | 261 |
| iVar3 | (register, 0x5000, 4) | ? | — | 349 | 353 | 4 |
| iVar3 | (register, 0x5000, 4) | ? | — | 88 | 349 | 261 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 53 | 257 | 204 |
| lVar2 | (register, 0x4050, 8) | ? | — | 53 | 402 | 349 |
| lVar2 | (register, 0x4050, 8) | ? | — | 3 | 257 | 254 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 33 | 461 | 428 |
| iVar10 | (register, 0x502c, 4) | ? | — | 101 | 368 | 267 |
| iVar10 | (register, 0x502c, 4) | ? | — | 368 | 372 | 4 |
| iVar10 | (register, 0x502c, 4) | ? | — | 101 | 368 | 267 |
| iVar9 | (register, 0x5028, 4) | ? | — | 100 | 367 | 267 |
| iVar9 | (register, 0x5028, 4) | ? | — | 367 | 371 | 4 |
| iVar9 | (register, 0x5028, 4) | ? | — | 100 | 367 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x5024, 4) | 0x4c9c48 | INT_ADD@0x4c9c60 |
| iVar7 | (register, 0x5020, 4) | 0x4c9c48 | INT_ADD@0x4c9c60 |
| iVar6 | (register, 0x500c, 4) | 0x4c9c48 | INT_ADD@0x4c9c5c |
| iVar5 | (register, 0x5008, 4) | 0x4c9c48 | INT_ADD@0x4c9c5c |
| iVar4 | (register, 0x5004, 4) | 0x4c9c48 | INT_ADD@0x4c9c5c |
| iVar3 | (register, 0x5000, 4) | 0x4c9c48 | INT_ADD@0x4c9c5c |
| lVar2 | (register, 0x4050, 8) | 0x4c9c48 | INT_ADD@0x4c9c48, INT_ADD@0x4c9c50 |
| iVar10 | (register, 0x502c, 4) | 0x4c9c48 | INT_ADD@0x4c9c60 |
| iVar9 | (register, 0x5028, 4) | 0x4c9c48 | INT_ADD@0x4c9c60 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 82

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9c2c | — |
| block_1 | BlockNode | B1 | 0x4c9c48 | — |
| block_2 | BlockNode | B2 | 0x4c9c68 | — |
| stmt_0 | StmtNode | assignment | 0x4c9c34 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9c38 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9c38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c9c38 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9c38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9c38 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9c38 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9c38 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9c38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9c3c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9c3c | 10 |
| expr_21 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9c3c | 11 |
| expr_23 | ExprNode | (register, 0x5008, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9c3c | 12 |
| expr_25 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9c40 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9c40 | 14 |
| expr_29 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9c40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c9c44 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9c44 | 17 |
| expr_35 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9c44 | 18 |
| expr_37 | ExprNode | (register, 0x5028, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9c44 | 19 |
| expr_39 | ExprNode | (register, 0x502c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9c48 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9c48 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9c48 | 22 |
| expr_45 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9c48 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9c48 | 24 |
| expr_49 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x500c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c9c48 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c9c48 | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c9c48 | 27 |
| expr_55 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5028, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c9c48 | 28 |
| expr_57 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x502c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c9c48 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (register, 0x4050, 8), (unique, 0xb900, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9c48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c9c48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (unique, 0x10000090, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c9c48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c9c48 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000228, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4c9c4c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4c9c4c | 35 |
| expr_71 | ExprNode | (register, 0x5042, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4c9c4c | 36 |
| expr_73 | ExprNode | (register, 0x5044, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4c9c4c | 37 |
| expr_75 | ExprNode | (register, 0x5046, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9c4c | 38 |
| expr_77 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9c4c | 39 |
| expr_79 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9c4c | 40 |
| expr_81 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9c4c | 41 |
| expr_83 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9c50 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c9c54 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x620, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c9c58 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4c9c58 | 45 |
| expr_91 | ExprNode | (register, 0x5082, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4c9c58 | 46 |
| expr_93 | ExprNode | (register, 0x5084, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4c9c58 | 47 |
| expr_95 | ExprNode | (register, 0x5086, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c9c58 | 48 |
| expr_97 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c9c58 | 49 |
| expr_99 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c9c58 | 50 |
| expr_101 | ExprNode | (register, 0x3104, 8) (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c9c5c | 51 |
| expr_103 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c9c5c | 52 |
| expr_105 | ExprNode | (register, 0x4804, 4) (register, 0x5042, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c9c5c | 53 |
| expr_107 | ExprNode | (register, 0x4808, 4) (register, 0x5044, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c9c5c | 54 |
| expr_109 | ExprNode | (register, 0x480c, 4) (register, 0x5046, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c9c5c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c9c5c | 56 |
| expr_113 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c9c5c | 57 |
| expr_115 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x4808, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c9c5c | 58 |
| expr_117 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x480c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c9c60 | 59 |
| expr_119 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c9c60 | 60 |
| expr_121 | ExprNode | (register, 0x4804, 4) (register, 0x5082, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9c60 | 61 |
| expr_123 | ExprNode | (register, 0x4808, 4) (register, 0x5084, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c9c60 | 62 |
| expr_125 | ExprNode | (register, 0x480c, 4) (register, 0x5086, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c9c60 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c9c60 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9c60 | 65 |
| expr_131 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x4808, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c9c60 | 66 |
| expr_133 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x480c, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4c9c64 | 67 |
| expr_135 | ExprNode | None (ram, 0x4c9c48, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4c9c6c | 68 |
| expr_137 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9c6c | 69 |
| expr_139 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c9c6c | 70 |
| expr_141 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000010, 8), (const, 0x188, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4c9c6c | 71 |
| expr_143 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c9c6c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9c70 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c9c70 | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c9c70 | 75 |
| expr_151 | ExprNode | (register, 0x5008, 4) (register, 0x5028, 4), (register, 0x5008, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c9c70 | 76 |
| expr_153 | ExprNode | (register, 0x500c, 4) (register, 0x502c, 4), (register, 0x500c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c9c74 | 77 |
| expr_155 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c9c74 | 78 |
| expr_157 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c9c74 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4c9c78 | 80 |
| expr_161 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9c78 | 81 |
| expr_163 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c9c78 | 82 |
| expr_165 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000020, 8), (const, 0x189, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9c78 | 83 |
| expr_167 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c9c78 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000140, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | load | 0x4c9c7c | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c9c7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9c7c | 87 |
| expr_175 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000030, 8), (const, 0x18a, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x4c9c7c | 88 |
| expr_177 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c9c7c | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x4c9c84 | 90 |
| expr_181 | ExprNode | (unique, 0x23d00, 4) (register, 0x5000, 4), (register, 0x4048, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c9c84 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_184 | StmtNode | load | 0x4c9c88 | 92 |
| expr_185 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9c88 | 93 |
| expr_187 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c9c88 | 94 |
| expr_189 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000040, 8), (const, 0x18b, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9c88 | 95 |
| expr_191 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c9c88 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4c9c8c | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9c8c | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_198 | StmtNode | load | 0x4c9c90 | 99 |
| expr_199 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c9c90 | 100 |
| expr_201 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9c90 | 101 |
| expr_203 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000050, 8), (const, 0x18c, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9c90 | 102 |
| expr_205 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9c90 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x4c9c94 | 104 |
| expr_209 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c9c94 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_212 | StmtNode | load | 0x4c9c98 | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c9c98 | 107 |
| expr_215 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c9c98 | 108 |
| expr_217 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000060, 8), (const, 0x18d, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x4c9c98 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c9c98 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x4c9c9c | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c9c9c | 112 |
| expr_225 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | load | 0x4c9ca0 | 113 |
| expr_227 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c9ca0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c9ca0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000070, 8), (const, 0x18e, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x4c9ca0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c9ca0 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | load | 0x4c9ca4 | 118 |
| expr_237 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c9ca4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c9ca4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000080, 8), (const, 0x18f, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x4c9ca4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c9ca4 | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x4c9ca8 | 123 |
| expr_247 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c9ca8 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c9cac | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c9cac | 126 |
| expr_253 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c9cb0 | 127 |
| expr_255 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c9cb0 | 128 |
| expr_257 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c9cb4 | 129 |
| expr_259 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c9cb4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_262 | StmtNode | return | 0x4c9cb8 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c9cb8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9c34 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x4c9c38 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x4c9c3c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4c9c3c | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x4c9c3c | (register, 0x5008, 4) = copy((const, 0x0, 4)) | (register, 0x5008, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x4c9c3c | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4c9c40 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x4c9c40 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 15 | 0x4c9c40 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 16 | 0x4c9c44 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x4c9c44 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x4c9c44 | (register, 0x5028, 4) = copy((const, 0x0, 4)) | (register, 0x5028, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x4c9c44 | (register, 0x502c, 4) = copy((const, 0x0, 4)) | (register, 0x502c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x4c9c48 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4c9c48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4c9c48 | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 23 | 0x4c9c48 | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 24 | 0x4c9c48 | (register, 0x500c, 4) = phi((register, 0x500c, 4), (register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x500c, 4) | inferred |
| 25 | 0x4c9c48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x4c9c48 | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 27 | 0x4c9c48 | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 28 | 0x4c9c48 | (register, 0x502c, 4) = phi((register, 0x502c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x502c, 4) | inferred |
| 29 | 0x4c9c48 | (unique, 0x10000090, 8) = (register, 0x4050, 8) + (unique, 0xb900, 8) | (unique, 0x10000090, 8) | (register, 0x4050, 8), (unique, 0xb900, 8) | exact |
| 30 | 0x4c9c48 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c9c48 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (unique, 0x10000090, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (unique, 0x10000090, 8) | exact |
| 32 | 0x4c9c48 | (unique, 0x10000220, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000098, 8) | inferred |
| 33 | 0x4c9c48 | (unique, 0x24100, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x24100, 8) | (unique, 0x10000228, 8) | inferred |
| 34 | 0x4c9c4c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x4c9c4c | (register, 0x5042, 2) = *((const, 0x1b1, 4)) | (register, 0x5042, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 36 | 0x4c9c4c | (register, 0x5044, 2) = *((const, 0x1b1, 4)) | (register, 0x5044, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 37 | 0x4c9c4c | (register, 0x5046, 2) = *((const, 0x1b1, 4)) | (register, 0x5046, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 38 | 0x4c9c4c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 39 | 0x4c9c4c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 40 | 0x4c9c4c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 41 | 0x4c9c4c | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 42 | 0x4c9c50 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 43 | 0x4c9c54 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x620, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x620, 8) | inferred |
| 44 | 0x4c9c58 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 45 | 0x4c9c58 | (register, 0x5082, 2) = *((const, 0x1b1, 4)) | (register, 0x5082, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 46 | 0x4c9c58 | (register, 0x5084, 2) = *((const, 0x1b1, 4)) | (register, 0x5084, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 47 | 0x4c9c58 | (register, 0x5086, 2) = *((const, 0x1b1, 4)) | (register, 0x5086, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 48 | 0x4c9c58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xa, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 49 | 0x4c9c58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 50 | 0x4c9c58 | (register, 0x3104, 8) = ptradd((unique, 0x24100, 8), (const, 0xe, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x24100, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 51 | 0x4c9c5c | (register, 0x4800, 4) = int_sext((register, 0x5040, 2)) | (register, 0x4800, 4) | (register, 0x5040, 2) | inferred |
| 52 | 0x4c9c5c | (register, 0x4804, 4) = int_sext((register, 0x5042, 2)) | (register, 0x4804, 4) | (register, 0x5042, 2) | inferred |
| 53 | 0x4c9c5c | (register, 0x4808, 4) = int_sext((register, 0x5044, 2)) | (register, 0x4808, 4) | (register, 0x5044, 2) | inferred |
| 54 | 0x4c9c5c | (register, 0x480c, 4) = int_sext((register, 0x5046, 2)) | (register, 0x480c, 4) | (register, 0x5046, 2) | inferred |
| 55 | 0x4c9c5c | (register, 0x5000, 4) = (register, 0x5000, 4) + (register, 0x4800, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | exact |
| 56 | 0x4c9c5c | (register, 0x5004, 4) = (register, 0x5004, 4) + (register, 0x4804, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | exact |
| 57 | 0x4c9c5c | (register, 0x5008, 4) = (register, 0x5008, 4) + (register, 0x4808, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x4808, 4) | exact |
| 58 | 0x4c9c5c | (register, 0x500c, 4) = (register, 0x500c, 4) + (register, 0x480c, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x480c, 4) | exact |
| 59 | 0x4c9c60 | (register, 0x4800, 4) = int_sext((register, 0x5080, 2)) | (register, 0x4800, 4) | (register, 0x5080, 2) | inferred |
| 60 | 0x4c9c60 | (register, 0x4804, 4) = int_sext((register, 0x5082, 2)) | (register, 0x4804, 4) | (register, 0x5082, 2) | inferred |
| 61 | 0x4c9c60 | (register, 0x4808, 4) = int_sext((register, 0x5084, 2)) | (register, 0x4808, 4) | (register, 0x5084, 2) | inferred |
| 62 | 0x4c9c60 | (register, 0x480c, 4) = int_sext((register, 0x5086, 2)) | (register, 0x480c, 4) | (register, 0x5086, 2) | inferred |
| 63 | 0x4c9c60 | (register, 0x5020, 4) = (register, 0x5020, 4) + (register, 0x4800, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | exact |
| 64 | 0x4c9c60 | (register, 0x5024, 4) = (register, 0x5024, 4) + (register, 0x4804, 4) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | exact |
| 65 | 0x4c9c60 | (register, 0x5028, 4) = (register, 0x5028, 4) + (register, 0x4808, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x4808, 4) | exact |
| 66 | 0x4c9c60 | (register, 0x502c, 4) = (register, 0x502c, 4) + (register, 0x480c, 4) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x480c, 4) | exact |
| 67 | 0x4c9c64 | if ((register, 0x108, 1)) goto (ram, 0x4c9c48, 1) |  | (ram, 0x4c9c48, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4c9c6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x4c9c6c | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 70 | 0x4c9c6c | (unique, 0x10000120, 8) = ptradd((unique, 0x10000010, 8), (const, 0x188, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000010, 8), (const, 0x188, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4c9c6c | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c9c6c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 73 | 0x4c9c70 | (register, 0x5000, 4) = (register, 0x5020, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | exact |
| 74 | 0x4c9c70 | (register, 0x5004, 4) = (register, 0x5024, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | exact |
| 75 | 0x4c9c70 | (register, 0x5008, 4) = (register, 0x5028, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5028, 4), (register, 0x5008, 4) | exact |
| 76 | 0x4c9c70 | (register, 0x500c, 4) = (register, 0x502c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x502c, 4), (register, 0x500c, 4) | exact |
| 77 | 0x4c9c74 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 78 | 0x4c9c74 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 79 | 0x4c9c74 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 80 | 0x4c9c78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x4c9c78 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 82 | 0x4c9c78 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000020, 8), (const, 0x189, 8), (const, 0x4, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000020, 8), (const, 0x189, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4c9c78 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4c9c78 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000140, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000140, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 85 | 0x4c9c7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4c9c7c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 87 | 0x4c9c7c | (unique, 0x10000150, 8) = ptradd((unique, 0x10000030, 8), (const, 0x18a, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000030, 8), (const, 0x18a, 8), (const, 0x4, 8) | inferred |
| 88 | 0x4c9c7c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c9c7c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 90 | 0x4c9c84 | (unique, 0x23d00, 4) = (register, 0x5000, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x5000, 4), (register, 0x4048, 4) | exact |
| 91 | 0x4c9c84 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 92 | 0x4c9c88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x4c9c88 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 94 | 0x4c9c88 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000040, 8), (const, 0x18b, 8), (const, 0x4, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000040, 8), (const, 0x18b, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4c9c88 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4c9c88 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000170, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 97 | 0x4c9c8c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 98 | 0x4c9c8c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 99 | 0x4c9c90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x4c9c90 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 101 | 0x4c9c90 | (unique, 0x10000180, 8) = ptradd((unique, 0x10000050, 8), (const, 0x18c, 8), (const, 0x4, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000050, 8), (const, 0x18c, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4c9c90 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4c9c90 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 104 | 0x4c9c94 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 105 | 0x4c9c94 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 106 | 0x4c9c98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x4c9c98 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 108 | 0x4c9c98 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000060, 8), (const, 0x18d, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000060, 8), (const, 0x18d, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4c9c98 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4c9c98 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 111 | 0x4c9c9c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 112 | 0x4c9c9c | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 113 | 0x4c9ca0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x4c9ca0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 115 | 0x4c9ca0 | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000070, 8), (const, 0x18e, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000070, 8), (const, 0x18e, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4c9ca0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4c9ca0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b8, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 118 | 0x4c9ca4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x4c9ca4 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 120 | 0x4c9ca4 | (unique, 0x100001c8, 8) = ptradd((unique, 0x10000080, 8), (const, 0x18f, 8), (const, 0x4, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000080, 8), (const, 0x18f, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4c9ca4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4c9ca4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 123 | 0x4c9ca8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 124 | 0x4c9ca8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 125 | 0x4c9cac | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 126 | 0x4c9cac | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 127 | 0x4c9cb0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 128 | 0x4c9cb0 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 129 | 0x4c9cb4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 130 | 0x4c9cb4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 131 | 0x4c9cb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x4c9cb8 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9c2c\n0x4c9c44"]
    BB1["Block 1\n0x4c9c48\n0x4c9c64"]
    BB2["Block 2\n0x4c9c68\n0x4c9cb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9c2c | 0x4c9c44 | 0 | 1 |
| 1 | 0x4c9c48 | 0x4c9c64 | 2 | 2 |
| 2 | 0x4c9c68 | 0x4c9cb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9c2c\n0x4c9c47"]
    BB1["Block 1\n0x4c9c48\n0x4c9c67"]
    BB2["Block 2\n0x4c9c68\n0x4c9cbb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9c2c | 0x4c9c47 | 7 |
| 1 | 0x4c9c48 | 0x4c9c67 | 8 |
| 2 | 0x4c9c68 | 0x4c9cbb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTotalPedsKilledByPlayer["FindTotalPedsKilledByPlayer"]
    FindTotalPedsKilledByPlayer_caller["FindTotalPedsKilledByPlayer"]
    FindTotalPedsKilledByPlayer_caller --> FindTotalPedsKilledByPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTotalPedsKilledByPlayer` | `CDarkel` | `0x31cc30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6c8` | — | — | DATA | No | Yes |
| `0x31cc3c` | CDarkel::FindTotalPedsKilledByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b80` | — | — | INDIRECTION | No | Yes |
| `0x8b4c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CDarkel::FindTotalPedsKilledByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

