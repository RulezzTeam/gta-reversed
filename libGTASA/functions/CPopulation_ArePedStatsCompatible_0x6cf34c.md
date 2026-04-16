# Function: `ArePedStatsCompatible`

> **Qualified Name:** `CPopulation::ArePedStatsCompatible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf34c` |
| **Signature** | `bool8 ArePedStatsCompatible(int32 pedStat1, int32 pedStat2)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x6cf34c` .. `0x6cf4bb` |

## Function Metadata

**Comment:**

Population.cpp:2193
DWARF DIE: e44fa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cf34c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool8 ArePedStatsCompatible(int32 pedStat1, int32 pedStat2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Population.cpp:2193
   DWARF DIE: e44fa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CPopulation::ArePedStatsCompatible(int32 pedStat1,int32 pedStat2)

{
  bool8 bVar1;
  
  bVar1 = '\0';
  if (((((((pedStat2 != 0x2a) && (pedStat1 != 0x2a)) && (pedStat2 != 0x29)) &&
        ((pedStat1 != 0x29 && (pedStat2 != 0x28)))) &&
       ((pedStat1 != 0x28 && ((pedStat2 != 0x27 && (pedStat1 != 0x27)))))) &&
      ((pedStat2 != 0x26 &&
       ((((((pedStat1 != 0x26 && (pedStat2 != 0x25)) && (pedStat1 != 0x25)) &&
          (((pedStat2 != 0x24 && (pedStat1 != 0x24)) &&
           ((pedStat2 != 0x23 && ((pedStat1 != 0x23 && (pedStat2 != 0x22)))))))) &&
         (pedStat1 != 0x22)) && (((pedStat2 != 0x21 && (pedStat1 != 0x21)) && (pedStat2 != 0x20)))))
       ))) && (((((pedStat1 != 0x20 && (pedStat2 != 0x1f)) &&
                 (((pedStat1 != 0x1f && ((pedStat2 != 0x1e && (pedStat1 != 0x1e)))) &&
                  (pedStat2 != 0x1d)))) &&
                ((((((pedStat1 != 0x1d && (pedStat2 != 0x1c)) && (pedStat1 != 0x1c)) &&
                   ((pedStat2 != 0x1b && (pedStat1 != 0x1b)))) &&
                  ((pedStat2 != 0x1a && ((pedStat1 != 0x1a && (3 < (uint)pedStat1)))))) &&
                 (3 < (uint)pedStat2)))) &&
               ((bVar1 = '\0', 6 < pedStat1 - 4U && (6 < pedStat2 - 4U)))))) {
    if ((pedStat1 != 0x18) && (pedStat1 != 0x12)) {
      return '\x01';
    }
    bVar1 = '\x01';
    if ((pedStat2 != 0x12) && (pedStat2 != 0x18)) {
      bVar1 = '\0';
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6cf354` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6cf358` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6cf35c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6cf360` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6cf364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6cf368` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6cf36c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6cf370` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6cf374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6cf378` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6cf37c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6cf380` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6cf384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6cf388` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6cf38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6cf390` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6cf394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 18 | `0x6cf398` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6cf39c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 20 | `0x6cf3a0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6cf3a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6cf3a8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6cf3ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6cf3b0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6cf3b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6cf3b8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6cf3bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6cf3c0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6cf3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6cf3c8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6cf3cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6cf3d0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6cf3d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6cf3d8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6cf3dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| 36 | `0x6cf3e0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6cf3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6cf3e8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6cf3ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 40 | `0x6cf3f0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6cf3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 42 | `0x6cf3f8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6cf3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6cf400` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6cf404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 46 | `0x6cf408` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cf40c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 48 | `0x6cf410` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6cf414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6cf418` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6cf41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6cf420` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6cf424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6cf428` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6cf42c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6cf430` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6cf434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| 58 | `0x6cf438` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6cf43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| 60 | `0x6cf440` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6cf444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| 62 | `0x6cf448` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6cf44c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6cf450` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6cf454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| 66 | `0x6cf458` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6cf45c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| 68 | `0x6cf460` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6cf464` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x100000c9, 4)` | Unsigned integer less-than (<) |
| 70 | `0x6cf464` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer subtraction |
| 71 | `0x6cf464` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 72 | `0x6cf468` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6cf46c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x100000cd, 4)` | Unsigned integer less-than (<) |
| 74 | `0x6cf46c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer subtraction |
| 75 | `0x6cf46c` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 76 | `0x6cf470` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6cf474` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 78 | `0x6cf478` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x6cf47c` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6cf480` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 81 | `0x6cf484` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6cf488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| 83 | `0x6cf48c` | **CBRANCH** | `` | `(ram, 0x6cf498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6cf490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 85 | `0x6cf494` | **CBRANCH** | `` | `(ram, 0x6cf4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6cf498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6cf49c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x6cf4a0` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6cf4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6cf4a8` | **CBRANCH** | `` | `(ram, 0x6cf4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6cf4ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x6cf4b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x6cf4b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 94 | `0x6cf4b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6cf4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x6cf4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 511 | 739 | 228 |
| bVar1 | (register, 0x4000, 1) | ? | — | 735 | 739 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 736 | 739 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 737 | 739 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 738 | 739 | 1 |
| pedStat2 | (register, 0x4008, 4) | ? | — | 6 | 741 | 735 |
| pedStat1 | (register, 0x4000, 4) | ? | — | 19 | 740 | 721 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedStat2 | typedef int32 sdword | 1 |
| pedStat1 | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6cf4b0 | COPY@0x6cf4b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 89

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cf34c | — |
| block_1 | BlockNode | B1 | 0x6cf35c | — |
| block_2 | BlockNode | B2 | 0x6cf364 | — |
| block_3 | BlockNode | B3 | 0x6cf36c | — |
| block_4 | BlockNode | B4 | 0x6cf374 | — |
| block_5 | BlockNode | B5 | 0x6cf37c | — |
| block_6 | BlockNode | B6 | 0x6cf384 | — |
| block_7 | BlockNode | B7 | 0x6cf38c | — |
| block_8 | BlockNode | B8 | 0x6cf394 | — |
| block_9 | BlockNode | B9 | 0x6cf39c | — |
| block_10 | BlockNode | B10 | 0x6cf3a4 | — |
| block_11 | BlockNode | B11 | 0x6cf3ac | — |
| block_12 | BlockNode | B12 | 0x6cf3b4 | — |
| block_13 | BlockNode | B13 | 0x6cf3bc | — |
| block_14 | BlockNode | B14 | 0x6cf3c4 | — |
| block_15 | BlockNode | B15 | 0x6cf3cc | — |
| block_16 | BlockNode | B16 | 0x6cf3d4 | — |
| block_17 | BlockNode | B17 | 0x6cf3dc | — |
| block_18 | BlockNode | B18 | 0x6cf3e4 | — |
| block_19 | BlockNode | B19 | 0x6cf3ec | — |
| block_20 | BlockNode | B20 | 0x6cf3f4 | — |
| block_21 | BlockNode | B21 | 0x6cf3fc | — |
| block_22 | BlockNode | B22 | 0x6cf404 | — |
| block_23 | BlockNode | B23 | 0x6cf40c | — |
| block_24 | BlockNode | B24 | 0x6cf414 | — |
| block_25 | BlockNode | B25 | 0x6cf41c | — |
| block_26 | BlockNode | B26 | 0x6cf424 | — |
| block_27 | BlockNode | B27 | 0x6cf42c | — |
| block_28 | BlockNode | B28 | 0x6cf434 | — |
| block_29 | BlockNode | B29 | 0x6cf43c | — |
| block_30 | BlockNode | B30 | 0x6cf444 | — |
| block_31 | BlockNode | B31 | 0x6cf44c | — |
| block_32 | BlockNode | B32 | 0x6cf454 | — |
| block_33 | BlockNode | B33 | 0x6cf45c | — |
| block_34 | BlockNode | B34 | 0x6cf464 | — |
| block_35 | BlockNode | B35 | 0x6cf46c | — |
| block_36 | BlockNode | B36 | 0x6cf474 | — |
| block_37 | BlockNode | B37 | 0x6cf480 | — |
| block_38 | BlockNode | B38 | 0x6cf488 | — |
| block_39 | BlockNode | B39 | 0x6cf490 | — |
| block_40 | BlockNode | B40 | 0x6cf4b4 | — |
| block_41 | BlockNode | B41 | 0x6cf498 | — |
| block_42 | BlockNode | B42 | 0x6cf4a4 | — |
| block_43 | BlockNode | B43 | 0x6cf4ac | — |
| block_44 | BlockNode | B44 | 0x6cf4b0 | — |
| stmt_0 | StmtNode | assignment | 0x6cf350 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cf354 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6cf358 | 2 |
| expr_5 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cf35c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6cf360 | 4 |
| expr_9 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cf364 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6cf368 | 6 |
| expr_13 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cf36c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6cf370 | 8 |
| expr_17 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cf374 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6cf378 | 10 |
| expr_21 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cf37c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6cf380 | 12 |
| expr_25 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cf384 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6cf388 | 14 |
| expr_29 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cf38c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6cf390 | 16 |
| expr_33 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cf394 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6cf398 | 18 |
| expr_37 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cf39c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6cf3a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cf3a4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6cf3a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cf3ac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6cf3b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cf3b4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6cf3b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cf3bc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x24, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6cf3c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cf3c4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x23, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6cf3c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cf3cc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x23, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6cf3d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cf3d4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x22, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6cf3d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cf3dc | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x22, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6cf3e0 | 36 |
| expr_73 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cf3e4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6cf3e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cf3ec | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6cf3f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cf3f4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6cf3f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cf3fc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6cf400 | 44 |
| expr_89 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cf404 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6cf408 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cf40c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6cf410 | 48 |
| expr_97 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cf414 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1e, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6cf418 | 50 |
| expr_101 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cf41c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1e, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6cf420 | 52 |
| expr_105 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cf424 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1d, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6cf428 | 54 |
| expr_109 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cf42c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1d, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6cf430 | 56 |
| expr_113 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cf434 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1c, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6cf438 | 58 |
| expr_117 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cf43c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6cf440 | 60 |
| expr_121 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cf444 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1b, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6cf448 | 62 |
| expr_125 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cf44c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6cf450 | 64 |
| expr_129 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cf454 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6cf458 | 66 |
| expr_133 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cf45c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6cf460 | 68 |
| expr_137 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cf464 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x100000c9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cf464 | 70 |
| expr_141 | ExprNode | (unique, 0x7a800, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cf464 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6cf468 | 72 |
| expr_145 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cf46c | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x100000cd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cf46c | 74 |
| expr_149 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cf46c | 75 |
| expr_151 | ExprNode | (unique, 0x100000cd, 4) (register, 0x4008, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6cf470 | 76 |
| expr_153 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cf474 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x7a800, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cf478 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6cf47c | 79 |
| expr_159 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cf480 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (unique, 0x7a800, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6cf484 | 81 |
| expr_163 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cf488 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6cf48c | 83 |
| expr_167 | ExprNode | None (ram, 0x6cf498, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cf490 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x12, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6cf494 | 85 |
| expr_171 | ExprNode | None (ram, 0x6cf4b4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cf498 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x12, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cf49c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6cf4a0 | 88 |
| expr_177 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cf4a4 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6cf4a8 | 90 |
| expr_181 | ExprNode | None (ram, 0x6cf4b0, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cf4ac | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | return | 0x6cf4b0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cf4b0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cf4b0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_190 | StmtNode | return | 0x6cf4b8 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cf4b8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cf350 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2a, 4) | inferred |
| 1 | 0x6cf354 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6cf358 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6cf35c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x6cf360 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6cf364 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x29, 4) | inferred |
| 6 | 0x6cf368 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6cf36c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x29, 4) | inferred |
| 8 | 0x6cf370 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6cf374 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x28, 4) | inferred |
| 10 | 0x6cf378 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6cf37c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x28, 4) | inferred |
| 12 | 0x6cf380 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6cf384 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x27, 4) | inferred |
| 14 | 0x6cf388 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6cf38c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x27, 4) | inferred |
| 16 | 0x6cf390 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6cf394 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x26, 4) | inferred |
| 18 | 0x6cf398 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6cf39c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x26, 4) | inferred |
| 20 | 0x6cf3a0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6cf3a4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x25, 4) | inferred |
| 22 | 0x6cf3a8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6cf3ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x25, 4) | inferred |
| 24 | 0x6cf3b0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6cf3b4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x24, 4) | inferred |
| 26 | 0x6cf3b8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6cf3bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24, 4) | inferred |
| 28 | 0x6cf3c0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6cf3c4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x23, 4) | inferred |
| 30 | 0x6cf3c8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6cf3cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x23, 4) | inferred |
| 32 | 0x6cf3d0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6cf3d4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x22, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x22, 4) | inferred |
| 34 | 0x6cf3d8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6cf3dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x22, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x22, 4) | inferred |
| 36 | 0x6cf3e0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6cf3e4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x21, 4) | inferred |
| 38 | 0x6cf3e8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6cf3ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 40 | 0x6cf3f0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6cf3f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20, 4) | inferred |
| 42 | 0x6cf3f8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6cf3fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 44 | 0x6cf400 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6cf404 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x6cf408 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6cf40c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x6cf410 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6cf414 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1e, 4) | inferred |
| 50 | 0x6cf418 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6cf41c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1e, 4) | inferred |
| 52 | 0x6cf420 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6cf424 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1d, 4) | inferred |
| 54 | 0x6cf428 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6cf42c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1d, 4) | inferred |
| 56 | 0x6cf430 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6cf434 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1c, 4) | inferred |
| 58 | 0x6cf438 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6cf43c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c, 4) | inferred |
| 60 | 0x6cf440 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6cf444 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1b, 4) | inferred |
| 62 | 0x6cf448 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6cf44c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 64 | 0x6cf450 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6cf454 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a, 4) | inferred |
| 66 | 0x6cf458 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6cf45c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a, 4) | inferred |
| 68 | 0x6cf460 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6cf464 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x100000c9, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x100000c9, 4) | inferred |
| 70 | 0x6cf464 | (unique, 0x7a800, 4) = (register, 0x4000, 4) - (const, 0x4, 4) | (unique, 0x7a800, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 71 | 0x6cf464 | (unique, 0x100000c9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000c9, 4) | (register, 0x4000, 4) | inferred |
| 72 | 0x6cf468 | if ((register, 0x105, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x105, 1) | inferred |
| 73 | 0x6cf46c | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x100000cd, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x100000cd, 4) | inferred |
| 74 | 0x6cf46c | (unique, 0x7a800, 4) = (register, 0x4008, 4) - (const, 0x4, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0x4, 4) | exact |
| 75 | 0x6cf46c | (unique, 0x100000cd, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000cd, 4) | (register, 0x4008, 4) | inferred |
| 76 | 0x6cf470 | if ((register, 0x105, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x105, 1) | inferred |
| 77 | 0x6cf474 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x7a800, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x7a800, 4) | inferred |
| 78 | 0x6cf478 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x6cf47c | if ((register, 0x105, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x105, 1) | inferred |
| 80 | 0x6cf480 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x7a800, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x7a800, 4) | inferred |
| 81 | 0x6cf484 | if ((register, 0x105, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x105, 1) | inferred |
| 82 | 0x6cf488 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 83 | 0x6cf48c | if ((register, 0x108, 1)) goto (ram, 0x6cf498, 1) |  | (ram, 0x6cf498, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6cf490 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x12, 4) | inferred |
| 85 | 0x6cf494 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b4, 1) |  | (ram, 0x6cf4b4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6cf498 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x12, 4) | inferred |
| 87 | 0x6cf49c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x6cf4a0 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6cf4a4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x18, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 90 | 0x6cf4a8 | if ((register, 0x108, 1)) goto (ram, 0x6cf4b0, 1) |  | (ram, 0x6cf4b0, 1), (register, 0x108, 1) | inferred |
| 91 | 0x6cf4ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x6cf4b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x6cf4b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x6cf4b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 95 | 0x6cf4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x6cf4b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf34c\n0x6cf358"]
    BB1["Block 1\n0x6cf35c\n0x6cf360"]
    BB2["Block 2\n0x6cf364\n0x6cf368"]
    BB3["Block 3\n0x6cf36c\n0x6cf370"]
    BB4["Block 4\n0x6cf374\n0x6cf378"]
    BB5["Block 5\n0x6cf37c\n0x6cf380"]
    BB6["Block 6\n0x6cf384\n0x6cf388"]
    BB7["Block 7\n0x6cf38c\n0x6cf390"]
    BB8["Block 8\n0x6cf394\n0x6cf398"]
    BB9["Block 9\n0x6cf39c\n0x6cf3a0"]
    BB10["Block 10\n0x6cf3a4\n0x6cf3a8"]
    BB11["Block 11\n0x6cf3ac\n0x6cf3b0"]
    BB12["Block 12\n0x6cf3b4\n0x6cf3b8"]
    BB13["Block 13\n0x6cf3bc\n0x6cf3c0"]
    BB14["Block 14\n0x6cf3c4\n0x6cf3c8"]
    BB15["Block 15\n0x6cf3cc\n0x6cf3d0"]
    BB16["Block 16\n0x6cf3d4\n0x6cf3d8"]
    BB17["Block 17\n0x6cf3dc\n0x6cf3e0"]
    BB18["Block 18\n0x6cf3e4\n0x6cf3e8"]
    BB19["Block 19\n0x6cf3ec\n0x6cf3f0"]
    BB20["Block 20\n0x6cf3f4\n0x6cf3f8"]
    BB21["Block 21\n0x6cf3fc\n0x6cf400"]
    BB22["Block 22\n0x6cf404\n0x6cf408"]
    BB23["Block 23\n0x6cf40c\n0x6cf410"]
    BB24["Block 24\n0x6cf414\n0x6cf418"]
    BB25["Block 25\n0x6cf41c\n0x6cf420"]
    BB26["Block 26\n0x6cf424\n0x6cf428"]
    BB27["Block 27\n0x6cf42c\n0x6cf430"]
    BB28["Block 28\n0x6cf434\n0x6cf438"]
    BB29["Block 29\n0x6cf43c\n0x6cf440"]
    BB30["Block 30\n0x6cf444\n0x6cf448"]
    BB31["Block 31\n0x6cf44c\n0x6cf450"]
    BB32["Block 32\n0x6cf454\n0x6cf458"]
    BB33["Block 33\n0x6cf45c\n0x6cf460"]
    BB34["Block 34\n0x6cf464\n0x6cf468"]
    BB35["Block 35\n0x6cf46c\n0x6cf470"]
    BB36["Block 36\n0x6cf474\n0x6cf47c"]
    BB37["Block 37\n0x6cf480\n0x6cf484"]
    BB38["Block 38\n0x6cf488\n0x6cf48c"]
    BB39["Block 39\n0x6cf490\n0x6cf494"]
    BB40["Block 40\n0x6cf4b4\n0x6cf4b8"]
    BB41["Block 41\n0x6cf498\n0x6cf4a0"]
    BB42["Block 42\n0x6cf4a4\n0x6cf4a8"]
    BB43["Block 43\n0x6cf4ac\n0x6cf4ac"]
    BB44["Block 44\n0x6cf4b0\n0x6cf4b0"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB44
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB44
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB44
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB44
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB44
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB44
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB44
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB44
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB44
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB44
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB44
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB44
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB44
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB44
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB44
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf34c | 0x6cf358 | 0 | 2 |
| 1 | 0x6cf35c | 0x6cf360 | 1 | 2 |
| 2 | 0x6cf364 | 0x6cf368 | 1 | 2 |
| 3 | 0x6cf36c | 0x6cf370 | 1 | 2 |
| 4 | 0x6cf374 | 0x6cf378 | 1 | 2 |
| 5 | 0x6cf37c | 0x6cf380 | 1 | 2 |
| 6 | 0x6cf384 | 0x6cf388 | 1 | 2 |
| 7 | 0x6cf38c | 0x6cf390 | 1 | 2 |
| 8 | 0x6cf394 | 0x6cf398 | 1 | 2 |
| 9 | 0x6cf39c | 0x6cf3a0 | 1 | 2 |
| 10 | 0x6cf3a4 | 0x6cf3a8 | 1 | 2 |
| 11 | 0x6cf3ac | 0x6cf3b0 | 1 | 2 |
| 12 | 0x6cf3b4 | 0x6cf3b8 | 1 | 2 |
| 13 | 0x6cf3bc | 0x6cf3c0 | 1 | 2 |
| 14 | 0x6cf3c4 | 0x6cf3c8 | 1 | 2 |
| 15 | 0x6cf3cc | 0x6cf3d0 | 1 | 2 |
| 16 | 0x6cf3d4 | 0x6cf3d8 | 1 | 2 |
| 17 | 0x6cf3dc | 0x6cf3e0 | 1 | 2 |
| 18 | 0x6cf3e4 | 0x6cf3e8 | 1 | 2 |
| 19 | 0x6cf3ec | 0x6cf3f0 | 1 | 2 |
| 20 | 0x6cf3f4 | 0x6cf3f8 | 1 | 2 |
| 21 | 0x6cf3fc | 0x6cf400 | 1 | 2 |
| 22 | 0x6cf404 | 0x6cf408 | 1 | 2 |
| 23 | 0x6cf40c | 0x6cf410 | 1 | 2 |
| 24 | 0x6cf414 | 0x6cf418 | 1 | 2 |
| 25 | 0x6cf41c | 0x6cf420 | 1 | 2 |
| 26 | 0x6cf424 | 0x6cf428 | 1 | 2 |
| 27 | 0x6cf42c | 0x6cf430 | 1 | 2 |
| 28 | 0x6cf434 | 0x6cf438 | 1 | 2 |
| 29 | 0x6cf43c | 0x6cf440 | 1 | 2 |
| 30 | 0x6cf444 | 0x6cf448 | 1 | 2 |
| 31 | 0x6cf44c | 0x6cf450 | 1 | 2 |
| 32 | 0x6cf454 | 0x6cf458 | 1 | 2 |
| 33 | 0x6cf45c | 0x6cf460 | 1 | 2 |
| 34 | 0x6cf464 | 0x6cf468 | 1 | 2 |
| 35 | 0x6cf46c | 0x6cf470 | 1 | 2 |
| 36 | 0x6cf474 | 0x6cf47c | 1 | 2 |
| 37 | 0x6cf480 | 0x6cf484 | 1 | 2 |
| 38 | 0x6cf488 | 0x6cf48c | 1 | 2 |
| 39 | 0x6cf490 | 0x6cf494 | 1 | 2 |
| 40 | 0x6cf4b4 | 0x6cf4b8 | 1 | 0 |
| 41 | 0x6cf498 | 0x6cf4a0 | 2 | 2 |
| 42 | 0x6cf4a4 | 0x6cf4a8 | 1 | 2 |
| 43 | 0x6cf4ac | 0x6cf4ac | 1 | 1 |
| 44 | 0x6cf4b0 | 0x6cf4b0 | 41 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf34c\n0x6cf35b"]
    BB1["Block 1\n0x6cf35c\n0x6cf363"]
    BB2["Block 2\n0x6cf364\n0x6cf36b"]
    BB3["Block 3\n0x6cf36c\n0x6cf373"]
    BB4["Block 4\n0x6cf374\n0x6cf37b"]
    BB5["Block 5\n0x6cf37c\n0x6cf383"]
    BB6["Block 6\n0x6cf384\n0x6cf38b"]
    BB7["Block 7\n0x6cf38c\n0x6cf393"]
    BB8["Block 8\n0x6cf394\n0x6cf39b"]
    BB9["Block 9\n0x6cf39c\n0x6cf3a3"]
    BB10["Block 10\n0x6cf3a4\n0x6cf3ab"]
    BB11["Block 11\n0x6cf3ac\n0x6cf3b3"]
    BB12["Block 12\n0x6cf3b4\n0x6cf3bb"]
    BB13["Block 13\n0x6cf3bc\n0x6cf3c3"]
    BB14["Block 14\n0x6cf3c4\n0x6cf3cb"]
    BB15["Block 15\n0x6cf3cc\n0x6cf3d3"]
    BB16["Block 16\n0x6cf3d4\n0x6cf3db"]
    BB17["Block 17\n0x6cf3dc\n0x6cf3e3"]
    BB18["Block 18\n0x6cf3e4\n0x6cf3eb"]
    BB19["Block 19\n0x6cf3ec\n0x6cf3f3"]
    BB20["Block 20\n0x6cf3f4\n0x6cf3fb"]
    BB21["Block 21\n0x6cf3fc\n0x6cf403"]
    BB22["Block 22\n0x6cf404\n0x6cf40b"]
    BB23["Block 23\n0x6cf40c\n0x6cf413"]
    BB24["Block 24\n0x6cf414\n0x6cf41b"]
    BB25["Block 25\n0x6cf41c\n0x6cf423"]
    BB26["Block 26\n0x6cf424\n0x6cf42b"]
    BB27["Block 27\n0x6cf42c\n0x6cf433"]
    BB28["Block 28\n0x6cf434\n0x6cf43b"]
    BB29["Block 29\n0x6cf43c\n0x6cf443"]
    BB30["Block 30\n0x6cf444\n0x6cf44b"]
    BB31["Block 31\n0x6cf44c\n0x6cf453"]
    BB32["Block 32\n0x6cf454\n0x6cf45b"]
    BB33["Block 33\n0x6cf45c\n0x6cf463"]
    BB34["Block 34\n0x6cf464\n0x6cf46b"]
    BB35["Block 35\n0x6cf46c\n0x6cf473"]
    BB36["Block 36\n0x6cf474\n0x6cf47f"]
    BB37["Block 37\n0x6cf480\n0x6cf487"]
    BB38["Block 38\n0x6cf488\n0x6cf48f"]
    BB39["Block 39\n0x6cf490\n0x6cf497"]
    BB40["Block 40\n0x6cf498\n0x6cf4a3"]
    BB41["Block 41\n0x6cf4a4\n0x6cf4ab"]
    BB42["Block 42\n0x6cf4ac\n0x6cf4af"]
    BB43["Block 43\n0x6cf4b0\n0x6cf4b3"]
    BB44["Block 44\n0x6cf4b4\n0x6cf4bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB43
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB43
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB43
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB43
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB43
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB43
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB43
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB43
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB43
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB43
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB43
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB43
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB43
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB43
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB43
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB43
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB43
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB43
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cf34c | 0x6cf35b | 4 |
| 1 | 0x6cf35c | 0x6cf363 | 2 |
| 2 | 0x6cf364 | 0x6cf36b | 2 |
| 3 | 0x6cf36c | 0x6cf373 | 2 |
| 4 | 0x6cf374 | 0x6cf37b | 2 |
| 5 | 0x6cf37c | 0x6cf383 | 2 |
| 6 | 0x6cf384 | 0x6cf38b | 2 |
| 7 | 0x6cf38c | 0x6cf393 | 2 |
| 8 | 0x6cf394 | 0x6cf39b | 2 |
| 9 | 0x6cf39c | 0x6cf3a3 | 2 |
| 10 | 0x6cf3a4 | 0x6cf3ab | 2 |
| 11 | 0x6cf3ac | 0x6cf3b3 | 2 |
| 12 | 0x6cf3b4 | 0x6cf3bb | 2 |
| 13 | 0x6cf3bc | 0x6cf3c3 | 2 |
| 14 | 0x6cf3c4 | 0x6cf3cb | 2 |
| 15 | 0x6cf3cc | 0x6cf3d3 | 2 |
| 16 | 0x6cf3d4 | 0x6cf3db | 2 |
| 17 | 0x6cf3dc | 0x6cf3e3 | 2 |
| 18 | 0x6cf3e4 | 0x6cf3eb | 2 |
| 19 | 0x6cf3ec | 0x6cf3f3 | 2 |
| 20 | 0x6cf3f4 | 0x6cf3fb | 2 |
| 21 | 0x6cf3fc | 0x6cf403 | 2 |
| 22 | 0x6cf404 | 0x6cf40b | 2 |
| 23 | 0x6cf40c | 0x6cf413 | 2 |
| 24 | 0x6cf414 | 0x6cf41b | 2 |
| 25 | 0x6cf41c | 0x6cf423 | 2 |
| 26 | 0x6cf424 | 0x6cf42b | 2 |
| 27 | 0x6cf42c | 0x6cf433 | 2 |
| 28 | 0x6cf434 | 0x6cf43b | 2 |
| 29 | 0x6cf43c | 0x6cf443 | 2 |
| 30 | 0x6cf444 | 0x6cf44b | 2 |
| 31 | 0x6cf44c | 0x6cf453 | 2 |
| 32 | 0x6cf454 | 0x6cf45b | 2 |
| 33 | 0x6cf45c | 0x6cf463 | 2 |
| 34 | 0x6cf464 | 0x6cf46b | 2 |
| 35 | 0x6cf46c | 0x6cf473 | 2 |
| 36 | 0x6cf474 | 0x6cf47f | 3 |
| 37 | 0x6cf480 | 0x6cf487 | 2 |
| 38 | 0x6cf488 | 0x6cf48f | 2 |
| 39 | 0x6cf490 | 0x6cf497 | 2 |
| 40 | 0x6cf498 | 0x6cf4a3 | 3 |
| 41 | 0x6cf4a4 | 0x6cf4ab | 2 |
| 42 | 0x6cf4ac | 0x6cf4af | 1 |
| 43 | 0x6cf4b0 | 0x6cf4b3 | 1 |
| 44 | 0x6cf4b4 | 0x6cf4bb | 2 |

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
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 0 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedStat2 | typedef int32 sdword |
| parameter | pedStat1 | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ArePedStatsCompatible["ArePedStatsCompatible"]
    ChooseCivilianOccupation_caller["ChooseCivilianOccupation"]
    ChooseCivilianOccupation_caller --> ArePedStatsCompatible
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e460` | — | — | INDIRECTION | No | Yes |
| `0x8e89e0` | — | — | DATA | No | Yes |
| `0x6cf858` | CPopulation::ChooseCivilianOccupation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

